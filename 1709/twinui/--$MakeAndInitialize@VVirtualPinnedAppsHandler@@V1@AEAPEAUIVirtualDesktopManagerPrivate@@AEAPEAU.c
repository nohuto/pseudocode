/*
 * XREFs of ??$MakeAndInitialize@VVirtualPinnedAppsHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualPinnedAppsHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x180069EE0
 * Callers:
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180069E30 (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ??0VirtualPinnedAppsHandler@@QEAA@XZ @ 0x18006A53C (--0VirtualPinnedAppsHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x18006A5E0 (-RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIV.c)
 *     ?InternalRelease@?$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AF00 (-InternalRelease@-$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualPinnedAppsHandler,VirtualPinnedAppsHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopRegistryHelpers * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        VirtualPinnedAppsHandler **result,
        IVirtualDesktopManagerPrivate **<args_0>,
        IVirtualDesktopRegistryHelpers **<args_1>,
        IVirtualDesktopVisibilityPolicy **<args_2>,
        IVirtualDesktopLock **<args_3>)
{
  VirtualPinnedAppsHandler *v9; // rax
  VirtualPinnedAppsHandler *v10; // rax
  VirtualPinnedAppsHandler *v11; // rbx
  int v12; // edi
  Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (VirtualPinnedAppsHandler *)operator new(0x78uLL, &std::nothrow);
  if ( v9 )
  {
    VirtualPinnedAppsHandler::VirtualPinnedAppsHandler(v9);
    v11 = v10;
    object.ptr_ = v10;
    v12 = VirtualPinnedAppsHandler::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
    if ( v12 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *result = v11;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
