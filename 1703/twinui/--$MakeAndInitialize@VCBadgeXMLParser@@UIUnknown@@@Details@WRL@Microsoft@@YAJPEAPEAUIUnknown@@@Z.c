/*
 * XREFs of ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802E2B6C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2C90 (-CreateInstance@-$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CBadgeXMLParser@@QEAA@XZ @ 0x1802E2BEC (--0CBadgeXMLParser@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBadgeXMLParser,IUnknown>(IUnknown **ppvObject)
{
  CBadgeXMLParser *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rdi
  unsigned int v5; // ebx

  *ppvObject = 0LL;
  v2 = (CBadgeXMLParser *)operator new(0x30uLL, &std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, sizeof(CBadgeXMLParser));
    CBadgeXMLParser::CBadgeXMLParser(v2);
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
