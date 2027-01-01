/* SPDX-License-Identifier: GPL-2.0+ */
/* Hand-written standalone profile for Ruijie FG659Z (ZX279133, Denali NAND,
 * YT8821C@MDIO1 addr5 + ZX279201, MT7916, 256 MiB NAND, 512 MiB DDR).
 * SG659HZ-style 230 MiB shared UBI (ubiconcat0/1/2); keys/LEDs from OEM DTB;
 * PHY reset GPIO left released-only until active level is verified on hardware.
 */
/* Decoupled board profile for STAR-NET SG659HZ (zx279133-star-sg659hz.dts) */
#ifndef _ZWRT_BOARD_PROFILE_FG659Z_H_
#define _ZWRT_BOARD_PROFILE_FG659Z_H_

#define BOARD_SLUG                "fg659z"
#define BOARD_MODEL               "Ruijie FG659Z"
#define BOARD_SOC_NAME            "ZX279133"
#define BOARD_IS_GENERIC_PROBE    0
#if defined(CONFIG_ZWRT_PROBE_EDITION)
#define BOARD_BANNER_NAME         "fg659z ZX279133 [PROBE-RO]"
#define BOARD_PROMPT              "FG659Z-PROBE> "
#else
#define BOARD_BANNER_NAME         "fg659z ZX279133"
#define BOARD_PROMPT              "FG659Z-UBoot> "
#endif
#define BOARD_DTS_SOURCE          "zx279133-ruijie-fg659z.dts"
#define BOARD_LAYOUT_NAME         "zwrt-fg659z-dts"
#define BOARD_IS_ZX279132         0
#define BOARD_MTD1_SIZE           0x00200000U
#define BOARD_STOCK_ENV_SIZE      0x00020000U
#define BOARD_NAND_PAGE_SIZE      2048U
#define BOARD_EXT_PHY_MDIO_BUS    0x1U
#define BOARD_EXT_PHY_ADDR        0x5U
#define BOARD_HAS_EXT_LAN1        1
#define BOARD_HAS_GE_PORT0        0
#define BOARD_GE_PORT0_LAN        1U
#define BOARD_SECMON_START        0x9ff70000UL
#define BOARD_SFC_CS_OFF          0x2cUL
#define BOARD_SFC_CS_MASK         0x20000000U
/* Aligned with SG659HZ (same YT8821@MDIO1 addr5); 2.5G LAN1 path is
 * auto-detected at runtime by CONFIG_ZTE_ZX27913X_LAN1_2G5. */
#define BOARD_HAS_ZX279201        0
#define BOARD_SSP0_CFG_DEFAULT    0x78U
#define BOARD_SSP0_HAS_P1_1       1
#define BOARD_PRIMARY_XMAC        0U
#define BOARD_PRIMARY_HW_PORT     5U
#define BOARD_SERDES_LANE         0U
#define BOARD_WOE_EXT_32B         0
#define BOARD_GE_PORT1_LAN        2U
#define BOARD_GE_PORT2_LAN        3U
#define BOARD_GE_PORT3_LAN        4U
#define BOARD_PHY_RST_GPIO        (-1)
#define BOARD_PHY_RST_ACTIVE_LOW  1
#define BOARD_PHY_RST_REL_ONLY    1
#define BOARD_LED_IS_SR           0
#define BOARD_SR_DATA_GPIO        23U
#define BOARD_SR_CLK_GPIO         26U
#define BOARD_SR_LATCH_GPIO       27U
#define BOARD_SR_NUM_LEDS         16U
#define BOARD_SR_HAS_MAP          0
#define BOARD_RESET_KEY_GPIO      (0)
#define BOARD_RESET_KEY_ACT_LOW   1
#define BOARD_FENCE_START         0x00200000U
#define BOARD_FENCE_START_STR     "0x00200000"
#define BOARD_FENCE_MIB           2U
#define BOARD_FENCE_MIB_STR       "2"
#define BOARD_DTS_FENCE_END       0x0fe00000U
#define BOARD_RO_HOLE_START       0x00e00000U
#define BOARD_RO_HOLE_END         0x01b00000U
#define BOARD_HAS_DTS_TAIL_BBT    0
#define BOARD_DEF_KERN_OFF        0x00200000U
#define BOARD_DEF_KERN_SIZE       0x00600000U
#define BOARD_DEF_UBI_OFF         0x0aa00000U
#define BOARD_DEF_UBI_SIZE        0x05400000U
#define BOARD_BOOTMETA_OFF        0x00700000U
#define BOARD_HAS_DEDICATED_BOOTMETA 0
#define BOARD_PAD_CFG_COUNT       0U
#define BOARD_PAD_CFG_ITEMS       { 0, 0 }
#define BOARD_SR_ROLE_BITS        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1
#define BOARD_SR_NAMED_COUNT      0U
#define BOARD_SR_NAMED_ITEMS      { "", 0, -1 }
/* LED GPIOs from FG659Z OEM DTB (/soc/leds), all active-low; roles per zx_led_role. */
#define BOARD_GPIO_LED_COUNT      13U
#define BOARD_GPIO_LED_ITEMS \
	{ "power", 20U, 1U, 1U, 0 }, \
	{ "pon", 63U, 1U, 0U, 1 }, \
	{ "los", 34U, 1U, 0U, 2 }, \
	{ "net", 28U, 1U, 0U, 3 }, \
	{ "wlan", 65U, 1U, 0U, 4 }, \
	{ "wps", 16U, 1U, 0U, 5 }, \
	{ "usb1", 38U, 1U, 0U, 6 }, \
	{ "phone1", 21U, 1U, 0U, 7 }, \
	{ "lan1", 66U, 1U, 0U, 9 }, \
	{ "lan2", 67U, 1U, 0U, 10 }, \
	{ "lan3", 68U, 1U, 0U, 11 }, \
	{ "lan4", 69U, 1U, 0U, 12 }, \
	{ "pon_olt_g", 25U, 1U, 0U, -1 }
/* Keys from FG659Z OEM DTB (/soc/keys): reset=gpio0.0, wps=gpio1.7, wlan=gpio2.3. */
#define BOARD_KEY_COUNT           3U
#define BOARD_KEY_ITEMS           { "reset", 0U, 1U }, { "wps", 23U, 1U }, { "wlan", 35U, 1U }
#define BOARD_USER_PART_COUNT     4U
#define BOARD_USER_PART_ITEMS     { "kernel", 0x00200000U, 0x00600000U, 0U }, { "ubiconcat0", 0x00800000U, 0x00600000U, 1U }, { "ubiconcat1", 0x01b00000U, 0x08c00000U, 1U }, { "ubiconcat2", 0x0aa00000U, 0x05400000U, 1U }
#define BOARD_RO_PART_COUNT       6U
#define BOARD_RO_PART_ITEMS       { "boot", 0x00000000U, 0x00200000U, 0U }, { "usercfg", 0x00e00000U, 0x00900000U, 0U }, { "others", 0x01700000U, 0x00100000U, 0U }, { "wlan", 0x01800000U, 0x00300000U, 0U }, { "parameter tags", 0x0a700000U, 0x00300000U, 0U }, { "GN25L95_datas", 0x0fe00000U, 0x00200000U, 0U }

#endif /* _ZWRT_BOARD_PROFILE_FG659Z_H_ */
