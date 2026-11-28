/*
 * XREFs of ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1800279B0
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180042930 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     RtlpQueryPhysicalMemoryPolicy @ 0x180027A74 (RtlpQueryPhysicalMemoryPolicy.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD8F8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnAppRemovedFromBackstack(
        CIconicRepresentationLoader *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON __formal)
{
  unsigned int i; // edi
  IObjectCollection *ptr; // rbx
  unsigned int cWindows; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spWindows; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spWindow; // [rsp+40h] [rbp-10h] BYREF
  HWND__ *hwnd; // [rsp+48h] [rbp-8h] BYREF
  int fForceIconic; // [rsp+78h] [rbp+28h] BYREF

  RtlRunOnceExecuteOnce(&RtlpTestHookInit, (PRTL_RUN_ONCE_INIT_FN)RtlpTestHookInitialize, 0LL, 0LL);
  if ( RtlpQueryPhysicalMemoryPolicy((_RTL_PHYSICAL_MEMORY_INFO *)&fForceIconic) >= 0 && fForceIconic <= 10 )
  {
    spWindows.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
    if ( pApp->GetWindows(pApp, IAGWF_STRONGLY_NAMED, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)&spWindows) >= 0
      && spWindows.ptr_->GetCount(spWindows.ptr_, &cWindows) >= 0 )
    {
      for ( i = 0; i < cWindows; ++i )
      {
        spWindow.ptr_ = 0LL;
        ptr = spWindows.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
        if ( ptr->GetAt(ptr, i, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWindow.ptr_) >= 0
          && spWindow.ptr_->GetNativeWindow(spWindow.ptr_, &hwnd) >= 0 )
        {
          fForceIconic = 1;
          DwmSetWindowAttribute(hwnd, 7u, &fForceIconic, 4u);
          fForceIconic = 0;
          DwmSetWindowAttribute(hwnd, 7u, &fForceIconic, 4u);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
      }
    }
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spWindows);
  }
  return 0LL;
}
