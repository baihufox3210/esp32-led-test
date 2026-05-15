#include <Arduino.h>
#include <FastLED.h>

#define LED_PIN 48
#define LED_NUMS 1

CRGB leds[LED_NUMS];

void setup() {
  	Serial.begin(115200);
	FastLED.addLeds<NEOPIXEL, LED_PIN>(leds, LED_NUMS);
	FastLED.setBrightness(50);
}

void loop() {
	leds[0] = CRGB(0, 255, 0);
	FastLED.show();
}