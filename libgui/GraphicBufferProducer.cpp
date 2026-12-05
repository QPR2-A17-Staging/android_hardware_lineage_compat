/*
 * Copyright (C) 2022-2023 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <gui/IGraphicBufferProducer.h>
#include <gui/Surface.h>
#include <new>
#include <stdint.h>
#include <vector>

using android::IGraphicBufferProducer;
using android::Surface;
using android::sp;

extern "C" void* _ZN7android7SurfaceC1ERKNS_2spINS_22IGraphicBufferProducerEEEb(
        void* thisptr, const sp<IGraphicBufferProducer>& bufferProducer, bool controlledByApp) {
    return new (thisptr) Surface(bufferProducer, controlledByApp);
}

extern "C" void*
_ZN7android7SurfaceC1ERKNS_2spINS_22IGraphicBufferProducerEEEbRKNS1_INS_7IBinderEEE(
        void* thisptr, const sp<IGraphicBufferProducer>& bufferProducer, bool controlledByApp,
        const sp<android::IBinder>& surfaceControlHandle) {
    return new (thisptr) Surface(bufferProducer, controlledByApp, surfaceControlHandle);
}

extern "C" void
_ZN7android18BnProducerListener18onBuffersDiscardedERKNSt3__16vectorIiNS1_9allocatorIiEEEE(
        void*, const std::vector<int>&) {}

extern "C" int _ZN7android30pushBlankBuffersToNativeWindowEP13ANativeWindow(void*) {
    return 0;
}
