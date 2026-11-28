/*
 * XREFs of ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EEF74
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EF0D0 (-CreateInstance@-$SimpleClassFactory@VCBadgeXMLParser@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBadgeXMLParser@@QEAA@XZ @ 0x1803EF014 (--0CBadgeXMLParser@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBadgeXMLParser,IUnknown>(_QWORD *a1)
{
  CBadgeXMLParser *v2; // rdi
  void *v3; // rax
  CBadgeXMLParser *v4; // rax
  unsigned int v5; // ebx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    memset(v3, 0, 0x30uLL);
    v4 = CBadgeXMLParser::CBadgeXMLParser((CBadgeXMLParser *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CBadgeXMLParser *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CBadgeXMLParser *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
