/*
 * XREFs of ??$MakeAndInitialize@VCShareFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D6B5C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D6E60 (-CreateInstance@-$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CShareFlow@@QEAA@XZ @ 0x1803D6CE8 (--0CShareFlow@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareFlow,IUnknown,>(IUnknown **result)
{
  CShareFlow *v2; // rax
  unsigned int v3; // edi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUnknown **); // rbx

  *result = 0LL;
  v2 = (CShareFlow *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    CShareFlow::CShareFlow(v2);
    v5 = v4;
    v3 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, result);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
