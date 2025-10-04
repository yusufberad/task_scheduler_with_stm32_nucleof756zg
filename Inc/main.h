/*
 * main.h
 *
 *  Created on: Oct 4, 2025
 *      Author: YudufBera
 */

#ifndef MAIN_H_
#define MAIN_H_

/* Stack calculations */

#define MAX_TASKS 					4

#define SIZE_TASK_STACK				1024U
#define SIZE_SCHED_STACK			1024U


#define SRAM_START					0x20010000U
#define SRAM_SIZE					( (240) * (1024) )
#define SRAM_END					( (SRAM_START) + (SRAM_SIZE) )



#define T1_STACK_START				(SRAM_END)
#define T2_STACK_START				( (SRAM_END) - (SIZE_TASK_STACK) )
#define T3_STACK_START				( (SRAM_END) - (2 * SIZE_TASK_STACK) )
#define T4_STACK_START				( (SRAM_END) - (3 * SIZE_TASK_STACK) )
#define SCHED_STACK_START			( (SRAM_END) - (4 * SIZE_TASK_STACK) )


#define TICK_HZ 					1000U
#define HSI_CLOCK					16000000U
#define SYSTICK_TIM_CLK				HSI_CLOCK

#endif /* MAIN_H_ */
