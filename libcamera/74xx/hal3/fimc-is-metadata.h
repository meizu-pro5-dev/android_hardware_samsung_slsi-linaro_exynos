/*
 * Exynos7420 Camera3 metadata ABI contract.
 *
 * Camera3 shares the fimc-is2 wire layout with the 74xx HAL1 driver.  Keep
 * the checks next to the 74xx Camera3 implementation so another SoC's HAL3
 * metadata header cannot be selected accidentally through include ordering.
 */

#ifndef EXYNOS_CAMERA_74XX_HAL3_FIMC_IS_METADATA_H_
#define EXYNOS_CAMERA_74XX_HAL3_FIMC_IS_METADATA_H_

#include "../fimc-is-metadata.h"

#if defined(__cplusplus)
#include <stddef.h>

static_assert(CAPTURE_NODE_MAX == 4,
        "Exynos7420 fimc-is2 expects four capture nodes");
static_assert(sizeof(struct camera2_shot_ext) == 30600,
        "Exynos7420 camera2_shot_ext ABI mismatch");
static_assert(offsetof(struct camera2_shot_ext, shot) == 376,
        "Exynos7420 camera2_shot offset mismatch");
static_assert(sizeof(struct camera2_shot) == 30224,
        "Exynos7420 camera2_shot ABI mismatch");
static_assert(offsetof(struct camera2_shot, ctl) == 0,
        "Exynos7420 camera2_ctl offset mismatch");
static_assert(offsetof(struct camera2_shot, dm) == 9848,
        "Exynos7420 camera2_dm offset mismatch");
static_assert(offsetof(struct camera2_shot, uctl) == 16184,
        "Exynos7420 camera2_uctl offset mismatch");
static_assert(offsetof(struct camera2_shot, udm) == 17496,
        "Exynos7420 camera2_udm offset mismatch");
static_assert(offsetof(struct camera2_shot, magicNumber) == 30216,
        "Exynos7420 shot magic relative offset mismatch");
static_assert(offsetof(struct camera2_shot_ext, shot) +
              offsetof(struct camera2_shot, magicNumber) == 30592,
        "Exynos7420 shot magic absolute offset mismatch");
#endif

#endif /* EXYNOS_CAMERA_74XX_HAL3_FIMC_IS_METADATA_H_ */
