/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "gpio.h"
#include "SEGGER_RTT.h"
#include "CAT_LOG.h"
#include "elog.h"
/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
//void funcB(void)
//{
//    int8_t *ptr = ((int8_t *)0xFFFFFFFF);
//    *ptr = 123;
//    int8_t b = 3;
//}   

//void funcA(void)
//{
//    uint32_t a1 = 0xb1111111;
//	uint32_t a2 = 0xb2222222;
//	uint32_t a3 = 0xb3333333;
//	
//    funcB();
//}

//void database_init(void)
//{
//	


//}

//void SEGGER_RTT_Test(void);
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
	HAL_Init();
    SystemClock_Config();
    MX_GPIO_Init();

    //SEGGER_RTT_Test(); // µ÷ÓÃ²âÊÔº¯Êý
    

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */
	SEGGER_RTT_Init();
	//LOG_INFO("system is booting.....");
	//LOG_INFO("%s %s %s",Software_Ver,Compiler_Date,Compiler_Time);
	//database_init();
	
  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */
//  funcA();
	elog_init();
	elog_start();
	
//	elog_set_fmt(ELOG_LVL_ASSERT,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
//	elog_set_fmt(ELOG_LVL_WARN,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
//	elog_set_fmt(ELOG_LVL_DEBUG,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
//	elog_set_fmt(ELOG_LVL_INFO,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
//	elog_set_fmt(ELOG_LVL_ERROR,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
//	elog_set_fmt(ELOG_LVL_VERBOSE,ELOG_FMT_LVL |ELOG_FMT_TAG |ELOG_FMT_FUNC |ELOG_FMT_LINE);
	
	
	elog_set_text_color_enabled(true);
	
	elog_i("INFO","hello world\r\n"      );
	elog_w("WRAN","hello world\r\n"      );
	elog_d("DEBUG","hello world\r\n"	   );	
	elog_a("SAAERT","hello world\r\n"  );
	elog_v("VERBOSE","hello world\r\n");
	elog_e("ERROR","hello world\r\n"    );
	
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
//	  SEGGER_RTT_SetTerminal(0);
//	  SEGGER_RTT_printf(0,RTT_CTRL_TEXT_RED"Hello,SEGGER_RTT-0\r\n");
//	  SEGGER_RTT_SetTerminal(1);
//	  SEGGER_RTT_printf(0,RTT_CTRL_TEXT_BLUE"Hello,SEGGER_RTT-1\r\n");
//	  SEGGER_RTT_SetTerminal(2);
//	  SEGGER_RTT_printf(0,RTT_CTRL_TEXT_GREEN"Hello,SEGGER_RTT-2\r\n");
//	  HAL_Delay(1000);
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE1);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
  RCC_OscInitStruct.PLL.PLLM = 8;
  RCC_OscInitStruct.PLL.PLLN = 100;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV2;
  RCC_OscInitStruct.PLL.PLLQ = 4;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_3) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
