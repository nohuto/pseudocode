/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180290F00
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B124 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802908A8 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801FB7BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18028AAA0 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1804ADEB8 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        CExecuteItem *executeItem,
        const wchar_t *appParsingName)
{
  HRESULT v6; // ebx
  IShellItem *ptr; // rdi
  int v8; // eax
  HRESULT v9; // eax
  HRESULT MonitorForHotkeyNotification; // eax
  Microsoft::WRL::ComPtr<CLauncherUIMode> siteForExec; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+40h] [rbp-10h] BYREF
  HMONITOR__ *hmon; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  EC_HOST_UI_MODE arg1; // [rsp+88h] [rbp+38h] BYREF

  shellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         appParsingName,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&shellItem.ptr_);
  if ( v6 >= 0 )
  {
    ptr = shellItem.ptr_;
    SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem->_pItems);
    v8 = SHCreateShellItemArrayFromShellItem(
           ptr,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (void **)&executeItem->_pItems);
    v6 = v8;
    if ( v8 >= 0 )
    {
      executeItem->_invokeInfo.fMask |= 0x400u;
      siteForExec.ptr_ = 0LL;
      arg1 = ECHUIM_SYSTEM_LAUNCHER;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&siteForExec);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
             &siteForExec.ptr_,
             &arg1);
      v6 = v9;
      if ( v9 >= 0 )
      {
        siteForExec.ptr_->_monitorPref = AMP_SOURCE_MONITOR;
        siteForExec.ptr_->_placeModeOption = PMO_ALLOW;
        monitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
        MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
                                         this,
                                         &monitor.ptr_,
                                         0LL);
        v6 = MonitorForHotkeyNotification;
        if ( MonitorForHotkeyNotification >= 0 )
        {
          if ( monitor.ptr_->GetHandle(monitor.ptr_, &hmon) >= 0 )
            CExecuteItem::SetInvokePointFromMonitor(executeItem, hmon);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x2B4u,
            "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            MonitorForHotkeyNotification);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2AFu,
          "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&siteForExec);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2ACu,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v8);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  return (unsigned int)v6;
}
