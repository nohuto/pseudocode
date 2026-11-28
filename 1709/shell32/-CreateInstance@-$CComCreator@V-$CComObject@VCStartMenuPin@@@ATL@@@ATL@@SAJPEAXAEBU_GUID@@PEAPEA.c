/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1802B5618
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x1802B6430 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x1802B5380 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  CStartMenuPin *v7; // rax
  CStartMenuPin *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CStartMenuPin *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v7 )
    v8 = ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CStartMenuPin *, __int64, _QWORD *))v8)(v8, a2, a3);
    if ( v6 )
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v8 + 5) + 40LL))((__int64)v8 + 40, 1LL);
  }
  return v6;
}
