/*
 * XREFs of ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180228628
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801658E0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 *     ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180236710 (-v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z @ 0x180237770 (-ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z.c)
 *     ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z @ 0x180459660 (-SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?TargetMonitorChanged@CDragVisual@@UEAAXPEAUIImmersiveMonitor@@@Z @ 0x180459990 (-TargetMonitorChanged@CDragVisual@@UEAAXPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_GetScaleFactor(IUnknown *punk, DEVICE_SCALE_FACTOR *pScaleFactor)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+38h] [rbp+10h] BYREF
  HMONITOR__ *hMon; // [rsp+40h] [rbp+18h] BYREF

  spMonitor.ptr_ = 0LL;
  *pScaleFactor = SCALE_100_PERCENT;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  Service = IUnknown_QueryService(
              punk,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&spMonitor.ptr_);
  if ( Service >= 0 )
  {
    Service = spMonitor.ptr_->GetHandle(spMonitor.ptr_, &hMon);
    if ( Service >= 0 )
      Service = GetScaleFactorForMonitor(hMon, pScaleFactor);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)Service;
}
