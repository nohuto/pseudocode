/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopsApi@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x180069A08
 * Callers:
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180069958 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ @ 0x180069AC0 (-InternalRelease@-$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopsApi@@QEAA@XZ @ 0x180071B9C (--0VirtualDesktopsApi@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopsApi@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@@Z @ 0x180071C54 (-RuntimeClassInitialize@VirtualDesktopsApi@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopsApi,VirtualDesktopsApi,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopLock * &>(
        VirtualDesktopsApi **result,
        IVirtualDesktopManagerPrivate **<args_0>,
        IVirtualDesktopCollection **<args_1>,
        IVirtualDesktopVisibilityPolicy **<args_2>,
        IVirtualDesktopWindowMoveManager **<args_3>,
        IVirtualDesktopLock **<args_4>)
{
  VirtualDesktopsApi *v10; // rax
  VirtualDesktopsApi *v11; // rax
  VirtualDesktopsApi *v12; // rbx
  IVirtualDesktopVisibilityPolicy *v13; // r9
  IVirtualDesktopCollection *v14; // r8
  int v15; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopsApi> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (VirtualDesktopsApi *)operator new(0x70uLL, &std::nothrow);
  if ( v10 )
  {
    VirtualDesktopsApi::VirtualDesktopsApi(v10);
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = v11;
    v15 = VirtualDesktopsApi::RuntimeClassInitialize(v11, *<args_0>, v14, v13, *<args_3>, *<args_4>);
    if ( v15 >= 0 )
    {
      if ( v12 )
        v12->AddRef(v12);
      *result = v12;
      v15 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopsApi>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
