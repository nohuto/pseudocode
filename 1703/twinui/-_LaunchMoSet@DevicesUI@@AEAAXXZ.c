/*
 * XREFs of ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804F0F20
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804F0230 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801FB7BC (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804AD74C (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804AD7DC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804AD86C (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1804ADE64 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall DevicesUI::_LaunchMoSet(DevicesUI *this)
{
  const WCHAR *v2; // rcx
  HRESULT v3; // eax
  void (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rbx
  Microsoft::WRL::ComPtr<CLauncherUIMode> spSiteForExec; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ *hwndRoot[2]; // [rsp+40h] [rbp-C0h] BYREF
  CExecuteItem executeItem; // [rsp+50h] [rbp-B0h] BYREF

  spShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spShellItem.ptr_) >= 0 )
  {
    CExecuteItem::CExecuteItem(&executeItem, spShellItem.ptr_);
    executeItem._invokeInfo.fMask |= 0x400u;
    if ( (int)DUI_GetElementRootHWND(this, hwndRoot) >= 0 )
      CExecuteItem::SetInvokePointFromHWND(&executeItem, hwndRoot[0]);
    spSiteForExec.ptr_ = 0LL;
    LODWORD(hwndRoot[0]) = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSiteForExec);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
                &spSiteForExec.ptr_,
                (EC_HOST_UI_MODE *)hwndRoot) >= 0 )
    {
      spSiteForExec.ptr_->_monitorPref = AMP_SOURCE_MONITOR;
      spSiteForExec.ptr_->_placeModeOption = PMO_ALLOW;
      executeItem._invokeInfo.fMask |= 0x4000u;
      v2 = L"page=SettingsPagePCSystemDevices&action=SystemSettings_Device_Add&parameter=Miracast";
      if ( this->_dfFlags != DFF_PROJECT )
        v2 = L"page=SettingsPagePCSystemDevices";
      v3 = SHStrDupW(v2, &executeItem._pszParam);
      executeItem._invokeInfo.lpParametersW = executeItem._pszParam;
      if ( v3 >= 0 )
      {
        v4 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))((__int64)&spSiteForExec.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & -(__int64)(spSiteForExec.ptr_ != 0LL));
        SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem._punkSite);
        if ( v4 )
          (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, &executeItem._punkSite);
        CExecuteItem::Execute(&executeItem);
        SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem._punkSite);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSiteForExec);
    CExecuteItem::~CExecuteItem(&executeItem);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
}
