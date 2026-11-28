/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F51BC
 * Callers:
 *     ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5504 (-AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSw.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AllUpViewController@@QEAA@XZ @ 0x1802F53D8 (--0AllUpViewController@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F6304 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F6BC0 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewController,AllUpViewController,AllUpViewControllerInitializationArgs>(
        AllUpViewController **result,
        AllUpViewControllerInitializationArgs *<args_0>)
{
  AllUpViewController *v4; // rax
  int v5; // edi
  AllUpViewController *v6; // rax
  AllUpViewController *v7; // rbx
  Microsoft::WRL::ComPtr<AllUpViewController> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<AllUpViewController> allocator; // [rsp+40h] [rbp+18h]

  *result = 0LL;
  v4 = (AllUpViewController *)operator new(0xB0uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    AllUpViewController::AllUpViewController(v4);
    object.ptr_ = v6;
    v7 = v6;
    v5 = AllUpViewController::RuntimeClassInitialize(v6, <args_0>);
    if ( v5 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(&v7->refcount_);
      *result = v7;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
