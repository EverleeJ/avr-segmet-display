#define  F_CPU  16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>


typedef struct Config {
  volatile uint8_t *CLK_PORT;
  volatile uint8_t *CLK_PIN;
  volatile uint8_t *CLK_DDR;

  volatile uint8_t *DIO_PORT;
  volatile uint8_t *DIO_PIN;
  volatile uint8_t *DIO_DDR;

  uint8_t CLK_MASK;
  uint8_t DIO_MASK;
} config;

config segment_config(void) {
  config conf;

  conf.CLK_PORT = &PORTD;
  conf.CLK_PIN  = &PIND;
  conf.CLK_DDR  = &DDRD;

  conf.DIO_PORT = &PORTD;
  conf.DIO_PIN  = &PIND;
  conf.DIO_DDR  = &DDRD;

  conf.CLK_MASK = 0b00000100;
  conf.DIO_MASK = 0b00001000;

  return conf;
}

void segment_(void) {
  config conf;
  conf = segment_config();
  
}

void segment_init(void) {
  config conf;
  conf = segment_config();

  *conf.CLK_PORT |= conf.CLK_MASK;
  *conf.CLK_DDR  |= conf.CLK_MASK;

  *conf.DIO_DDR  |= conf.DIO_MASK;
  *conf.DIO_DDR  |= conf.DIO_MASK;
}

int main() {
  segment_init();

  for (;;) {
    
  }

  return 0;
}
