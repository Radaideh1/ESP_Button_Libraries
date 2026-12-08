# Button

Push button library for **ESP32 / ESP8266** (Arduino framework) that tells a
**short press** from a **long press**, without blocking your `loop()`.

- Short press: held between 30 ms and 800 ms
- Long press: held 800 ms or more
- Presses shorter than 30 ms are ignored (contact bounce)
- No `delay()`: safe to use next to WiFi, sensors and displays

## Wiring

The library reads the pin with `INPUT` and expects **HIGH when pressed**
(pull-down wiring):

```
3.3V ──[ button ]──┬── GPIO
                   │
                 [10kΩ]
                   │
                  GND
```

On the ESP32, GPIO 34–39 have no internal pull resistors, so the external
resistor is required there anyway.

## Usage

```cpp
#include <Button.h>

Button button(34);

void setup() {
    button.begin();
}

void loop() {
    button.update();                           // every loop

    if (button.getStatus() == enButtonEvent::ShortPress) {
        button.resutStatus();                  // clear the event
        // do something
    }
}
```

The event stays set until you call `resutStatus()`, so clear it right after
you read it, or the same press will be handled again on every loop.

| Function | What it does |
|---|---|
| `begin()` | Sets the pin mode. Call once in `setup()` |
| `update()` | Reads the pin and detects presses. Call every `loop()` |
| `getStatus()` | Returns `None`, `ShortPress` or `LongPress` |
| `resutStatus()` | Clears the event back to `None` |

## Installing (PlatformIO)

```ini
lib_deps =
    https://github.com/Radaideh1/Button.git#v1.0.0
```

## License

MIT
