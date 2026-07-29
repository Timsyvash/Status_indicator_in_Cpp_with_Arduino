#include <Arduino.h>

const short red_pin = 7;
const short green_pin = 8;
const short blue_pin = 9;
const short button_pin = 5;

unsigned long last_time = 0;
unsigned long last_serial_time = 0;

void setup()
{
  Serial.begin(9600);
  pinMode(red_pin, OUTPUT);
  pinMode(green_pin, OUTPUT);
  pinMode(blue_pin, OUTPUT);
  pinMode(button_pin, INPUT_PULLUP);
}

void loop()
{
  short buttonState = digitalRead(button_pin);

  if (millis() - last_serial_time >= 500)
  {
    last_serial_time = millis();
    Serial.print("Button state: ");
    Serial.println(buttonState);
  }

  if (buttonState == LOW)
  {
    if (millis() - last_time >= 1000)
    {
      last_time = millis();

      short r = rand() % 256;
      short g = rand() % 256;
      short b = rand() % 256;

      analogWrite(red_pin, r);
      analogWrite(green_pin, g);
      analogWrite(blue_pin, b);
    }
  }
}
