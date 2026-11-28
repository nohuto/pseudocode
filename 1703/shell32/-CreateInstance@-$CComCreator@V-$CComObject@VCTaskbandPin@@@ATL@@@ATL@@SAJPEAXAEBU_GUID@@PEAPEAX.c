/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180030880
 * Callers:
 *     CTaskbandPin_CreateInstance @ 0x180030870 (CTaskbandPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z @ 0x1800309E8 (--0-$CComObject@VCTaskbandPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180030A50 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CTaskbandPin>>::CreateInstance(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  __int64 (__fastcall ***v7)(void *, struct _GUID *, void **); // rbx
  __int64 (__fastcall *v8)(void *, struct _GUID *, void **); // rax
  unsigned int Interface; // eax

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x68, (unsigned __int64)a2);
  if ( v6 )
    v7 = (__int64 (__fastcall ***)(void *, struct _GUID *, void **))ATL::CComObject<CTaskbandPin>::CComObject<CTaskbandPin>(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = **v7;
    if ( v8 == ATL::CComObject<CTaskbandPin>::QueryInterface )
      Interface = ATL::CComObject<CTaskbandPin>::QueryInterface(v7, a2, a3);
    else
      Interface = v8(v7, a2, a3);
    v5 = Interface;
    if ( Interface )
      ((void (__fastcall *)(__int64 (__fastcall ***)(void *, struct _GUID *, void **), __int64))v7[4][5])(v7 + 4, 1LL);
  }
  return v5;
}
