#ifndef __MINIMOC_PINS_H
#define __MINIMOC_PINS_H

/* -------- LED GPIO Definitions -------- */

/* LED0 controlled by GPIO pin PB3. */
/* Located on Nucleo-32, "heartbeat" LED */
/* should always be runnning */
#define		LED0_PORT				GPIOB
#define		LED0_PIN				GPIO3
#define		LED0_PORT_RCC		RCC_GPIOB

/* LED1 controlled by GPIO pin PB0. */
/* Located on MiniMoc, Red LED adj to LED3 */
#define		LED1_PORT				GPIOB
#define		LED1_PIN				GPIO0
#define		LED1_PORT_RCC		RCC_GPIOB

/* LED2 controlled by GPIO pin PA0. */
/* Located on MiniMoc, Red LED in corner*/
#define		LED2_PORT				GPIOA
#define		LED2_PIN				GPIO0
#define		LED2_PORT_RCC		RCC_GPIOA

/* LED3 controlled by GPIO pin PA9. */
/* Located on MiniMoc, Amber (clear) LED adj to LEDs 1 and 4 */
#define		LED3_PORT				GPIOA
#define		LED3_PIN				GPIO9
#define		LED3_PORT_RCC		RCC_GPIOA

/* LED4 controlled by GPIO pin PA10. */
/* Located on MiniMoc, Green LED adj to LED3 */
#define		LED4_PORT				GPIOA
#define		LED4_PIN				GPIO10
#define		LED4_PORT_RCC		RCC_GPIOA

/* -------- Switch GPIO Definitions -------- */

/* SW0 controlled by GPIO pin PA8.  */
/* Located on MiniMoc, incorporated as part of RPG1 */
#define		SW0_PORT				GPIOA
#define		SW0_PIN					GPIO8
#define		SW0_PORT_RCC		RCC_GPIOA

/* SW1 controlled by GPIO pin PB4.  */
/* Located on MiniMoc, pushbutton located */
/* adjacent to LEDs 1, 3, and 4 */
#define		SW1_PORT				GPIOB
#define		SW1_PIN					GPIO4
#define		SW1_PORT_RCC		RCC_GPIOB

/* SW1 controlled by GPIO pin PB5.  */
/* Located on MiniMoc, pushbutton located */
/* adjacent to LEDs 1, 3, and 4 */
#define		SW2_PORT				GPIOB
#define		SW2_PIN					GPIO5
#define		SW2_PORT_RCC		RCC_GPIOB

/* -------- RPG GPIO Definitions -------- */

/* RPGA controlled by GPIO pin PA12 */
/* Clockwise rotation of RPG */
#define		RPGA_PORT				GPIOA
#define		RPGA_PIN				GPIO12
#define		RPGA_PORT_RCC		RCC_GPIOA

/* RPGB controlled by GPIO pin PA11 */
/* Counter-clockwise rotation of RPG */
#define		RPGB_PORT				GPIOA
#define		RPGB_PIN				GPIO11
#define		RPGB_PORT_RCC		RCC_GPIOA

/* -------- LCD Pins -------- */

/* LCD_D4 controlled by GPIO pin PA4. */
/* LCD data pin. */
#define		LCD_D4_PORT			GPIOA
#define		LCD_D4_PIN			GPIO4
#define		LCD_D4_RCC			RCC_GPIOA

/* LCD_D5 controlled by GPIO pin PA5. */
/* LCD data pin. */
#define		LCD_D5_PORT			GPIOA
#define		LCD_D5_PIN			GPIO5
#define		LCD_D5_RCC			RCC_GPIOA

/* LCD_D6 controlled by GPIO pin PA6. */
/* LCD data pin. */
#define		LCD_D6_PORT			GPIOA
#define		LCD_D6_PIN			GPIO6
#define		LCD_D6_RCC			RCC_GPIOA

/* LCD_D7 controlled by GPIO pin PA7. */
/* LCD data pin. */
#define		LCD_D7_PORT			GPIOA
#define		LCD_D7_PIN			GPIO7
#define		LCD_D7_RCC			RCC_GPIOA

/* LCD_RS controlled by GPIO pin PB0. */
/* Register Select (RS) */
/* RS = 0: data on the data bus is a command */
/* RS = 1: data on the data bus is actual data. */
#define 	LCD_RS_PORT			GPIOB
#define		LCD_RS_PIN			GPIO0
#define		LCD_RS_RCC			RCC_GPIO8

/* LCD_E controlled by GPIO pin PB1. */
/* LCD enable pin. */
#define 	LCD_E_PORT			GPIOB
#define		LCD_E_PIN				GPIO1
#define		LCD_E_RCC				RCC_GPIO8

/* -------- USART2 GPIO Definitions -------- */

/* USART2-TX controlled by GPIO pin PA2 */
/* unexposed pin used for ST-LINK comm */
#define		USART2_TX_PORT				GPIOA
#define		USART2_TX_PIN					GPIO2
#define		USART2_TX_PORT_RCC		RCC_GPIOA
#define		USART2_TX_PIN_AF			GPIO_AF7

/* USART2-RX controlled by GPIO pin PA15 */
/* unexposed pin used for ST-LINK comm */
#define		USART2_RX_PORT				GPIOA
#define		USART2_RX_PIN					GPIO15
#define		USART2_RX_PORT_RCC		RCC_GPIOA
#define		USART2_RX_PORT_AF			GPIO_AF3

/* -------- LED Macros -------- */

#define		TURN_ON_LED0		gpio_set(LED0_PORT,LED0_PIN)
#define		TURN_OFF_LED0		gpio_clear(LED0_PORT,LED0_PIN)
#define		TOGGLE_LED0			gpio_toggle(LED0_PORT,LED0_PIN)
#defube		GET_LED0				gpio_get(LED0_PORT,LED0_PIN)

#define		TURN_ON_LED1		gpio_set(LED1_PORT,LED1_PIN)
#define		TURN_OFF_LED1		gpio_clear(LED1_PORT,LED1_PIN)
#define		TOGGLE_LED1			gpio_toggle(LED1_PORT,LED1_PIN)
#defube		GET_LED1				gpio_get(LED1_PORT,LED1_PIN)

#define		TURN_ON_LED2		gpio_set(LED2_PORT,LED2_PIN)
#define		TURN_OFF_LED2		gpio_clear(LED2_PORT,LED2_PIN)
#define		TOGGLE_LED2			gpio_toggle(LED2_PORT,LED2_PIN)
#defube		GET_LED2				gpio_get(LED2_PORT,LED2_PIN)

#define		TURN_ON_LED3		gpio_set(LED3_PORT,LED3_PIN)
#define		TURN_OFF_LED3		gpio_clear(LED3_PORT,LED3_PIN)
#define		TOGGLE_LED3			gpio_toggle(LED3_PORT,LED3_PIN)
#defube		GET_LED3				gpio_get(LED3_PORT,LED3_PIN)

#define		TURN_ON_LED4		gpio_set(LED4_PORT,LED4_PIN)
#define		TURN_OFF_LED4		gpio_clear(LED4_PORT,LED4_PIN)
#define		TOGGLE_LED4			gpio_toggle(LED4_PORT,LED4_PIN)
#defube		GET_LED4				gpio_get(LED4_PORT,LED4_PIN)

/* -------- Switch Macros -------- */

#define		SW0_GET					gpio_get(SW0_PORT, SW0_PIN)
#define		SW1_GET					gpio_get(SW1_PORT, SW1_PIN)
#define		SW2_GET					gpio_get(SW2_PORT, SW2_PIN)
#define		RPGA_GET				gpio_get(RPGA_PORT, RPGA_PIN)
#define		RPGB_GET				gpio_get(RPGB_PORT, RPGB_PIN)

/* -------- LCD Macros -------- */

#define		SET_LCD_D4		gpio_set(LCD_D4_PORT, LCD_D4_PIN)
#define		CLEAR_LCD_D4	gpio_clear(LCD_D4_PORT, LCD_D4_PIN)
#define		TOGGLE_LCD_D4	gpio_toggle(LCD_D4_PORT, LCD_D4_PIN)

#define		SET_LCD_D5		gpio_set(LCD_D5_PORT, LCD_D5_PIN)
#define		CLEAR_LCD_D5	gpio_clear(LCD_D5_PORT, LCD_D5_PIN)
#define		TOGGLE_LCD_D5	gpio_toggle(LCD_D5_PORT, LCD_D5_PIN)

#define		SET_LCD_D6		gpio_set(LCD_D6_PORT, LCD_D6_PIN)
#define		CLEAR_LCD_D6	gpio_clear(LCD_D6_PORT, LCD_D6_PIN)
#define		TOGGLE_LCD_D6	gpio_toggle(LCD_D6_PORT, LCD_D6_PIN)

#define		SET_LCD_D7		gpio_set(LCD_D7_PORT, LCD_D7_PIN)
#define		CLEAR_LCD_D7	gpio_clear(LCD_D7_PORT, LCD_D7_PIN)
#define		TOGGLE_LCD_D7	gpio_toggle(LCD_D7_PORT, LCD_D7_PIN)

#define		SET_LCD_RS		gpio_set(LCD_RS_PORT, LCD_RS_PIN)
#define		CLEAR_LCD_RS	gpio_clear(LCD_RS_PORT, LCD_RS_PIN)
#define		TOGGLE_LCD_RS	gpio_toggle(LCD_RS_PORT, LCD_RS_PIN)

#define		ENABLE_LCD		gpio_set(LCD_E_PORT, LCD_E_PIN)
#define		DISABLE_LCD		gpio_clear(LCD_E_PORT, LCD_E_PIN)
#define		TOGGLE_LCD_E	gpio_toggle(LCD_E_PORT, LCD_E_PIN)

#endif
