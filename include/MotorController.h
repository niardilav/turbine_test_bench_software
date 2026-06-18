#ifndef MOTOR_CONTROLLER_H
#define MOTOR_CONTROLLER_H

#include <Arduino.h>
#include <AccelStepper.h>

class MotorController
{
public:

    enum class Mode
    {
        STOPPED,
        CONTINUOUS,
        POSITION
    };

    MotorController(uint8_t stepPin,
                    uint8_t dirPin);

    void begin();

    void update();

    //-----------------------------
    // Motion