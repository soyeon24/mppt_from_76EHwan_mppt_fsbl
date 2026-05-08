/* USER CODE BEGIN Header */
/**
 ******************************************************************************
 * @file           : main.c
 * @brief          : Main program body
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
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "extmem_manager.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "stm32n6xx_nucleo_xspi.h"
#include "stm32n6xx_nucleo_errno.h"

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

XSPI_HandleTypeDef hxspi1;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_XSPI1_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */

/* USER CODE END 0 */

/**
 * @brief  The application entry point.
 * @retval int
 */
//int main(void) {
//
//	/* USER CODE BEGIN 1 */
//
//	/* USER CODE END 1 */
//
//	/* MCU Configuration--------------------------------------------------------*/
//	HAL_Init();
//
//	/* USER CODE BEGIN Init */
//
//	/* USER CODE END Init */
//
//	/* Configure the system clock */
//	SystemClock_Config();
//
//	/* USER CODE BEGIN SysInit */
//
//	/* USER CODE END SysInit */
//
//	/* Initialize all configured peripherals */
//	MX_GPIO_Init();
//	MX_XSPI2_Init();
//	MX_EXTMEM_MANAGER_Init();
//	/* USER CODE BEGIN 2 */
//	__HAL_RCC_AXISRAM2_MEM_CLK_ENABLE();
//	__HAL_RCC_AXISRAM3_MEM_CLK_ENABLE();
//	__HAL_RCC_AXISRAM4_MEM_CLK_ENABLE();
//	__HAL_RCC_AXISRAM5_MEM_CLK_ENABLE();
//	__HAL_RCC_AXISRAM6_MEM_CLK_ENABLE();
//	BSP_XSPI_NOR_Init_t xspiInit;
//	xspiInit.InterfaceMode = MX25UM51245G_OPI_MODE;
//	xspiInit.TransferRate = MX25UM51245G_DTR_TRANSFER;
//	BSP_XSPI_NOR_Init(0, &xspiInit);
//	BSP_XSPI_NOR_EnableMemoryMappedMode(0);
//	MODIFY_REG(XSPI2->CR, XSPI_CR_NOPREF, HAL_XSPI_AUTOMATIC_PREFETCH_DISABLE);
//
//	/* USER CODE END 2 */
//
//	/* Launch the application */
//	if (BOOT_OK != BOOT_Application()) {
//		Error_Handler();
//	}
//	/* Infinite loop */
//	/* USER CODE BEGIN WHILE */
//	while (1) {
////		HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_0);
////		HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_8);
////		HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_10);
////		HAL_Delay(10);
//
//		/* USER CODE END WHILE */
//
//		/* USER CODE BEGIN 3 */
//	}
//	/* USER CODE END 3 */
//}


//int main(void) {
//    /* 1. 최우선적으로 워치독 밥 주기 (직접 레지스터 접근) */
//    // IWDG->KR = 0xAAAA (카운터 리로드 키)
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    HAL_Init();
//    SystemClock_Config();
//
//    /* 2. 초기화 함수들 사이사이에 밥 주기 넣어주기 */
//    MX_GPIO_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    MX_XSPI2_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    MX_EXTMEM_MANAGER_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    /* ... 나머지 코드 ... */
//    if (BOOT_OK != BOOT_Application()) {
//        Error_Handler();
//    }
//
//    while (1) {
//        // 여기는 도달하지 않아야 정상입니다 (Application으로 점프하므로)
//        *((volatile uint32_t *)0x44011000) = 0xAAAA;
//    }
//}


//int main(void) {
//
//    /* 💡 워치독 타임아웃 방지 (하드웨어 리셋 방어용) */
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    /* MCU Configuration--------------------------------------------------------*/
//    HAL_Init();
//
//    /* Configure the system clock */
//    SystemClock_Config();
//
//    /* Initialize all configured peripherals */
//    MX_GPIO_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    MX_XSPI1_Init(); // 💡 XSPI1 으로 초기화
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    MX_EXTMEM_MANAGER_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    /* USER CODE BEGIN 2 */
//    __HAL_RCC_AXISRAM2_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM3_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM4_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM5_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM6_MEM_CLK_ENABLE();
//
//    BSP_XSPI_NOR_Init_t xspiInit;
//    xspiInit.InterfaceMode = MX25UM51245G_OPI_MODE;
//    xspiInit.TransferRate = MX25UM51245G_DTR_TRANSFER;
//    BSP_XSPI_NOR_Init(0, &xspiInit);
//    BSP_XSPI_NOR_EnableMemoryMappedMode(0);
//
//    /* 💡 XSPI2 -> XSPI1 레지스터 변경 */
//    MODIFY_REG(XSPI1->CR, XSPI_CR_NOPREF, HAL_XSPI_AUTOMATIC_PREFETCH_DISABLE);
//
//    /* USER CODE END 2 */
//
//    /* Launch the application */
//    if (BOOT_OK != BOOT_Application()) {
//        Error_Handler();
//    }
//
//    /* Infinite loop */
//    while (1) {
//        *((volatile uint32_t *)0x44011000) = 0xAAAA;
//    }
//}

//int main(void) {
//
//    /* 💡 워치독 타임아웃 방지 (하드웨어 리셋 방어용) */
//    *((volatile uint32_t *)0x44011000) = 0xAAAA;
//
//    /* MCU Configuration--------------------------------------------------------*/
//    HAL_Init();
//
//    /* Configure the system clock */
//    SystemClock_Config();
//
//    /* Initialize all configured peripherals */
//    MX_GPIO_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    MX_XSPI1_Init(); // 💡 XSPI1 으로 초기화
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    MX_EXTMEM_MANAGER_Init();
//    *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//
//    /* USER CODE BEGIN 2 */
//    __HAL_RCC_AXISRAM2_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM3_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM4_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM5_MEM_CLK_ENABLE();
//    __HAL_RCC_AXISRAM6_MEM_CLK_ENABLE();
//
//    BSP_XSPI_NOR_Init_t xspiInit;
//    xspiInit.InterfaceMode = MX25UM51245G_OPI_MODE;
//    xspiInit.TransferRate = MX25UM51245G_DTR_TRANSFER;
//    BSP_XSPI_NOR_Init(0, &xspiInit);
//    BSP_XSPI_NOR_EnableMemoryMappedMode(0);
//
//    /* 💡 XSPI2 -> XSPI1 레지스터 변경 */
//    MODIFY_REG(XSPI1->CR, XSPI_CR_NOPREF, HAL_XSPI_AUTOMATIC_PREFETCH_DISABLE);
//
//    /* USER CODE END 2 */
//    /* Initialize all configured peripherals */
//    /* Initialize all configured peripherals */
//    /* Initialize all configured peripherals */
//    /* Initialize all configured peripherals */
//    /* Initialize all configured peripherals */
//    /* Initialize all configured peripherals */
//        MX_GPIO_Init();
//
//        /* 🚨 2개 동시 켜기 테스트: PG0과 PG8을 동시에 켜고 끕니다. */
//        while (1) {
//
//            /* 1. LED 2개(PG0, PG8) 동시 켬 / 나머지(PG10) 끔 */
//            *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_8, GPIO_PIN_SET); // 2개 켬 (SET = ON)
//            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_RESET);           // 1개 끔 (RESET = OFF)
//
//            for (volatile uint32_t i = 0; i < 50000000; i++); // 약 0.5초 대기
//
//            /* 2. 모든 LED 끔 */
//            *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
//            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_8 | GPIO_PIN_10, GPIO_PIN_RESET); // 3개 전부 끔
//
//            for (volatile uint32_t i = 0; i < 50000000; i++); // 약 0.5초 대기
//
//        }
//
//        MX_XSPI1_Init(); // <--- 여기까지 오지 않음
////        MX_GPIO_Init();
////        *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
////
////        /* 🚨 증명 테스트: 에러 터지기 직전인 여기서 루프를 돌려버립니다! */
////        while (1) {
////            *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0, GPIO_PIN_SET);
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_8 | GPIO_PIN_10, GPIO_PIN_RESET);
////            HAL_Delay(500);
////
////            *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_8, GPIO_PIN_SET);
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_10, GPIO_PIN_RESET);
////            HAL_Delay(500);
////
////            *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);
////            HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_8, GPIO_PIN_RESET);
////            HAL_Delay(500);
////        }
////
////        MX_XSPI1_Init(); // <--- 원래 여기서 뻗고 있었음!!
//    /* 💡 어플리케이션으로 점프하는 기능은 잠시 꺼둡니다. (여기서 바로 LED를 켜기 위함) */
//    // if (BOOT_OK != BOOT_Application()) {
//    //     Error_Handler();
//    // }
//
//    /* Infinite loop (LED가 500ms마다 하나씩 돌아가면서 켜집니다!) */
////    while (1) {
////
////        /* 1. 첫 번째 LED (PG0) 켬 / 나머지 끔 */
////        *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0, GPIO_PIN_SET);
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_8 | GPIO_PIN_10, GPIO_PIN_RESET);
////        HAL_Delay(500);
////
////        /* 2. 두 번째 LED (PG8) 켬 / 나머지 끔 */
////        *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_8, GPIO_PIN_SET);
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_10, GPIO_PIN_RESET);
////        HAL_Delay(500);
////
////        /* 3. 세 번째 LED (PG10) 켬 / 나머지 끔 */
////        *((volatile uint32_t *)0x44011000) = 0xAAAA; // 워치독 밥주기
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_10, GPIO_PIN_SET);
////        HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_8, GPIO_PIN_RESET);
////        HAL_Delay(500);
////    }
//}


int main(void) {

    /* MCU Configuration--------------------------------------------------------*/
    HAL_Init();

    /* Configure the system clock */
    SystemClock_Config();

    /* Initialize all configured peripherals */
    MX_GPIO_Init();

    /* 🚨 사약 코드 모두 제거! 가장 순수한 토글(깜빡임) 루프 */
    while (1) {

        /* 1. 첫 번째 LED(PG0) 상태 뒤집기 (켜져있으면 끄고, 꺼져있으면 켬) */
        HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_0);
        for (volatile uint32_t i = 0; i < 20000000; i++); // 딜레이

        /* 2. 두 번째 LED(PG8) 상태 뒤집기 */
        HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_8);
        for (volatile uint32_t i = 0; i < 20000000; i++); // 딜레이

        /* 3. 세 번째 LED(PG10) 상태 뒤집기 */
        HAL_GPIO_TogglePin(GPIOG, GPIO_PIN_10);
        for (volatile uint32_t i = 0; i < 20000000; i++); // 딜레이

    }
}


/* USER CODE BEGIN CLK 1 */
/* USER CODE END CLK 1 */

/**
 * @brief System Clock Configuration
 * @retval None
 */
void SystemClock_Config(void) {
	RCC_OscInitTypeDef RCC_OscInitStruct = { 0 };
	RCC_ClkInitTypeDef RCC_ClkInitStruct = { 0 };

	/** Configure the System Power Supply
	 */
	if (HAL_PWREx_ConfigSupply(PWR_EXTERNAL_SOURCE_SUPPLY) != HAL_OK) {
		Error_Handler();
	}

	/** Configure the main internal regulator output voltage
	 */
	if (HAL_PWREx_ControlVoltageScaling(PWR_REGULATOR_VOLTAGE_SCALE1)
			!= HAL_OK) {
		Error_Handler();
	}

	/* Enable HSI */
	RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
	RCC_OscInitStruct.HSIState = RCC_HSI_ON;
	RCC_OscInitStruct.HSIDiv = RCC_HSI_DIV1;
	RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
	RCC_OscInitStruct.PLL1.PLLState = RCC_PLL_NONE;
	RCC_OscInitStruct.PLL2.PLLState = RCC_PLL_NONE;
	RCC_OscInitStruct.PLL3.PLLState = RCC_PLL_NONE;
	RCC_OscInitStruct.PLL4.PLLState = RCC_PLL_NONE;
	if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK) {
		Error_Handler();
	}

	/** Get current CPU/System buses clocks configuration and if necessary switch
	 to intermediate HSI clock to ensure target clock can be set
	 */
	HAL_RCC_GetClockConfig(&RCC_ClkInitStruct);
	if ((RCC_ClkInitStruct.CPUCLKSource == RCC_CPUCLKSOURCE_IC1)
			|| (RCC_ClkInitStruct.SYSCLKSource == RCC_SYSCLKSOURCE_IC2_IC6_IC11)) {
		RCC_ClkInitStruct.ClockType = (RCC_CLOCKTYPE_CPUCLK
				| RCC_CLOCKTYPE_SYSCLK);
		RCC_ClkInitStruct.CPUCLKSource = RCC_CPUCLKSOURCE_HSI;
		RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
		if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct) != HAL_OK) {
			/* Initialization Error */
			Error_Handler();
		}
	}

	/** Initializes the RCC Oscillators according to the specified parameters
	 * in the RCC_OscInitTypeDef structure.
	 */
	RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_NONE;
	RCC_OscInitStruct.PLL1.PLLState = RCC_PLL_ON;
	RCC_OscInitStruct.PLL1.PLLSource = RCC_PLLSOURCE_HSI;
	RCC_OscInitStruct.PLL1.PLLM = 2;
	RCC_OscInitStruct.PLL1.PLLN = 75;
	RCC_OscInitStruct.PLL1.PLLFractional = 0;
	RCC_OscInitStruct.PLL1.PLLP1 = 1;
	RCC_OscInitStruct.PLL1.PLLP2 = 1;
	RCC_OscInitStruct.PLL2.PLLState = RCC_PLL_ON;
	RCC_OscInitStruct.PLL2.PLLSource = RCC_PLLSOURCE_HSI;
	RCC_OscInitStruct.PLL2.PLLM = 4;
	RCC_OscInitStruct.PLL2.PLLN = 75;
	RCC_OscInitStruct.PLL2.PLLFractional = 0;
	RCC_OscInitStruct.PLL2.PLLP1 = 2;
	RCC_OscInitStruct.PLL2.PLLP2 = 1;
	RCC_OscInitStruct.PLL3.PLLState = RCC_PLL_NONE;
	RCC_OscInitStruct.PLL4.PLLState = RCC_PLL_NONE;
	if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK) {
		Error_Handler();
	}

	/** Initializes the CPU, AHB and APB buses clocks
	 */
	RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_CPUCLK | RCC_CLOCKTYPE_HCLK
			| RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2
			| RCC_CLOCKTYPE_PCLK5 | RCC_CLOCKTYPE_PCLK4;
	RCC_ClkInitStruct.CPUCLKSource = RCC_CPUCLKSOURCE_IC1;
	RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_IC2_IC6_IC11;
	RCC_ClkInitStruct.AHBCLKDivider = RCC_HCLK_DIV2;
	RCC_ClkInitStruct.APB1CLKDivider = RCC_APB1_DIV1;
	RCC_ClkInitStruct.APB2CLKDivider = RCC_APB2_DIV1;
	RCC_ClkInitStruct.APB4CLKDivider = RCC_APB4_DIV1;
	RCC_ClkInitStruct.APB5CLKDivider = RCC_APB5_DIV1;
	RCC_ClkInitStruct.IC1Selection.ClockSelection = RCC_ICCLKSOURCE_PLL2;
	RCC_ClkInitStruct.IC1Selection.ClockDivider = 1;
	RCC_ClkInitStruct.IC2Selection.ClockSelection = RCC_ICCLKSOURCE_PLL1;
	RCC_ClkInitStruct.IC2Selection.ClockDivider = 6;
	RCC_ClkInitStruct.IC6Selection.ClockSelection = RCC_ICCLKSOURCE_PLL1;
	RCC_ClkInitStruct.IC6Selection.ClockDivider = 3;
	RCC_ClkInitStruct.IC11Selection.ClockSelection = RCC_ICCLKSOURCE_PLL1;
	RCC_ClkInitStruct.IC11Selection.ClockDivider = 3;

	if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct) != HAL_OK) {
		Error_Handler();
	}
}

static void MX_XSPI1_Init(void) {
    /* 💡 함수 내용 전체를 XSPI1 에 맞게 수정했습니다. */
    XSPIM_CfgTypeDef sXspiManagerCfg = { 0 };

    hxspi1.Instance = XSPI1;
    hxspi1.Init.FifoThresholdByte = 4;
    hxspi1.Init.MemoryMode = HAL_XSPI_SINGLE_MEM;
    hxspi1.Init.MemoryType = HAL_XSPI_MEMTYPE_MICRON;
    hxspi1.Init.MemorySize = HAL_XSPI_SIZE_1GB;
    hxspi1.Init.ChipSelectHighTimeCycle = 1;
    hxspi1.Init.FreeRunningClock = HAL_XSPI_FREERUNCLK_DISABLE;
    hxspi1.Init.ClockMode = HAL_XSPI_CLOCK_MODE_0;
    hxspi1.Init.WrapSize = HAL_XSPI_WRAP_NOT_SUPPORTED;
    hxspi1.Init.ClockPrescaler = 0;
    hxspi1.Init.SampleShifting = HAL_XSPI_SAMPLE_SHIFT_NONE;
    hxspi1.Init.DelayHoldQuarterCycle = HAL_XSPI_DHQC_ENABLE;
    hxspi1.Init.ChipSelectBoundary = HAL_XSPI_BONDARYOF_NONE;
    hxspi1.Init.MaxTran = 0;
    hxspi1.Init.Refresh = 0;
    hxspi1.Init.MemorySelect = HAL_XSPI_CSSEL_NCS1;

    if (HAL_XSPI_Init(&hxspi1) != HAL_OK) {
        Error_Handler();
    }

    sXspiManagerCfg.nCSOverride = HAL_XSPI_CSSEL_OVR_NCS1;
    sXspiManagerCfg.IOPort = HAL_XSPIM_IOPORT_1; // 💡 IOPORT_2 -> IOPORT_1 변경
    sXspiManagerCfg.Req2AckTime = 1;

    if (HAL_XSPIM_Config(&hxspi1, &sXspiManagerCfg, HAL_XSPI_TIMEOUT_DEFAULT_VALUE) != HAL_OK) {
        Error_Handler();
    }
}

/**
 * @brief XSPI2 Initialization Function
 * @param None
 * @retval None
 */
//static void MX_XSPI2_Init(void) {
//
//	/* USER CODE BEGIN XSPI2_Init 0 */
//
//	/* USER CODE END XSPI2_Init 0 */
//
//	XSPIM_CfgTypeDef sXspiManagerCfg = { 0 };
//
//	/* USER CODE BEGIN XSPI2_Init 1 */
//
//	/* USER CODE END XSPI2_Init 1 */
//	/* XSPI2 parameter configuration*/
//	hxspi2.Instance = XSPI2;
//	hxspi2.Init.FifoThresholdByte = 4;
//	hxspi2.Init.MemoryMode = HAL_XSPI_SINGLE_MEM;
//	hxspi2.Init.MemoryType = HAL_XSPI_MEMTYPE_MICRON;
//	hxspi2.Init.MemorySize = HAL_XSPI_SIZE_1GB;
//	hxspi2.Init.ChipSelectHighTimeCycle = 1;
//	hxspi2.Init.FreeRunningClock = HAL_XSPI_FREERUNCLK_DISABLE;
//	hxspi2.Init.ClockMode = HAL_XSPI_CLOCK_MODE_0;
//	hxspi2.Init.WrapSize = HAL_XSPI_WRAP_NOT_SUPPORTED;
//	hxspi2.Init.ClockPrescaler = 0;
//	hxspi2.Init.SampleShifting = HAL_XSPI_SAMPLE_SHIFT_NONE;
//	hxspi2.Init.DelayHoldQuarterCycle = HAL_XSPI_DHQC_ENABLE;
//	hxspi2.Init.ChipSelectBoundary = HAL_XSPI_BONDARYOF_NONE;
//	hxspi2.Init.MaxTran = 0;
//	hxspi2.Init.Refresh = 0;
//	hxspi2.Init.MemorySelect = HAL_XSPI_CSSEL_NCS1;
//	if (HAL_XSPI_Init(&hxspi2) != HAL_OK) {
//		Error_Handler();
//	}
//	sXspiManagerCfg.nCSOverride = HAL_XSPI_CSSEL_OVR_NCS1;
//	sXspiManagerCfg.IOPort = HAL_XSPIM_IOPORT_2;
//	sXspiManagerCfg.Req2AckTime = 1;
//	if (HAL_XSPIM_Config(&hxspi2, &sXspiManagerCfg,
//			HAL_XSPI_TIMEOUT_DEFAULT_VALUE) != HAL_OK) {
//		Error_Handler();
//	}
//	/* USER CODE BEGIN XSPI2_Init 2 */
//
//	/* USER CODE END XSPI2_Init 2 */
//
//}

/**
 * @brief GPIO Initialization Function
 * @param None
 * @retval None
 */
static void MX_GPIO_Init(void) {
	GPIO_InitTypeDef GPIO_InitStruct = { 0 };
	/* USER CODE BEGIN MX_GPIO_Init_1 */

	/* USER CODE END MX_GPIO_Init_1 */

	/* GPIO Ports Clock Enable */
	__HAL_RCC_GPIOC_CLK_ENABLE();
	__HAL_RCC_GPIOH_CLK_ENABLE();
	__HAL_RCC_GPIOB_CLK_ENABLE();
	__HAL_RCC_GPIOE_CLK_ENABLE();
	__HAL_RCC_GPION_CLK_ENABLE();
	__HAL_RCC_GPIOA_CLK_ENABLE();
	__HAL_RCC_GPIOG_CLK_ENABLE();

	/*Configure GPIO pin Output Level */
	HAL_GPIO_WritePin(GPIOG, GPIO_PIN_0 | GPIO_PIN_10 | GPIO_PIN_8,
			GPIO_PIN_RESET);

	/*Configure GPIO pin : I2C1_SDA_Pin */
	GPIO_InitStruct.Pin = I2C1_SDA_Pin;
	GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	GPIO_InitStruct.Alternate = GPIO_AF4_I2C1;
	HAL_GPIO_Init(I2C1_SDA_GPIO_Port, &GPIO_InitStruct);

	/*Configure GPIO pin : I2CA_SCL_Pin */
	GPIO_InitStruct.Pin = I2CA_SCL_Pin;
	GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	GPIO_InitStruct.Alternate = GPIO_AF4_I2C1;
	HAL_GPIO_Init(I2CA_SCL_GPIO_Port, &GPIO_InitStruct);

	/*Configure GPIO pins : I2C2_SDA_Pin I2C2_SCL_Pin */
	GPIO_InitStruct.Pin = I2C2_SDA_Pin | I2C2_SCL_Pin;
	GPIO_InitStruct.Mode = GPIO_MODE_AF_OD;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	GPIO_InitStruct.Alternate = GPIO_AF4_I2C2;
	HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

	/*Configure GPIO pins : PA10 UCPD1_VSENSE_Pin */
	GPIO_InitStruct.Pin = GPIO_PIN_10 | UCPD1_VSENSE_Pin;
	GPIO_InitStruct.Mode = GPIO_MODE_ANALOG;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

	/*Configure GPIO pins : PG0 PG10 PG8 */
	GPIO_InitStruct.Pin = GPIO_PIN_0 | GPIO_PIN_10 | GPIO_PIN_8;
	GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
	GPIO_InitStruct.Pull = GPIO_NOPULL;
	GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
	HAL_GPIO_Init(GPIOG, &GPIO_InitStruct);

	/* USER CODE BEGIN MX_GPIO_Init_2 */

	/* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */

/* USER CODE END 4 */

/**
 * @brief  This function is executed in case of error occurrence.
 * @retval None
 */
void Error_Handler(void) {
	/* USER CODE BEGIN Error_Handler_Debug */
	/* User can add his own implementation to report the HAL error return state */
	__disable_irq();
	while (1) {
	}
	/* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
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
