/*
 * Copyright (C) 2021 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <libinit_dalvik_heap.h>
#include <libinit_variant.h>

#include "vendor_init.h"

static const variant_info_t RMX3092_info = {
    .hwc_value = "CN",
    .sku_value = "",

    .brand = "Xiaomi",
    .device = "RMX3092",
    .model = "M2007J22C",
    .build_fingerprint = "Redmi/RMX3092/RMX3092:12/SP1A.210812.016/V13.0.3.0.SJECNXM:user/release-keys",

    .multisim = true,
    .nfc = false,
};

static const variant_info_t RMX3092g_info = {
    .hwc_value = "GL",
    .sku_value = "",

    .brand = "Xiaomi",
    .device = "RMX3092g",
    .model = "M2007J22G",
    .build_fingerprint = "Redmi/RMX3092g_global/RMX3092g:12/SP1A.210812.016/V13.0.3.0.SJEMIXM:user/release-keys",

    .multisim = true,
    .nfc = true,
};

static const variant_info_t RMX3092g_jp_info = {
    .hwc_value = "JP",
    .sku_value = "",

    .brand = "Xiaomi",
    .device = "RMX3092g",
    .model = "A001XM",
    .build_fingerprint = "Redmi/A001XM/RMX3092g:12/SP1A.210812.016/V13.0.2.0.SJEJPSB:user/release-keys",

    .multisim = false,
    .nfc = true,
};

static const std::vector<variant_info_t> variants = {
    RMX3092_info,
    RMX3092g_info,
    RMX3092g_jp_info,
};

void vendor_load_properties() {
    search_variant(variants);
    set_dalvik_heap();
}
