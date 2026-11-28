/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x1800AC0A4
 * Callers:
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC004 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180021B80 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180021C40 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??0VirtualDesktopWindowMoveManager@@QEAA@XZ @ 0x18004DE74 (--0VirtualDesktopWindowMoveManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC160 (-InternalRelease@-$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopWindowMoveManager,VirtualDesktopWindowMoveManager,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &>(
        VirtualDesktopWindowMoveManager **result,
        IVirtualDesktopWindowMoveManager **<args_0>,
        IVirtualDesktopCollection **<args_1>,
        IVirtualDesktopVisibilityPolicy **<args_2>)
{
  unsigned int v4; // esi
  VirtualDesktopWindowMoveManager *v9; // rax
  IVirtualDesktopWindowMoveManager *v10; // rdx
  __int64 v11; // rax
  VirtualDesktopWindowMoveManager *v12; // r14
  IVirtualDesktopVisibilityPolicy *v13; // rdi
  IVirtualDesktopCollection *v14; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager> object; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v9 = (VirtualDesktopWindowMoveManager *)operator new(0x78uLL, &std::nothrow);
  if ( v9 )
  {
    VirtualDesktopWindowMoveManager::VirtualDesktopWindowMoveManager(v9);
    v10 = *<args_0>;
    v12 = (VirtualDesktopWindowMoveManager *)v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = (VirtualDesktopWindowMoveManager *)v11;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v11 + 56),
      v10);
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&v12->m_desktopCollection, v14);
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&v12->m_visibilityPolicy, v13);
    if ( v12 )
      v12->AddRef(v12);
    *result = v12;
    Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
