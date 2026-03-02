# Dual-MAX7219-LED-Matrix-Display-with-LDR-Percentage-Using-Arduino
This Arduino project uses two separate 4-in-1 MAX7219 LED matrix modules  to display real-time LDR (Light Dependent Resistor) brightness percentage. The MD_Parola and MD_MAX72xx libraries are used to control scrolling text. The LDR value is read from analog pin A0, converted into percentage (0–100%).
Components Required:
- Arduino UNO
- 2 x MAX7219 4-Module (32x8) LED Matrix Displays
- LDR Sensor
- 10k Ohm Resistor (for voltage divider with LDR)
- Breadboard
- Jumper wires

Connections:

First MAX7219 Module:
VCC  -> 5V
GND  -> GND
DIN  -> D11
CLK  -> D13
CS   -> D9

Second MAX7219 Module:
VCC  -> 5V
GND  -> GND
DIN  -> D11
CLK  -> D13
CS   -> D10

LDR Sensor:
One pin  -> 5V
Other pin -> A0
10k resistor between A0 and GND (voltage divider configuration)

Working:

1. Two MD_Parola objects (P and Q) are created using different CS pins.
2. Both displays are initialized using begin().
3. Brightness intensity is set to level 5.
4. LDR value is read using analogRead(A0).
5. The value (0–1023) is converted into percentage (0–100) using map().
6. The formatted message "ldr:XX%" is created using snprintf().
7. The same scrolling text is displayed on both LED matrix modules.
8. displayAnimate() handles scrolling animation continuously.

Concept Used:
- SPI Communication
- MAX7219 LED Matrix control
- MD_Parola Library
- Analog to Digital Conversion
- map() function
- snprintf() formatting
- Dual device control using separate CS pins
- Scrolling text animation
