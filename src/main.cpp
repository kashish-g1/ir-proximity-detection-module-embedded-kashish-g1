#include <Arduino.h>
/**
 * @file main.cpp
 * @brief Embedded Obstacle Detection System using IR Sensor
 * @author Kashish Gupta
 * @date 2026-02-28
 *
 * @details
 * Reads digital input from IR sensor
 * and detects obstacle presence.
 *  When an obstacle is detected, the sensor outputs LOW.
 * The system displays obstacle status on the Serial Monitor.

 */

 // TODO 1:
 // Define IR sensor digital pin (Use pin 2)
#define IR_PIN 2


 // TODO 2:
 // Create variable to store sensor state
    int sensorState;

/**
 * @brief Initializes serial communication and configures IR sensor pin.
 *
 * Serial communication is started at 9600 baud rate.
 * IR sensor pin is configured as INPUT.
 */

void setup() {

    // TODO 3:
    // Initialize Serial communication (9600 baud rate)
    Serial.begin(9600);

    // TODO 4:
    // Configure IR pin as INPUT
    pinMode(IR_PIN, INPUT);

    // TODO 5:
    // Print system initialization message
    Serial.println("Obstacle Detection System Initialized");
}

/**
 * @brief Continuously reads IR sensor and prints obstacle status.
 *
 * LOW  -> Obstacle detected
 * HIGH -> No obstacle
 */

void loop() {

    // TODO 6:
    // Read digital value from IR sensor
    sensorState = digitalRead(IR_PIN);

    // TODO 7:
    // If obstacle detected
    //     Print "Obstacle Detected"
    // Else
    //     Print "No Obstacle"
    if (sensorState == LOW) {
        Serial.println("Obstacle Detected");
    }
    else {
        Serial.println("No Obstacle");
    }



    // TODO 8:
    // Add small delay (200–500ms)
    delay(300);

}
