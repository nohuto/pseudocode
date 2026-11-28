/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x18027BA80
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z @ 0x18027BB20 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@_ea_18027BB20.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18006B674 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1800DDBF4 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x1800DDF00 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory>(
        _QWORD *a1)
{
  CImmersiveWindowFactory *v2; // rax
  CImmersiveWindowFactory *v3; // rax
  CImmersiveWindowFactory *v4; // rbx
  volatile int *v5; // rdx
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(CImmersiveWindowFactory *, volatile int *); // rax
  CImmersiveWindowFactory *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v9, (__int64)v3);
    v4 = v9;
    v6 = (**(__int64 (__fastcall ***)(CImmersiveWindowFactory *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_cd292360_2763_4085_8a9f_74b224a29175,
           a1);
    v7 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v7 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v4, v5);
    else
      ((void (__fastcall *)(CImmersiveWindowFactory *))v7)(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
