#include <ctype.h> //convert individual characters
#include <stdint.h> //standard library for integers
#include <stdio.h> //standard library for I/O
 
#include <avr/io.h> //avr library where we are going to communicate with ATmega boards (Arduino UNO)
#include <avr/pgmspace.h> //avr library to store and reading data in flash (ATmega's memory)
//#include <avr/interrupt.h> //provides macro to either enable or disable global interrupts and defile ISR (leave here as a comment because this is used for PWM)
#include <avr/sleep.h> //provides sleep mode defs and helpers
 
#define TIMER1_TOP 1023 //1023 for 10-bit fast PWM
 
//led configs
#define LED1_PORT PORTB //set the port to only on/off (0/1)
#define LED1_DDR DDRB //make a readable name to DDRB
#define LED1_PIN _BV(2) //set pin to pin 2
 
#define LED2_PORT PORTB //set the port to only on/off (0/1)
#define LED2_DDR DDRB //make a readable name to DDRB
#define LED2_PIN _BV(3) //set pin to pin 3
 
#define LED3_PORT PORTB //set the port to only on/off (0/1)
#define LED3_DDR DDRB //make a readable name to DDRB
#define LED3_PIN _BV(4) //set pin to pin 4
 
#define LED4_PORT PORTB //set the port to only on/off (0/1)
#define LED4_DDR DDRB //make a readable name to DDRB
#define LED4_PIN _BV(5) //set pin to pin 5
 
#define LED5_PORT PORTD //set the port to only on/off (0/1)
#define LED5_DDR DDRD //make a readable name to DDRD
#define LED5_PIN _BV(5) //set pin to pin 5 (FIXED: was 6)
 
#define LED6_PORT PORTD //set the port to only on/off (0/1)
#define LED6_DDR DDRD //make a readable name to DDRD
#define LED6_PIN _BV(6) //set pin to pin 6 (FIXED: was 7)
 
#define LED7_PORT PORTD //set the port to only on/off (0/1)
#define LED7_DDR DDRD //make a readable name to DDRD
#define LED7_PIN _BV(7) //set pin to pin 7
 
#define LED8_PORT PORTB //set the port to only on/off (0/1) (FIXED: was PORTD)
#define LED8_DDR DDRB //make a readable name to DDRB (FIXED: was DDRD)
#define LED8_PIN _BV(0) //set pin to pin 0 (FIXED: _BV(8) does not exist on an 8-bit port)
 
enum { UP, DOWN };
 
#include <util/delay.h> //provides busy-wait delay functions
 
static void delay_1s(void){
  uint8_t i; //unsigned 8 bit integer type (i)
  for (i=0;i<100;i++){
    _delay_ms(10); //for each loop when 8 bit integer type (i) plus 1, delay 10 seconds
  }
}
 
void setup() {
  //set pin as output
  LED1_DDR |= LED1_PIN; 
  LED2_DDR |= LED2_PIN; 
  LED3_DDR |= LED3_PIN; 
  LED4_DDR |= LED4_PIN; 
  LED5_DDR |= LED5_PIN; 
  LED6_DDR |= LED6_PIN; 
  LED7_DDR |= LED7_PIN; 
  LED8_DDR |= LED8_PIN; 
 
  Serial.begin(9600); //(CHANGED: Arduino's Serial replaces uart.h / uart.c / stdout redirect)
  Serial.print("Hello World");
}
 
void loop() {
  uint8_t i; //unsigned 8 bit integer type (i)
  char c;
 
  Serial.print(F("Enter a letter:")); //F() forces the string to be stored in Flash (memory), same idea as PSTR
  while (Serial.available() == 0) {} //wait until something is typed
  c = Serial.read();
  if (c == '\n' || c == '\r') return; //ignore the Enter key
 
  switch (toupper(c)){
      default:
        Serial.print("Unknown letter: ");
        Serial.println(c);
        break;
 
      case 'A':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000001: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'B':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000010: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'C':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000011: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'D':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000100: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'E':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000101: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'F':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000110: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'G':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01000111: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'H':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001000: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'I':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001001: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'J':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001010: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'K':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001011: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'L':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001100: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'M':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001101: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'N':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001110: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'O':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01001111: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT &= ~LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'P':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010000: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'Q':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010001: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'R':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010010: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'S':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010011: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'T':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010100: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'U':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010101: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'V':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010110: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'W':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01010111: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT &= ~LED5_PIN;
        LED6_PORT |= LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'X':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01011000: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
 
      case 'Y':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01011001: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT &= ~LED7_PIN;
        LED8_PORT |= LED8_PIN;
        break;
 
      case 'Z':
      //turn the correct LED on
      //|= (on)
      //&= ~(off)
      //Binary 01011010: 
        LED1_PORT &= ~LED1_PIN;
        LED2_PORT |= LED2_PIN;
        LED3_PORT &= ~LED3_PIN;
        LED4_PORT |= LED4_PIN;
        LED5_PORT |= LED5_PIN;
        LED6_PORT &= ~LED6_PIN;
        LED7_PORT |= LED7_PIN;
        LED8_PORT &= ~LED8_PIN;
        break;
  }
  delay_1s(); //delay for 1 second
  for (i = 0; i < 3; i++){
    Serial.print('.'); //prints . to the Serial Monitor
    delay_1s(); //delay for 1 second
  }
  Serial.println();
  while (Serial.available() > 0) Serial.read(); //throw away leftover characters
}