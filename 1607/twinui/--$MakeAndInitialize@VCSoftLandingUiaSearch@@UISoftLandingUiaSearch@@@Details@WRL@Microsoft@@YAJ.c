/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x180510AD4
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x180510B68 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@@Details@WRL@M_ea_180510B68.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1805112AC (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch>(_QWORD *a1)
{
  CSoftLandingUiaSearch *v2; // rbx
  void *v3; // rax
  CSoftLandingUiaSearch *v4; // rax
  unsigned int v5; // edi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    v4 = CSoftLandingUiaSearch::CSoftLandingUiaSearch((CSoftLandingUiaSearch *)v3);
    v7 = 0LL;
    v2 = v4;
    v5 = (**(__int64 (__fastcall ***)(CSoftLandingUiaSearch *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80,
           a1);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v7);
  if ( v2 )
    (*(void (__fastcall **)(CSoftLandingUiaSearch *))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
