#ifndef Candle_h
#define Candle_h

#include "Arduino.h"

class Candle
{
  public:
    void setup(int pin);
    void flicker();

  private:
    int _pin;
    int _brightness;
    int _flickerShift;

    unsigned long _lastFlicker;
    unsigned long _flickerDelay;
};


#endif