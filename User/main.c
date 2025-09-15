/** 
 ******************************************************************************
  * @attention
  * 实验平台:SJU积木式单片机学习套件 
 ******************************************************************************
 **/
	
#include "stm32f10x.h"
#include "./beep/bsp_beep.h"

void Delay(__IO u32 nCount); 

/**
  * @brief  主函数
  * @param  无  
  * @retval 无
  */
int main(void)
{	
	/* BEEP GPIO 初始化 */
	BEEP_GPIO_Config();	

	while(1)
	{		
		BEEP( ON ); 			  // 响
		Delay(0x1FFFFF);	
		BEEP( OFF );		  // 不响
		Delay(0x1FFFFF);
	}
}

void Delay(__IO uint32_t nCount)	 //简单的延时函数
{
	for(; nCount != 0; nCount--);
}
/*********************************************END OF FILE**********************/
