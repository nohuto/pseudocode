/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804BFCF0
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804BFDBC (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804BFECC (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punkSite, HWND__ *hwndHost, EC_HOST_UI_MODE *pMode)
{
  unsigned int v4; // edi
  int v7; // ebx
  Microsoft::WRL::ComPtr<IGetSearchLaunchModeForWindow> spGetSearchLaunchModeForWindow; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spGetSearchLaunchModeForWindowAsUnknown; // [rsp+58h] [rbp+20h] BYREF

  *pMode = ECHUIM_SYSTEM_LAUNCHER;
  v4 = 0;
  spGetSearchLaunchModeForWindowAsUnknown.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spGetSearchLaunchModeForWindowAsUnknown);
  if ( IUnknown_QueryService(
         punkSite,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)&spGetSearchLaunchModeForWindowAsUnknown.ptr_) >= 0 )
  {
    spGetSearchLaunchModeForWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetSearchLaunchModeForWindow);
    v7 = spGetSearchLaunchModeForWindowAsUnknown.ptr_->QueryInterface(
           spGetSearchLaunchModeForWindowAsUnknown.ptr_,
           &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           (void **)&spGetSearchLaunchModeForWindow);
    if ( v7 >= 0 )
      v7 = spGetSearchLaunchModeForWindow.ptr_->GetSearchLaunchModeForWindow(
             spGetSearchLaunchModeForWindow.ptr_,
             hwndHost,
             pMode);
    if ( v7 < 0 )
      *pMode = ECHUIM_SYSTEM_LAUNCHER;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGetSearchLaunchModeForWindow);
    if ( v7 >= 0 )
      v4 = v7;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spGetSearchLaunchModeForWindowAsUnknown);
  return v4;
}
