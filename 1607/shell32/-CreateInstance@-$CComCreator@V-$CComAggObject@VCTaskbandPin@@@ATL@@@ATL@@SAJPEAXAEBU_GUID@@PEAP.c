/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1803C8260
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x180042F50 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x1803C8170 (--0-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x1803C8204 (--_G-$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComAggObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v7; // esi
  LPVOID v8; // rax
  __int64 (__fastcall ***v9)(void *, __int64, _QWORD *); // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x78);
  if ( v8 )
    v9 = (__int64 (__fastcall ***)(void *, __int64, _QWORD *))ATL::CComAggObject<CTaskbandPin>::CComAggObject<CTaskbandPin>(
                                                                (__int64)v8,
                                                                a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**v9)(v9, a2, a3);
    if ( v7 )
      ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(v9);
  }
  return v7;
}
