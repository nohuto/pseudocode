/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180042F64
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x180042F50 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x180043088 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800430F0 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, unsigned __int64, _QWORD *); // rax
  unsigned int Interface; // eax

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x68, a2);
  if ( v6 )
    v7 = ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = **(__int64 (__fastcall ***)(__int64, unsigned __int64, _QWORD *))v7;
    if ( (char *)v8 == (char *)ATL::CComObject<CTaskbandPin>::QueryInterface )
      Interface = ATL::CComObject<CTaskbandPin>::QueryInterface(v7, a2, a3);
    else
      Interface = v8(v7, a2, a3);
    v5 = Interface;
    if ( Interface )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v7 + 32) + 40LL))(v7 + 32, 1LL);
  }
  return v5;
}
