/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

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
  const uint8_t num_stack_10[10] = {
  	    0b01000000, // 0: Tắt g. Bật a,b,c,d,e,f.
  	    0b01111001, // 1: Tắt a,d,e,f,g. Bật b,c.
  	    0b00100100, // 2: Tắt c,f. Bật a,b,g,e,d.
  	    0b00110000, // 3: Tắt e,f. Bật a,b,g,c,d.
  	    0b00011001, // 4: Tắt a,d,e. Bật f,g,b,c.
  	    0b00010010, // 5: Tắt b,e. Bật a,f,g,c,d.
  	    0b00000010, // 6: Tắt b. Bật a,f,e,d,c,g.
  	    0b01111000, // 7: Tắt d,e,f,g. Bật a,b,c.
  	    0b00000000, // 8: Bật tất cả.
  	    0b00010000  // 9: Tắt e. Bật a,b,c,d,f,g.
  };
	const uint16_t num_stack_12[12] = {

			    LED_2_Pin,
			    LED_3_Pin,
			    LED_4_Pin,
			    LED_5_Pin,
			    LED_6_Pin,
			    LED_7_Pin,
			    LED_8_Pin,
			    LED_9_Pin,
			    LED_10_Pin,
			    LED_11_Pin,
			    LED_12_Pin, // Vị trí 10
			    LED_1_Pin  // Vị trí 11
		};
int sec_timer=0;
int min_timer=55;
int hour_timer=0;
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */
void display7SEG(int num);
void clearAllClock();
void clearNumberOnClock(int num);
void setNumberOnClock(int num);

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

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

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
//int counter_light=15;
//int Green_time = 3;
//int Yellow_time = 2;
//int Red_time = 5;

  while (1)
  {
	  clearAllClock();
if(sec_timer >= 60 ){
	sec_timer = 0;
	min_timer++;
}
if(min_timer >= 60 ){
	min_timer = 0;
	hour_timer++;
}
if(hour_timer >= 12 ){
	hour_timer = 0;
}
setNumberOnClock(hour_timer);
//clearNumberOnClock(hour_timer-1);
setNumberOnClock(min_timer/5);
//clearNumberOnClock((min_timer-6)/6);
setNumberOnClock(sec_timer/5);
//clearNumberOnClock(sec_pre);
sec_timer++;
HAL_Delay(1000);


//	  // Giả sử counter_light chạy từ 20 xuống 0
//	  if(counter_light == 0){
//	      counter_light = 15; // reset chu kỳ
//	  }
//	  if(Green_time == 0){
//		  Green_time = 3; // reset chu kỳ
//	  }
//	  if(Yellow_time == 0){
//		  Yellow_time = 2; // reset chu kỳ
//	  }
//	  if(Red_time == 0){
//		  Red_time = 5; // reset chu kỳ
//	  }
//
//	  // Giai đoạn 1: Hướng 1 & 3 xanh, hướng 2 & 4 đ�? (20 -> 16)
//	  if(counter_light > 10){
//	      // Hướng 1
//		  display7SEG(Green_time);
//		  Green_time--;
//	      HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , SET);
//
//	      // Hướng 3
//	      HAL_GPIO_WritePin(LED_GREEN_3_GPIO_Port, LED_GREEN_3_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_YELLOW_3_GPIO_Port, LED_YELLOW_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_3_GPIO_Port, LED_RED_3_Pin , SET);
//
//	      // Hướng 2
//	      HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin , RESET);
//
//	      // Hướng 4
//	      HAL_GPIO_WritePin(LED_GREEN_4_GPIO_Port, LED_GREEN_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_4_GPIO_Port, LED_YELLOW_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_4_GPIO_Port, LED_RED_4_Pin , RESET);
//	  }
//
//	  // Giai đoạn 2: Hướng 1 & 3 vàng, hướng 2 & 4 đ�? (15 -> 11)
//	  if(counter_light <= 10 && counter_light > 7){
//	      // Hướng 1
//		  display7SEG(Yellow_time);
//		  		  Yellow_time--;
//	      HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , SET);
//
//	      // Hướng 3
//	      HAL_GPIO_WritePin(LED_GREEN_3_GPIO_Port, LED_GREEN_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_3_GPIO_Port, LED_YELLOW_3_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_RED_3_GPIO_Port, LED_RED_3_Pin , SET);
//
//	      // Hướng 2
//	      HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin , RESET);
//
//	      // Hướng 4
//	      HAL_GPIO_WritePin(LED_GREEN_4_GPIO_Port, LED_GREEN_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_4_GPIO_Port, LED_YELLOW_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_4_GPIO_Port, LED_RED_4_Pin , RESET);
//	  }
//
//	  // Giai đoạn 3: Hướng 2 & 4 xanh, hướng 1 & 3 đ�? (10 -> 6)
//	  if(counter_light <= 7 && counter_light > 2){
//	      // Hướng 1
//		  display7SEG(Red_time);
//		  		  		  Red_time--;
//	      HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , RESET);
//
//	      // Hướng 3
//	      HAL_GPIO_WritePin(LED_GREEN_3_GPIO_Port, LED_GREEN_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_3_GPIO_Port, LED_YELLOW_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_3_GPIO_Port, LED_RED_3_Pin , RESET);
//
//	      // Hướng 2
//	      HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin , SET);
//
//	      // Hướng 4
//	      HAL_GPIO_WritePin(LED_GREEN_4_GPIO_Port, LED_GREEN_4_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_YELLOW_4_GPIO_Port, LED_YELLOW_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_4_GPIO_Port, LED_RED_4_Pin , SET);
//	  }
//
//	  // Giai đoạn 4: Hướng 2 & 4 vàng, hướng 1 & 3 đ�? (5 -> 1)
//	  if(counter_light <= 2 && counter_light > 0){
//	      // Hướng 1
//		  display7SEG(Red_time);
//		 		  		  		  Red_time--;
//	      HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , RESET);
//
//	      // Hướng 3
//	      HAL_GPIO_WritePin(LED_GREEN_3_GPIO_Port, LED_GREEN_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_3_GPIO_Port, LED_YELLOW_3_Pin , SET);
//	      HAL_GPIO_WritePin(LED_RED_3_GPIO_Port, LED_RED_3_Pin , RESET);
//
//	      // Hướng 2
//	      HAL_GPIO_WritePin(LED_GREEN_2_GPIO_Port, LED_GREEN_2_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_2_GPIO_Port, LED_YELLOW_2_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_RED_2_GPIO_Port, LED_RED_2_Pin , SET);
//
//	      // Hướng 4
//	      HAL_GPIO_WritePin(LED_GREEN_4_GPIO_Port, LED_GREEN_4_Pin , SET);
//	      HAL_GPIO_WritePin(LED_YELLOW_4_GPIO_Port, LED_YELLOW_4_Pin , RESET);
//	      HAL_GPIO_WritePin(LED_RED_4_GPIO_Port, LED_RED_4_Pin , SET);
//	  }
//
//	  counter_light--;
////	  display7SEG(counter_light);
//	  HAL_Delay(1000);







//	  if(counter_light == 0){
//		  counter_light=10;
//	  }
//	  if(counter_light > 5){
//	  HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , SET);
//	  HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , RESET);
//	  HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , SET);
//	  }
//	  if(counter_light <= 5 && counter_light > 2 ){
//	  HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , SET);
//	  HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , SET);
//	  HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , RESET);
//	  }
//	  if(counter_light > 0 && counter_light <= 2){
//	  HAL_GPIO_WritePin(LED_RED_1_GPIO_Port, LED_RED_1_Pin , SET);
//	  HAL_GPIO_WritePin(LED_YELLOW_1_GPIO_Port, LED_YELLOW_1_Pin , RESET);
//	  HAL_GPIO_WritePin(LED_GREEN_1_GPIO_Port, LED_GREEN_1_Pin , SET);
//	  }
//	  counter_light--;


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

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, LED_1_Pin|LED_2_Pin|LED_3_Pin|LED_4_Pin
                          |LED_5_Pin|LED_6_Pin|LED_7_Pin|LED_8_Pin
                          |LED_9_Pin|LED_10_Pin|LED_11_Pin|LED_12_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, LED_a_Pin|LED_b_Pin|LED_c_Pin|LED_d_Pin
                          |LED_e_Pin|LED_f_Pin|LED_g_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : LED_1_Pin LED_2_Pin LED_3_Pin LED_4_Pin
                           LED_5_Pin LED_6_Pin LED_7_Pin LED_8_Pin
                           LED_9_Pin LED_10_Pin LED_11_Pin LED_12_Pin */
  GPIO_InitStruct.Pin = LED_1_Pin|LED_2_Pin|LED_3_Pin|LED_4_Pin
                          |LED_5_Pin|LED_6_Pin|LED_7_Pin|LED_8_Pin
                          |LED_9_Pin|LED_10_Pin|LED_11_Pin|LED_12_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pins : LED_a_Pin LED_b_Pin LED_c_Pin LED_d_Pin
                           LED_e_Pin LED_f_Pin LED_g_Pin */
  GPIO_InitStruct.Pin = LED_a_Pin|LED_b_Pin|LED_c_Pin|LED_d_Pin
                          |LED_e_Pin|LED_f_Pin|LED_g_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */
void display7SEG(int num){

uint8_t num_select = num_stack_10[num];
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_a_Pin, num_select & 1);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_b_Pin, num_select & 2);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_c_Pin, num_select & 4);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_d_Pin, num_select & 8);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_e_Pin, num_select & 16);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_f_Pin, num_select & 32);
		HAL_GPIO_WritePin(LED_a_GPIO_Port, LED_g_Pin, num_select & 64);

}
void clearAllClock(){
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_1_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_2_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_3_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_4_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_5_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_6_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_7_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_8_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_9_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_10_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_11_Pin, SET); // Tắt LED
	  HAL_GPIO_WritePin(LED_1_GPIO_Port, LED_12_Pin, SET); // Tắt LED
}
void setNumberOnClock(int num){
    if (num < 0 || num > 11) {
        return; // Nếu số không hợp lệ, không làm gì cả
    }

	uint16_t num_select = num_stack_12[num];
	HAL_GPIO_WritePin(LED_1_GPIO_Port, num_select, RESET);
}
void clearNumberOnClock(int num){
	if (num < 0 || num > 11) {
	        return; // Nếu số không hợp lệ, không làm gì cả
	    }
	uint16_t num_select = num_stack_12[num];
	HAL_GPIO_WritePin(LED_1_GPIO_Port, num_select, SET);
}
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

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
