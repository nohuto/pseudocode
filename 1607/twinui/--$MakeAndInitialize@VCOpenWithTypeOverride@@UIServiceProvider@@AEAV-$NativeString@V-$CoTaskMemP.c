/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7468
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1802C7580 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1802C7580.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x1802CA724 (--0COpenWithTypeOverride@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1802D4378 (-RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IUnknown **a3)
{
  COpenWithTypeOverride *v6; // rbx
  void *v7; // rax
  int v8; // edi
  COpenWithTypeOverride *v9; // rax
  void *v11; // [rsp+60h] [rbp+8h] BYREF
  COpenWithTypeOverride *v12; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v7 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v9 = COpenWithTypeOverride::COpenWithTypeOverride((COpenWithTypeOverride *)v7);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v12, (__int64)v9);
    v11 = 0LL;
    v6 = v12;
    v8 = COpenWithTypeOverride::RuntimeClassInitialize(v12, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(COpenWithTypeOverride *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v6 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(COpenWithTypeOverride *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v8;
}
