# Task-02-Non-Blocking-Timers
# Task 02 – Timers and Non-Blocking Code

## Project Name
Non-Blocking Automatic Night Lamp using Arduino Uno.

## Project Description
This project controls an LED using an LDR light sensor without using the delay() function.

## Components Used
- Arduino Uno
- LDR Sensor
- 10kΩ Resistor
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires

## Timing Implementation
The project uses the millis() function for non-blocking timing.

- LDR sensor reading: Every 500 milliseconds.
- Serial Monitor output: Every 1000 milliseconds.

## Working Principle
1. The LDR measures surrounding light intensity.
2. Arduino reads the sensor every 500 ms.
3. If the environment is dark, the LED turns ON.
4. If the environment is bright, the LED turns OFF.
5. Sensor information is printed every 1000 ms.

## Timer Explanation
The millis() function uses the Arduino Uno's Timer0 hardware timer interrupt to maintain elapsed time.

Unlike delay(), millis() allows the main loop to continue executing other tasks.

## Expected Output
The LED automatically responds to light intensity while the Serial Monitor displays sensor readings.

## Important Features
- No delay() in the main loop.
- Uses millis() for timing.
- Two tasks running at different rates.
- Non-blocking program execution.

## Software
- Visual Studio Code / Arduino IDE
- Wokwi Simulator

## Author
Manikandan K P
