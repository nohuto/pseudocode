/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x1800BCD34
 * Callers:
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCC94 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 * Callees:
 *     ??0VirtualDesktopWindowMoveManager@@QEAA@XZ @ 0x18006B894 (--0VirtualDesktopWindowMoveManager@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180076898 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180076994 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BCDF4 (-InternalRelease@-$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopWindowMoveManager,VirtualDesktopWindowMoveManager,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &>(
        VirtualDesktopWindowMoveManager **ppvObject,
        IVirtualDesktopWindowMoveManager **arg1,
        IVirtualDesktopCollection **arg2,
        IVirtualDesktopVisibilityPolicy **arg3)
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
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (VirtualDesktopWindowMoveManager *)operator new(0x68uLL, &std::nothrow);
  if ( v9 )
  {
    VirtualDesktopWindowMoveManager::VirtualDesktopWindowMoveManager(v9);
    v10 = *arg1;
    v12 = (VirtualDesktopWindowMoveManager *)v11;
    v13 = *arg3;
    v14 = *arg2;
    object.ptr_ = (VirtualDesktopWindowMoveManager *)v11;
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v11 + 40),
      v10);
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&v12->m_desktopCollection, v14);
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&v12->m_visibilityPolicy, v13);
    if ( v12 )
      v12->AddRef(v12);
    *ppvObject = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager>::InternalRelease(&object);
  return v4;
}
