#ifndef __MINIMOC_PINS_H
#define __MINIMOC_PINS_H

/* LED0 controlled by GPIO pin PB3. */
/* Located on Nucleo-32, "heartbeat" LED */
/* should always be runnning */
#define		LED0_PORT			GPIOB
#define		LED0_PIN			GPIO3
#define		LED0_PORT_RCC		RCC_GPIOB

/* LED1 controlled by GPIO pin PB0. */
/* Located on MiniMoc, Red LED adj to LED3 */
#define		LED1_PORT			GPIOB
#define		LED1_PIN			GPIO0
#define		LED1_PORT_RCC		RCC_GPIOB

/* LED2 controlled by GPIO pin PA0. */
/* Located on MiniMoc, Red LED in corner*/
#define		LED2_PORT			GPIOA
#define		LED2_PIN			GPIO0
#define		LED2_PORT_RCC		RCC_GPIOA

/* LED3 controlled by GPIO pin PA9. */
/* Located on MiniMoc, Amber (clear) LED adj to LEDs 1 and 4 */
#define		LED3_PORT			GPIOA
#define		LED3_PIN			GPIO9
#define		LED3_PORT_RCC		RCC_GPIOA

/* LED4 controlled by GPIO pin PA10. */
/* Located on MiniMoc, Green LED adj to LED3 */
#define		LED4_PORT			GPIOA
#define		LED4_PIN			GPIO10
#define		LED4_PORT_RCC		RCC_GPIOA
