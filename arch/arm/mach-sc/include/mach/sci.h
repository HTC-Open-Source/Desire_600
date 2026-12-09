/*
 * Copyright (C) 2012 Spreadtrum Communications Inc.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 */

u32 sci_glb_read(u32 reg, u32 msk);

int sci_glb_write(u32 reg, u32 val, u32 msk);

int sci_glb_set(u32 reg, u32 bit);

int sci_glb_clr(u32 reg, u32 bit);

#define sci_glb_raw_read(reg)           sci_glb_read(reg, -1UL)
#define sci_glb_raw_write(reg, val)     sci_glb_write(reg, val, -1UL)

#define sci_assert(condition)	do { WARN_ON(!(condition)); }while(0)

