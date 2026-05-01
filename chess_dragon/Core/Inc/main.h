/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32g4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LED_Pin GPIO_PIN_13
#define LED_GPIO_Port GPIOC
#define EN_Pin GPIO_PIN_0
#define EN_GPIO_Port GPIOA
#define STBY0_Pin GPIO_PIN_1
#define STBY0_GPIO_Port GPIOA
#define STBY1_Pin GPIO_PIN_2
#define STBY1_GPIO_Port GPIOA
#define CS0_Pin GPIO_PIN_3
#define CS0_GPIO_Port GPIOA
#define CS1_Pin GPIO_PIN_4
#define CS1_GPIO_Port GPIOA
#define SW0_Pin GPIO_PIN_4
#define SW0_GPIO_Port GPIOC
#define STEP0_Pin GPIO_PIN_0
#define STEP0_GPIO_Port GPIOB
#define STEP1_Pin GPIO_PIN_1
#define STEP1_GPIO_Port GPIOB
#define SW1_Pin GPIO_PIN_2
#define SW1_GPIO_Port GPIOB
#define FLAG08_Pin GPIO_PIN_10
#define FLAG08_GPIO_Port GPIOB
#define P_SNS_Pin GPIO_PIN_11
#define P_SNS_GPIO_Port GPIOB
#define RTD_CS_Pin GPIO_PIN_12
#define RTD_CS_GPIO_Port GPIOB
#define FLAG1_Pin GPIO_PIN_8
#define FLAG1_GPIO_Port GPIOA
#define PUMP_EN_Pin GPIO_PIN_10
#define PUMP_EN_GPIO_Port GPIOC
#define LD_165_Pin GPIO_PIN_11
#define LD_165_GPIO_Port GPIOC
#define LA_595_Pin GPIO_PIN_6
#define LA_595_GPIO_Port GPIOB
#define BUZZER_Pin GPIO_PIN_9
#define BUZZER_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
