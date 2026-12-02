/*
 * SPDX-License-Identifier: GPL-2.0-only
 *
 * eMMC partition table for the alps 825X_Pro (AutoChips AC8257).
 *
 * The AutoChips Android build generates this header (its partition table
 * generator, passed with ATC_LINUXINCLUDE by kenv.mk); it is not part of the
 * GPL package. The table below is the PartInfo array compiled into this
 * unit's stock kernel (42 entries: name[32], offset, size, rw_type[8]).
 *
 * sd.c reads it only for CONFIG_MMC_ATC_SW_WP, collecting runs of "RO"
 * partitions into software write-protect regions. The regions are off at
 * boot; they can only be enabled through debugfs.
 */

#ifndef __ATC_STORAGE_PARTITION_H__
#define __ATC_STORAGE_PARTITION_H__

#include <linux/types.h>

struct atc_part_info {
	char name[32];
	u64 part_offset;
	u64 part_size;
	char rw_type[8];
};

#define PART_NUM 42

static const struct atc_part_info PartInfo[PART_NUM] = {
	{ "preloader", 0x0000000000000000ULL, 0x0000000000040000ULL, "RO" },
	{ "pgpt",      0x0000000000000000ULL, 0x0000000000008000ULL, "RO" },
	{ "boot_para", 0x0000000000008000ULL, 0x0000000000100000ULL, "RW" },
	{ "recovery",  0x0000000000108000ULL, 0x0000000002000000ULL, "RO" },
	{ "para",      0x0000000002108000ULL, 0x0000000000080000ULL, "RW" },
	{ "expdb",     0x0000000002188000ULL, 0x0000000001400000ULL, "RW" },
	{ "nvcfg",     0x0000000003588000ULL, 0x0000000002000000ULL, "RW" },
	{ "nvdata",    0x0000000005588000ULL, 0x0000000004000000ULL, "RW" },
	{ "metadata",  0x0000000009588000ULL, 0x0000000002000000ULL, "RW" },
	{ "protect1",  0x000000000b588000ULL, 0x0000000000800000ULL, "RW" },
	{ "protect2",  0x000000000bd88000ULL, 0x0000000000a78000ULL, "RW" },
	{ "seccfg",    0x000000000c800000ULL, 0x0000000000800000ULL, "RW" },
	{ "persist",   0x000000000d000000ULL, 0x0000000003000000ULL, "RW" },
	{ "sec1",      0x0000000010000000ULL, 0x0000000000200000ULL, "RW" },
	{ "proinfo",   0x0000000010200000ULL, 0x0000000000300000ULL, "RW" },
	{ "md1img",    0x0000000010500000ULL, 0x0000000006400000ULL, "RW" },
	{ "spmfw",     0x0000000016900000ULL, 0x0000000000100000ULL, "RW" },
	{ "scp1",      0x0000000016a00000ULL, 0x0000000000100000ULL, "RW" },
	{ "scp2",      0x0000000016b00000ULL, 0x0000000000100000ULL, "RW" },
	{ "sspm_1",    0x0000000016c00000ULL, 0x0000000000100000ULL, "RW" },
	{ "sspm_2",    0x0000000016d00000ULL, 0x0000000000100000ULL, "RW" },
	{ "gz1",       0x0000000016e00000ULL, 0x0000000001000000ULL, "RW" },
	{ "gz2",       0x0000000017e00000ULL, 0x0000000001000000ULL, "RW" },
	{ "nvram",     0x0000000018e00000ULL, 0x0000000004000000ULL, "RW" },
	{ "arm2",      0x000000001ce00000ULL, 0x0000000002000000ULL, "RO" },
	{ "lk",        0x000000001ee00000ULL, 0x0000000000200000ULL, "RO" },
	{ "lk2",       0x000000001f000000ULL, 0x0000000000200000ULL, "RO" },
	{ "boot",      0x000000001f200000ULL, 0x0000000000a00000ULL, "RO" },
	{ "dtbo",      0x000000001fc00000ULL, 0x0000000000800000ULL, "RO" },
	{ "tee1",      0x0000000020400000ULL, 0x0000000000500000ULL, "RO" },
	{ "tee2",      0x0000000020900000ULL, 0x0000000000700000ULL, "RO" },
	{ "vendor",    0x0000000021000000ULL, 0x0000000040000000ULL, "RO" },
	{ "system",    0x0000000061000000ULL, 0x0000000080000000ULL, "RO" },
	{ "vbmeta",    0x00000000e1000000ULL, 0x0000000000800000ULL, "RW" },
	{ "logo",      0x00000000e1800000ULL, 0x0000000000800000ULL, "RW" },
	{ "metazone",  0x00000000e2000000ULL, 0x0000000000100000ULL, "RW" },
	{ "misc",      0x00000000e2100000ULL, 0x0000000000008000ULL, "RW" },
	{ "forfanzone",0x00000000e2108000ULL, 0x0000000000100000ULL, "RW" },
	{ "tszone",    0x00000000e2208000ULL, 0x0000000000100000ULL, "RW" },
	{ "avm",       0x00000000e2308000ULL, 0x00000000014f8000ULL, "RW" },
	{ "cache",     0x00000000e3800000ULL, 0x000000001b000000ULL, "RW" },
	{ "userdata",  0x00000000fe800000ULL, 0x00000000c0000000ULL, "RW" },
};

#endif /* __ATC_STORAGE_PARTITION_H__ */
