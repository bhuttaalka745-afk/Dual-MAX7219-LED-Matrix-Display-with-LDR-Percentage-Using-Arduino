#include <MD_Parola.h>
#include <MD_MAX72xx.h>
#include <SPI.h>

#define HARDWARE_TYPE MD_MAX72XX::FC16_HW
#define MAX_DEVICES 4

#define CS_PIN1 9
#define CS_PIN2 10
#define LDR_PIN A0

MD_Parola P = MD_Parola(HARDWARE_TYPE, CS_PIN1, MAX_DEVICES);
MD_Parola Q = MD_Parola(HARDWARE_TYPE, CS_PIN2, MAX_DEVICES);

char msg[20];

void setup(void)
{
  P.begin();
  Q.begin();

  P.setIntensity(5);
  Q.setIntensity(5);

  P.displayClear();
  Q.displayClear();

  pinMode(LDR_PIN, INPUT);
}

void loop(void)
{
  int ldrValue = analogRead(LDR_PIN);
  int percent = map(ldrValue, 0, 1023, 0, 100);

  snprintf(msg, sizeof(msg), "ldr:%d%%", percent);

  P.displayText(msg,  PA_LEFT, 80, 0, PA_PRINT,  PA_SCROLL_LEFT);
  if (P.displayAnimate())
    P.displayReset();

  Q.displayText(msg, PA_LEFT, 80, 0, PA_PRINT,  PA_SCROLL_LEFT);
  if (Q.displayAnimate())
    Q.displayReset();
}
