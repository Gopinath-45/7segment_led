#include<reg51.h>
sbit led1=P2^0;
sbit led2=P2^1;
sbit led3=P2^2;
sbit led4=P2^3;
sbit led5=P2^4;
sbit led6=P2^5;
sbit led7=P2^6;
sbit led8=P2^7;
sbit led9=P3^0;
#define SEG_PORT P1
void delay(unsigned int count)
{
	unsigned int i,j;
	for(i=0;i<count;i++)
	{
		for(j=0;j<1000;j++){
		}
	}
}
void display(unsigned char num)
{
	switch(num)
	{
		led1=led2=led3=led4=led5=led6=led7=led8=led9=0;
		case 0:SEG_PORT=0xc0;led1=led2=led3=led4=led5=led6=led7=led8=led9=0;delay(500);break;
		case 1:SEG_PORT=0xf9;led1=1;delay(500);led1=0;break;
		case 2:SEG_PORT=0xa4;led1=led2=1;delay(500);led1=led2=0;break;
		case 3:SEG_PORT=0xb0;led1=led2=led3=1;delay(500);led1=led2=led3=0;break;
		case 4:SEG_PORT=0x99;led1=led2=led3=led4=1;delay(500);led1=led2=led3=led4=0;break;
		case 5:SEG_PORT=0x92;led1=led2=led3=led4=led5=1;delay(500);led1=led2=led3=led4=led5=0;break;
		case 6:SEG_PORT=0x82;led1=led2=led3=led4=led5=led6=1;delay(500);led1=led2=led3=led4=led5=led6=0;break;
		case 7:SEG_PORT=0xf8;led1=led2=led3=led4=led5=led6=led7=1;delay(500);led1=led2=led3=led4=led5=led6=led7=0;break;
		case 8:SEG_PORT=0x80;led1=led2=led3=led4=led5=led6=led7=led8=1;delay(500);led1=led2=led3=led4=led5=led6=led7=led8=0;break;
		case 9:SEG_PORT=0x98;led1=led2=led3=led4=led5=led6=led7=led8=led9=1;delay(500);led1=led2=led3=led4=led5=led6=led7=led8=led9=0;break;
		default:SEG_PORT=0xFF;break;
	
	}
}
void main()
{
	unsigned char i;
	while(1)
	{
		for(i=0;i<=9;i++)
		{
			display(i);
			delay(500);
		}
	}
}
		