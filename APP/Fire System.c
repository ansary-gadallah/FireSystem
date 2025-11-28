
#define F_CPU 8000000
#include <util/delay.h>
#include "Fire System.h"
#include "stdtypes.h"
#include "DIO_interface.h"
#include "Sensors.h"
#include "LCD.h"
//#include "KeyPad.h"
#include "ADC.h"
void fire_system(){ 
	u8 temp=Thermistor(); //====> sensor.h
	if(temp<40)
	{
		DIO_WritePin(PINC2,HIGH); //======>DIO_interface.h
		DIO_WritePin(PINC0,LOW);
		DIO_WritePin(PINC5,LOW);
		DIO_WritePin(PINC4,LOW);//======>DIO_interface.h
		DIO_WritePin(PINC3,LOW);//======>DIO_interface.h
		LCD_SetCursor(0,7);//======>LCD.h
		LCD_WriteNumber(temp);//======>LCD.h
		LCD_WriteChar('c');//======>LCD.h
		LCD_SetCursor(1,4);//======>LCD.h
		LCD_WriteString("GOOD TEMP");//======>LCD.h
	}
	else
	{
		DIO_WritePin(PINC2,LOW);//======>DIO_interface.h
		DIO_WritePin(PINC0,HIGH);//======>DIO_interface.h
		DIO_WritePin(PINC5,HIGH);//======>DIO_interface.h
		DIO_WritePin(PINC4,HIGH);//======>DIO_interface.h
		DIO_WritePin(PINC3,HIGH);//======>DIO_interface.h
		_delay_ms(100);
		DIO_WritePin(PINC5,LOW);
		LCD_SetCursor(0,7);
		LCD_WriteNumber(temp);//======>LCD.h
		LCD_WriteChar('c');//======>LCD.h
		LCD_SetCursor(1,4);//======>LCD.h
		LCD_WriteString("HEAT TEMP             ");
	}
}
