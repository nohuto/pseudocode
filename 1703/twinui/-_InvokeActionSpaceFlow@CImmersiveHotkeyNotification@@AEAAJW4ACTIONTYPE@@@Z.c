/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028ADE0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18028AFE4 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ConvergedSharePlatform@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801FF27C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ConvergedSharePlatform@@@wil@@CAX_NW.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___ @ 0x180289B44 (Windows--Internal--ComTaskPool--QueueTask__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18028AAA0 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(
        CImmersiveHotkeyNotification *this,
        ACTIONTYPE actionType,
        unsigned __int64 a3)
{
  HRESULT MonitorForHotkeyNotification; // eax
  HRESULT v7; // ebx
  Windows::Internal::TaskApartment v8; // ecx
  CImmersiveHotkeyNotification::_InvokeActionSpaceFlow::__l2::<lambda_5ac42e17d14b71c9988b89e0b4b2a3d4> apartment; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+60h] [rbp+20h] BYREF
  HWND__ *hwndSource; // [rsp+68h] [rbp+28h] BYREF

  if ( actionType == AT_Share )
  {
    wil::Feature<__WilFeatureTraits_Feature_ConvergedSharePlatform>::ReportUsageToService((bool)this, Telemetry, a3);
    return 0LL;
  }
  else
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                     this,
                                     &monitor.ptr_,
                                     &hwndSource);
    v7 = MonitorForHotkeyNotification;
    if ( MonitorForHotkeyNotification >= 0 )
    {
      apartment.hwndSource = hwndSource;
      apartment.monitor = monitor;
      apartment.actionType = actionType;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&apartment.monitor);
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_5ac42e17d14b71c9988b89e0b4b2a3d4___(v8, &apartment);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&apartment.monitor);
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x2EAu,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2D5u,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        MonitorForHotkeyNotification);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return (unsigned int)v7;
  }
}
