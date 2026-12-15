# Car Sweet Care — Autonomous Gas-Detection Robot

Archive and technical documentation for **Car Sweet Care**, an autonomous robot prototype designed to patrol underneath parked vehicles in public parking garages and detect hazardous gas emissions (LPG, CO₂, and toxic exhaust).

## System Architecture & Hardware
* **Microcontroller:** Arduino Uno R3
* **Navigation & Obstacle Detection:** Ultrasonic distance sensor (`HC-SR04`) paired with an H-Bridge motor driver (`L293D`) to control DC gearmotors and stop automatically when approaching vehicles (`distance < 25 cm`).
* **Gas Sensing:** Analog gas sensor connected to pin `A0` to measure toxic gas concentrations in real time.
* **Alert System:** Red LED indicator and piezo buzzer triggered when medium or high gas thresholds are detected.
* **Power Supply:** Dedicated 6V battery pack (4x AA) isolated from the 5V Arduino logic rail to safely drive the motors.

## Interactive Simulation
* **Tinkercad Circuit & Code Simulation:** [View Simulation](https://tinkercad.com)
