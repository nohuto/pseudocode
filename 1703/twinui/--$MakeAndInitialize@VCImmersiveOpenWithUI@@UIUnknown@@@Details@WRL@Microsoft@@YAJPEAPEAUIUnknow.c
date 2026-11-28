/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180292830
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180293F40 (-CreateInstance@-$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ @ 0x180292CCC (--0CImmersiveOpenWithUI@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveOpenWithUI,IUnknown>(IUnknown **ppvObject)
{
  CImmersiveOpenWithUI *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rbx
  unsigned int v5; // edi

  *ppvObject = 0LL;
  v2 = (CImmersiveOpenWithUI *)operator new(0x788uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveOpenWithUI::CImmersiveOpenWithUI(v2);
    v4 = v3;
    v5 = (**v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, ppvObject);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v4)[2])(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
