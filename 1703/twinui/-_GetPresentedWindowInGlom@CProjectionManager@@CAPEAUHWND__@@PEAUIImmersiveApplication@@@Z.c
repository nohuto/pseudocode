/*
 * XREFs of ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1803C7A7C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1800A5760 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HWND__ *__fastcall CProjectionManager::_GetPresentedWindowInGlom(IImmersiveApplication *pGlom)
{
  IObjectCollection *ptr; // rbx
  HWND__ *v3; // rbx
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spWindows; // [rsp+48h] [rbp+18h] BYREF
  HWND__ *hwndPresented; // [rsp+50h] [rbp+20h] BYREF

  hwndPresented = 0LL;
  spWindows.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
  if ( pGlom->GetWindows(pGlom, IAGWF_STRONGLY_NAMED, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spWindows) >= 0 )
  {
    spWindow.ptr_ = 0LL;
    ptr = spWindows.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    if ( ptr->GetAt(ptr, 0, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow.ptr_) >= 0 )
      spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwndPresented);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  }
  v3 = hwndPresented;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
  return v3;
}
