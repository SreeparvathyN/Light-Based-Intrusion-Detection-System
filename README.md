# Light-Based Intrusion Detection System

Arduino Project

A smart security system that detects abnormal changes in light intensity using an LDR (photoresistor). When an intrusion is detected, the system activates a buzzer alarm, changes the RGB LED color to red, and displays an alert on a 7-segment display.

### Features

* 🔐 Arm/Disarm security mode using a push button

* 💡 Light-based intrusion detection

* 🚨 Buzzer alarm during intrusion

* 🌈 RGB LED status indication

* 🔢 7-segment display for system status and alert indication

* 📊 Real-time light intensity monitoring

### Components Used

| Component                        | Quantity    |
| -------------------------------- | ----------- |
| Arduino Uno                      | 1           |
| LDR (Photoresistor)              | 1           |
| RGB LED                          | 1           |
| 7-Segment Display (Common Anode) | 1           |
| Active Buzzer                    | 1           |
| Push Button                      | 1           |
| 220Ω Resistors                   | 10          |
| 10kΩ Resistors                   | 2           |
| Breadboard & Jumper Wires        | As required |

### Circuit Diagram

![Circuit Diagram](Circuit_diagram.png)

### Hardware Setup

![Hardware Setup](Wiring_Diagram.jpg)

![Normal Condition](System_disarmed.jpg)

### Intrusion Detected

![Intrusion Alert](Intruder_detected.jpg)

### Schematic Diagram

![Schematic diagram](Schematic_diagram.png)

### Demonstration Video

https://drive.google.com/drive/folders/1ICdv7304RdI3wCd6c0bc5BAkhCpRRgtO

### Tinkercad Simulation
(https://www.tinkercad.com/things/eW51CPuMlad-light-based-intrusion-detection-system?sharecode=dUYozdCHmSwNc5LG0XGuFXScdybZ39xrNxldm9MIgyQ)

### Working Explanation

* The LDR continuously monitors ambient light intensity.

* The push button is used to arm or disarm the security system.

* In armed mode, the Arduino compares the LDR value with a predefined threshold.

* If a sudden increase in light is detected (for example, a flashlight or opening a covered area), an intrusion is triggered.

* The RGB LED turns red.

* The buzzer alarm turns ON.

* The 7-segment display shows 9 as an alert indication.

* When no intrusion is detected, the LED remains green and the display shows the current light level.

## Arduino Code

The Arduino sketch (`Light_Based_Intrusion_Detection_System.ino`) contains the complete implementation for:
- Light intensity monitoring using an LDR
- Arm/Disarm control with a push button
- Intrusion detection logic
- RGB LED status indication
- 7-segment display control
- Buzzer alarm activation

### Project Outcome

This project successfully demonstrates a light-based security system using Arduino. It integrates sensing, processing, visual indication, and audible alerts to create a simple but effective intrusion detection prototype.

### Future Improvements

* Add Bluetooth or Wi-Fi notifications

* Store intrusion logs using an SD card

* Add a servo-based locking mechanism

* Use multiple LDR sensors for wider coverage

* Integrate a mobile app for remote monitoring
