/*
 * XREFs of ??$MakeAndInitialize@VVirtualPinnedAppsHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualPinnedAppsHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopRegistryHelpers@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x180036A60
 * Callers:
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800369B0 (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ??0VirtualPinnedAppsHandler@@QEAA@XZ @ 0x1800374C8 (--0VirtualPinnedAppsHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x180037634 (-RuntimeClassInitialize@VirtualPinnedAppsHandler@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIV.c)
 *     ?InternalRelease@?$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180077610 (-InternalRelease@-$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualPinnedAppsHandler,VirtualPinnedAppsHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopRegistryHelpers * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        VirtualPinnedAppsHandler **ppvObject,
        IVirtualDesktopManagerPrivate **arg1,
        IVirtualDesktopRegistryHelpers **arg2,
        IVirtualDesktopVisibilityPolicy **arg3,
        IVirtualDesktopLock **arg4)
{
  VirtualPinnedAppsHandler *v9; // rax
  VirtualPinnedAppsHandler *v10; // rax
  VirtualPinnedAppsHandler *v11; // rbx
  int v12; // edi
  Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (VirtualPinnedAppsHandler *)operator new(0x68uLL, &std::nothrow);
  if ( v9 )
  {
    VirtualPinnedAppsHandler::VirtualPinnedAppsHandler(v9);
    v11 = v10;
    object.ptr_ = v10;
    v12 = VirtualPinnedAppsHandler::RuntimeClassInitialize(v10, *arg1, *arg2, *arg3, *arg4);
    if ( v12 >= 0 )
    {
      if ( v11 )
        v11->AddRef(v11);
      *ppvObject = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::InternalRelease(&object);
  return (unsigned int)v12;
}
