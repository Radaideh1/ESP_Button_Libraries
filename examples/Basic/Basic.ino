// Short press and long press on one button.
//
// Wiring (pull-down): button between the pin and 3.3V,
// plus a 10k resistor between the pin and GND.
#include <Arduino.h>
#include <Button.h>

Button button(34);

void setup() {
    Serial.begin(115200);
    button.begin();
}

void loop() {
    button.update();                      // call every loop

    enButtonEvent event = button.getStatus();

    if (event == enButtonEvent::ShortPress) {
        button.resutStatus();             // clear the event right after reading it
        Serial.println("Short press");
    }
    else if (event == enButtonEvent::LongPress) {
        button.resutStatus();
        Serial.println("Long press");
    }
}
