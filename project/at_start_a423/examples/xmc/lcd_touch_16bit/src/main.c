/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32a423_board.h"
#include "at32a423_clock.h"
#include "xmc_lcd.h"
#include "touch.h"

/** @addtogroup AT32A423_periph_examples
  * @{
  */

/** @addtogroup 423_XMC_lcd_touch_16bit XMC_lcd_touch_16bit
  * @{
  */

uint16_t point_color;

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  touch_struct = &touch_dev_struct;
  lcd_struct = &lcd_dev_struct;
  system_clock_config();
  at32_board_init();

  lcd_struct->lcd_init();
  point_color = GREEN;
  lcd_struct->lcd_clear(point_color);

  touch_struct->init();

  while(1)
  {
    touch_struct->touch_scan();
  }
}

/**
  * @}
  */

/**
  * @}
  */

