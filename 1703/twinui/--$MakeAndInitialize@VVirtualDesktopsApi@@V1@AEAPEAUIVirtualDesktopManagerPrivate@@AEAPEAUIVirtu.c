/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopsApi@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BBB98
 * Callers:
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBAE8 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 * Callees:
 *     ??0VirtualDesktopsApi@@QEAA@XZ @ 0x180077258 (--0VirtualDesktopsApi@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopsApi@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@@Z @ 0x1800772FC (-RuntimeClassInitialize@VirtualDesktopsApi@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBC58 (-InternalRelease@-$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopsApi,VirtualDesktopsApi,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopLock * &>(
        VirtualDesktopsApi **ppvObject,
        IVirtualDesktopWindowMoveManager **arg1,
        IVirtualDesktopCollection **arg2,
        IVirtualDesktopVisibilityPolicy **arg3,
        IVirtualDesktopWindowMoveManager **arg4,
        IVirtualDesktopWindowMoveManager **arg5)
{
  VirtualDesktopsApi *v10; // rax
  VirtualDesktopsApi *v11; // rax
  VirtualDesktopsApi *v12; // rbx
  IVirtualDesktopVisibilityPolicy *v13; // r9
  IVirtualDesktopCollection *v14; // r8
  int v15; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopsApi> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v10 = (VirtualDesktopsApi *)operator new(0x60uLL, &std::nothrow);
  if ( v10 )
  {
    VirtualDesktopsApi::VirtualDesktopsApi(v10);
    v12 = v11;
    v13 = *arg3;
    v14 = *arg2;
    object.ptr_ = v11;
    v15 = VirtualDesktopsApi::RuntimeClassInitialize(v11, *arg1, v14, v13, *arg4, *arg5);
    if ( v15 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *ppvObject = v12;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopsApi>::InternalRelease(&object);
  return (unsigned int)v15;
}
