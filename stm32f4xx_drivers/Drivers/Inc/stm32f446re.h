/*
 * stm32F446RE.h
 *
 *  Created on: May 19, 2026
 *      Author: Atreya
 */

#ifndef INC_STM32F446RE_H_
#define INC_STM32F446RE_H_

#include <stdint.h>


// =============== BASE ADDRESS OF SRAM AND FLASH ===============
#define FLASH_BASEADDR					0x08000000U
#define SRAM1_BASEADDR					0x20000000U
#define SRAM2_BASEADDR 					0x2001C000U
#define  ROM_BASEADDR					0x1FFF0000U

#define SRAM 							SRAM1_BASEADDR

// =============== BASE ADDRESS OF PERIPHERAL BASE ===============
#define PERIPH_BASE_ADDR				0X40000000U
#define APB1_PERIPH_BASE_ADDR			PERIPH_BASE_ADDR
#define APB2_PERIPH_BASE_ADDR			0X40010000U
#define AHB1_PERIPH_BASE_ADDR			0X40020000U
#define AHB2_PERIPH_BASE_ADDR			0X50000000U


// =============== BASE ADDRESS OF AHB1 BUS PERIPHERALS ===============
#define GPIOA_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X0000)
#define GPIOB_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X0400)
#define GPIOC_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X0800)
#define GPIOD_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X0C00)
#define GPIOE_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X1000)
#define GPIOF_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X1400)
#define GPIOG_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X1800)
#define GPIOH_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X1C00)


// =============== BASE ADDRESS OF APB1 BUS PERIPHERALS ===============
#define I2C1_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X5400)
#define I2C2_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X5800)
#define I2C3_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X5C00)

#define SPI2_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X3800)
#define SPI3_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X3C00)

#define USART2_BASE_ADDR				(APB1_PERIPH_BASE_ADDR + 0X4400)
#define USART3_BASE_ADDR				(APB1_PERIPH_BASE_ADDR + 0X4800)

#define UART4_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X4C00)
#define UART5_BASE_ADDR					(APB1_PERIPH_BASE_ADDR + 0X5000)


// =============== BASE ADDRESS OF APB2 BUS PERIPHERALS ===============
#define SPI1_BASE_ADDR				  	(APB2_PERIPH_BASE_ADDR + 0X3000)
#define SPI4_BASE_ADDR					(APB2_PERIPH_BASE_ADDR + 0X3400)

#define USART1_BASE_ADDR				(APB2_PERIPH_BASE_ADDR + 0X1000)
#define USART6_BASE_ADDR				(APB2_PERIPH_BASE_ADDR + 0X1400)

#define SPI1_BASE_ADDR					(APB2_PERIPH_BASE_ADDR + 0X3000)
#define SPI4_BASE_ADDR					(APB2_PERIPH_BASE_ADDR + 0X3400)

#define SYSCFG_BASE_ADDR				(APB2_PERIPH_BASE_ADDR + 0X3800)

#define EXTI_BASE_ADDR					(APB2_PERIPH_BASE_ADDR + 0X3C00)



// ====================================================================
// ===================== GPIO PERIPHERAL REGISTERS ====================
// ====================================================================

// =============== STRUCTURES FOR PERIPHERAL REGISTERS ================
typedef struct{
	volatile uint32_t MODER;			//GPIO port mode register
	volatile uint32_t OTYPER;			//GPIO port output type register
	volatile uint32_t OSPEEDER;			//GPIO port output speed register4
	volatile uint32_t PUPDR;			//GPIO port pull-up/pull-down register
	volatile uint32_t IDR;				//GPIO port input data registe
	volatile uint32_t ODR;				//GPIO port output data register
	volatile uint32_t BSRR;				//GPIO port bit set/reset register
	volatile uint32_t LCKR;				//GPIO port configuration lock register
	volatile uint32_t AFRL;				//GPIO alternate function low register
	volatile uint32_t AFRH;				//GPIO alternate function high register
}GPIO_REG_DEF_t;


// ============ PERIPHERAL DEFINITIONS TYPECASTED TO STRUCT =============
#define GPIOA							((GPIO_REG_DEF_t*) GPIOA_BASE_ADDR)
#define GPIOB							((GPIO_REG_DEF_t*) GPIOB_BASE_ADDR)
#define GPIOC							((GPIO_REG_DEF_t*) GPIOC_BASE_ADDR)
#define GPIOD							((GPIO_REG_DEF_t*) GPIOD_BASE_ADDR)
#define GPIOE							((GPIO_REG_DEF_t*) GPIOE_BASE_ADDR)
#define GPIOF							((GPIO_REG_DEF_t*) GPIOF_BASE_ADDR)
#define GPIOG							((GPIO_REG_DEF_t*) GPIOG_BASE_ADDR)
#define GPIOH							((GPIO_REG_DEF_t*) GPIOH_BASE_ADDR)



#endif /* INC_STM32F446RE_H_ */
