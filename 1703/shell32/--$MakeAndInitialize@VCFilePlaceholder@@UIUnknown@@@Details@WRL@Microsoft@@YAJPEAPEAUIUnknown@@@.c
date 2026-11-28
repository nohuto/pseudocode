/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholder@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037CBE4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D5C0 (-CreateInstance@-$SimpleClassFactory@VCFilePlaceholder@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x18037CCD8 (--0CFilePlaceholder@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholder,IUnknown>(_QWORD *a1)
{
  CFilePlaceholder *v2; // rax
  CFilePlaceholder *v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = (CFilePlaceholder *)operator new((DirectUI *)0x310, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = CFilePlaceholder::CFilePlaceholder(v2);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v7, (__int64)v3);
    v4 = (__int64)v7;
    v5 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
