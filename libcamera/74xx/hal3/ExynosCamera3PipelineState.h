/*
 * Copyright (C) 2026 The LineageOS Project
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef EXYNOS_CAMERA3_PIPELINE_STATE_H
#define EXYNOS_CAMERA3_PIPELINE_STATE_H

namespace android {

enum class ExynosCamera3PipelineState {
    UNCONFIGURED = 0,
    CONFIGURED,
    STARTING,
    RUNNING,
    FLUSHING,
    ERROR,
};

} // namespace android

#endif /* EXYNOS_CAMERA3_PIPELINE_STATE_H */
