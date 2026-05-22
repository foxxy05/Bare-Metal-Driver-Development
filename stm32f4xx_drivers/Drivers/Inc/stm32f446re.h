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

#define RCC_BASE_ADDR					(AHB1_PERIPH_BASE_ADDR + 0X3800)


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
	volatile uint32_t IDR;				//GPIO port input data register
	volatile uint32_t ODR;				//GPIO port output data register
	volatile uint32_t BSRR;				//GPIO port bit set/reset register
	volatile uint32_t LCKR;				//GPIO port configuration lock register
	volatile uint32_t AFRL;				//GPIO alternate function low register
	volatile uint32_t AFRH;				//GPIO alternate function high register
}GPIO_REG_DEF_t;

// =================== STRUCTURES FOR RCC REGISTERS ===================
typedef struct{
	volatile uint32_t CR;				//RCC clock control register
	volatile uint32_t PLL_CFGR;			//RCC PLL configuration register
	volatile uint32_t CFGR;				//RCC clock configuration register
	volatile uint32_t CIR;				//RCC clock interrupt register
	volatile uint32_t AHB1_RSTR;		//RCC AHB1 peripheral reset register
	volatile uint32_t AHB2_RSTR;		//RCC AHB2 peripheral reset register
	volatile uint32_t AHB3_RSTR;		//RCC AHB3 peripheral reset register
	volatile uint32_t RESERVED_D0;
	volatile uint32_t APB1_RSTR;		//RCC APB1 peripheral reset register
	volatile uint32_t APB2_RSTR;		//RCC APB2 peripheral reset register
	volatile uint32_t RESERVED_D1;
	volatile uint32_t RESERVED_D2;
	volatile uint32_t AHB1_ENR;			//RCC AHB1 peripheral clock enable register
	volatile uint32_t AHB2_ENR;			//RCC AHB2 peripheral clock enable register
	volatile uint32_t AHB3_ENR;			//RCC AHB3 peripheral clock enable register
	volatile uint32_t RESERVED_D3;
	volatile uint32_t APB1_ENR;			//RCC APB1 peripheral clock enable register
	volatile uint32_t APB2_ENR;			//RCC APB2 peripheral clock enable register
	volatile uint32_t RESERVED_D4;
	volatile uint32_t RESERVED_D5;
	volatile uint32_t AHB1_LPENR;		//RCC AHB1 peripheral clock enable in low power mode register
	volatile uint32_t AHB2_LPENR;		//RCC AHB2 peripheral clock enable in low power mode register
	volatile uint32_t AHB3_LPENR;		//RCC AHB3 peripheral clock enable in low power mode register
	volatile uint32_t RESERVED_D6;
	volatile uint32_t APB1_LPENR;		//RCC APB1 peripheral clock enable in low power mode register
	volatile uint32_t APB2_LPENR;		//RCC APB2 peripheral clock enable in low power mode register
	volatile uint32_t RESERVED_D7;
	volatile uint32_t RESERVED_D8;
	volatile uint32_t BDCR;				//RCC Backup domain control register
	volatile uint32_t CSR;				//RCC clock control and status register
	volatile uint32_t RESERVED_D9;
	volatile uint32_t RESERVED_D10;
	volatile uint32_t SS_CGR;			//RCC spread spectrum clock generation register
	volatile uint32_t PLLI2_SCFGR;		//RCC PLLI2S configuration register
	volatile uint32_t PLL_SAI_CFGR;		//RCC PLL configuration register
	volatile uint32_t DCK_CFGR;			//RCC dedicated clock configuration register
	volatile uint32_t CK_GATENR;		//RCC clocks gated enable register
	volatile uint32_t DCK_CFGR_2;		//RCC dedicated clocks configuration register 2
}RCC_REG_DEF_t;


// ============ PERIPHERAL DEFINITIONS TYPECASTED TO GPIO =============
#define GPIOA							((GPIO_REG_DEF_t*) GPIOA_BASE_ADDR)
#define GPIOB							((GPIO_REG_DEF_t*) GPIOB_BASE_ADDR)
#define GPIOC							((GPIO_REG_DEF_t*) GPIOC_BASE_ADDR)
#define GPIOD							((GPIO_REG_DEF_t*) GPIOD_BASE_ADDR)
#define GPIOE							((GPIO_REG_DEF_t*) GPIOE_BASE_ADDR)
#define GPIOF							((GPIO_REG_DEF_t*) GPIOF_BASE_ADDR)
#define GPIOG							((GPIO_REG_DEF_t*) GPIOG_BASE_ADDR)
#define GPIOH							((GPIO_REG_DEF_t*) GPIOH_BASE_ADDR)

#define RCC								((RCC_REG_DEF_t*) RCC_BASE_ADDR)


// ============ CLOCK ENABLE MACROS FOR GPIOx PERIPHERALS =============
// ========================= AHB1 BUS ENABLES =========================
#define GPIOA_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 0));
#define GPIOB_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 1));
#define GPIOC_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 2));
#define GPIOD_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 3));
#define GPIOE_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 4));
#define GPIOF_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 5));
#define GPIOG_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 6));
#define GPIOH_PCLK_EN()					(RCC -> AHB1ENR |= (1 << 7));

// ========================= APB1 BUS ENABLES =========================
#define SPI2_PCLK_EN()					(RCC -> APB1ENR |= (1 << 14))
#define SPI3_PCLK_EN()					(RCC -> APB1ENR |= (1 << 15))

#define USART2_PCLK_EN()				(RCC -> APB1ENR |= (1 << 17))
#define USART3_PCLK_EN()				(RCC -> APB1ENR |= (1 << 18))

#define I2C1_PCLK_EN()					(RCC -> APB1ENR |= (1 << 21))
#define I2C2_PCLK_EN()					(RCC -> APB1ENR |= (1 << 22))
#define I2C3_PCLK_EN()					(RCC -> APB1ENR |= (1 << 23))

// ========================= APB2 BUS ENABLES =========================
#define USART1_PCLK_EN()				(RCC -> APB2ENR |= (1 << 4))
#define USART6_PCLK_EN()				(RCC -> APB2ENR |= (1 << 5))

#define SPI1_PCLK_EN()					(RCC -> APB1ENR |= (1 << 12))
#define SPI4_PCLK_EN()					(RCC -> APB1ENR |= (1 << 13))


// ============ CLOCK DISABLE MACROS FOR GPIOx PERIPHERALS =============
// ========================= AHB1 BUS ENABLES =========================
#define GPIOA_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 0));
#define GPIOB_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 1));
#define GPIOC_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 2));
#define GPIOD_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 3));
#define GPIOE_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 4));
#define GPIOF_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 5));
#define GPIOG_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 6));
#define GPIOH_PCLK_DIS()					(RCC -> AHB1ENR |= (1 << 7));

// ========================= APB1 BUS ENABLES =========================
#define SPI2_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 14))
#define SPI3_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 15))

#define USART2_PCLK_DIS()				(RCC -> APB1ENR |= (1 << 17))
#define USART3_PCLK_DIS()				(RCC -> APB1ENR |= (1 << 18))

#define I2C1_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 21))
#define I2C2_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 22))
#define I2C3_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 23))

// ========================= APB2 BUS ENABLES =========================
#define USART1_PCLK_DIS()				(RCC -> APB2ENR |= (1 << 4))
#define USART6_PCLK_DIS()				(RCC -> APB2ENR |= (1 << 5))

#define SPI1_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 12))
#define SPI4_PCLK_DIS()					(RCC -> APB1ENR |= (1 << 13))


#endif /* INC_STM32F446RE_H_ */
