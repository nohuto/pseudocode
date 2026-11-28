/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAPEAUIUnknown@@@Z @ 0x18021E16C
 * Callers:
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180225150 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x18021E22C (--0COpenWithTypeOverride@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,IUnknown * &>(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  COpenWithTypeOverride *v5; // rbx
  COpenWithTypeOverride *v7; // rax
  int v8; // edi
  __int64 v9; // rdi

  *a1 = 0LL;
  v5 = 0LL;
  v7 = (COpenWithTypeOverride *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v5 = COpenWithTypeOverride::COpenWithTypeOverride(v7);
    v9 = *a2;
    (*(void (__fastcall **)(COpenWithTypeOverride *, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, *a3);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v5 + 40,
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(COpenWithTypeOverride *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(COpenWithTypeOverride *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v8;
}
