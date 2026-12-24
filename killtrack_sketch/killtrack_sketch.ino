#include <TM1637Display.h>
#include <avr/eeprom.h>

#define CLK 3
#define DIO 4

TM1637Display display(CLK, DIO);

const int PLUS_BUTTON_PIN = 2;
const int MINUS_BUTTON_PIN = 1;

int counter = 0;
int lastPlusButtonState = HIGH;
int lastMinusButtonState = HIGH;

void setup() {
  pinMode(PLUS_BUTTON_PIN, INPUT_PULLUP);
  pinMode(MINUS_BUTTON_PIN, INPUT_PULLUP);
  counter = eeprom_read_word(0);
  display.setBrightness(5);

  if (counter < 0 || counter > 9999) {
    counter = 0;
  }
  
  display.showNumberDec(counter);
}

void loop() {
  int plusButtonState = digitalRead(PLUS_BUTTON_PIN);
  int minusButtonState = digitalRead(MINUS_BUTTON_PIN);

  if (lastPlusButtonState == HIGH && plusButtonState == LOW && counter < 9999) {
    counter++;
    display.showNumberDec(counter);
    eeprom_update_word(0, counter);
    delay(200);
  }

  if (lastMinusButtonState == HIGH && minusButtonState == LOW && counter > 0) {
    counter--;
    display.showNumberDec(counter);
    eeprom_update_word(0, counter);
    delay(200);
  }

  lastPlusButtonState = plusButtonState;
  lastMinusButtonState = minusButtonState;
}