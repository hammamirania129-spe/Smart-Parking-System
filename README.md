# 🚗 SMART PARKING SYSTEM

<p align="center"><img src="images/final-prototype.jpg" width="750" alt="Physical smart parking prototype"></p>

An autonomous Arduino-based smart parking prototype developed during an internship at Association Jeunes Science de Tunisie (FabLab Solidaire), 2024–2025.

## 🎯 KEY FEATURES

- Infrared vehicle detection and parking occupancy monitoring.
- Automatic servo-controlled parking barriers.
- Real-time parking availability on an LCD display.
- Audible full-parking alert and LED status indicators.
- Local operation without a permanent internet connection.

## 🛠️ TECHNOLOGIES & HARDWARE

Arduino UNO, C++, Arduino IDE, IR sensors, LCD/I2C, servomotors, LEDs, buzzer, breadboard, SolidWorks, LaserCAD and Fritzing.

## ⚙️ SYSTEM WORKFLOW

IR sensors → Arduino UNO → Occupancy processing → LCD, LEDs, buzzer and barrier control.

## 📐 3D DESIGN

![SolidWorks model](images/solidworks.jpg)

## 🏭 DIGITAL FABRICATION

Parts were modeled in SolidWorks, exported as DXF and prepared for laser cutting in LaserCAD.

![LaserCAD](images/lasercad.jpg)

![Laser cutting](images/laser-cutting.jpg)

![Assembled structure](images/structure.jpg)

## 🔌 ELECTRONIC WIRING

![Fritzing wiring diagram](images/fritzing.jpg)

![Physical wiring](images/wiring.jpg)

## 💻 EMBEDDED PROGRAMMING

The Arduino program handles sensor inputs, parking availability and actuator outputs. Original code screenshots from the internship report are available in [documentation/code-screenshots](documentation/code-screenshots/). The original editable Arduino sketch is not included.

## 🚘 FINAL PROTOTYPE

![Parking prototype with vehicles](images/prototype-top.jpg)

## 📌 PROJECT STATUS

Physical prototype assembled and tested according to the internship report. Sensor and display synchronization was refined during testing. No production deployment or quantitative performance results are documented.

## 👩‍💻 AUTHOR

**Rania Hammami** — Internship project, 2024–2025.
