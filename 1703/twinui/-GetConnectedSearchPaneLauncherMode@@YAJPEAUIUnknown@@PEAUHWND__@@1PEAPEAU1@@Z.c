/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804BFDBC
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801921D4 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804BFB30 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804BFB30.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804BFCF0 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(
        IUnknown *hwndSearchPane,
        HWND__ *hwndSearchResults,
        HWND__ *ppunkSiteForExec,
        IUnknown **punkSite)
{
  int v7; // edi
  CLauncherUIModeWithDesktopSwitch *ptr; // rbx
  CLauncherUIModeWithDesktopSwitch *v9; // rax
  IUnknown *v10; // rbx
  Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> spLauncherUISite; // [rsp+20h] [rbp-10h] BYREF
  IUnknown *punkSitea; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spunkSiteForExec; // [rsp+60h] [rbp+30h] BYREF
  EC_HOST_UI_MODE mode; // [rsp+78h] [rbp+48h] BYREF

  spunkSiteForExec.ptr_ = hwndSearchPane;
  punkSitea = 0LL;
  *punkSite = 0LL;
  v7 = DetermineHostMode(0LL, hwndSearchResults, &mode);
  if ( v7 >= 0 )
  {
    spLauncherUISite.ptr_ = 0LL;
    LODWORD(spunkSiteForExec.ptr_) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> >)&spLauncherUISite,
           &mode,
           (LAUNCHER_SERVICES_OPTIONS *)&spunkSiteForExec,
           &punkSitea);
    if ( v7 >= 0 )
    {
      spLauncherUISite.ptr_->_placeModeOption = PMO_ALLOW;
      ptr = spLauncherUISite.ptr_;
      ptr->_hMonitor = MonitorFromWindow(hwndSearchResults, 1u);
      ptr->_options |= 0x20u;
      v9 = spLauncherUISite.ptr_;
      spLauncherUISite.ptr_->_revertOption = RLO_TRYREVERT;
      v9->_hwndRevertSource = ppunkSiteForExec;
      spLauncherUISite.ptr_->_monitorPref = AMP_SOURCE_MONITOR;
      spLauncherUISite.ptr_->_desktopSwitchPreference = IDSO_CLOAK_FULLSCREEN_IMMERSIVE_BACKROUNDS;
      v10 = (IUnknown *)((__int64)&spLauncherUISite.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IShouldSwitchToDesktop,Microsoft::WRL::Details::InterfaceList<ILayoutPreferencesOnAppLaunch,Microsoft::WRL::Details::InterfaceList<IExecuteCommandHost,Microsoft::WRL::Details::InterfaceList<ILocalCopyDownloadSettings,Microsoft::WRL::Details::InterfaceList<IWakeOnRPCCalls,Microsoft::WRL::Details::InterfaceList<ILaunchTargetMonitor,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> & -(__int64)(spLauncherUISite.ptr_ != 0LL));
      spunkSiteForExec.ptr_ = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spunkSiteForExec);
      spunkSiteForExec.ptr_ = 0LL;
      *punkSite = v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSiteForExec);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLauncherUISite);
  }
  return (unsigned int)v7;
}
