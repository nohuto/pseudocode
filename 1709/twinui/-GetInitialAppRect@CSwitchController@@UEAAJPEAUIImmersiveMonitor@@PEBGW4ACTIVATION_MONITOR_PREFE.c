/*
 * XREFs of ?GetInitialAppRect@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEBGW4ACTIVATION_MONITOR_PREFERENCE@@PEAUtagRECT@@@Z @ 0x180193F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z @ 0x1800244B8 (-_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATI.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchController::GetInitialAppRect(
        CSwitchController *this,
        IImmersiveMonitor *pDefaultMonitor,
        const wchar_t *pszAppId,
        ACTIVATION_MONITOR_PREFERENCE monitorPreference,
        tagRECT *prcApp)
{
  int MonitorForAppSwitchWithPreference; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp+8h] BYREF

  SetRectEmpty(prcApp);
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                        (CSwitchController *)((char *)this - 88),
                                        pDefaultMonitor,
                                        monitorPreference,
                                        pszAppId,
                                        &spMonitor.ptr_);
  if ( MonitorForAppSwitchWithPreference >= 0 )
    MonitorForAppSwitchWithPreference = spMonitor.ptr_->GetWorkArea(spMonitor.ptr_, prcApp);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
