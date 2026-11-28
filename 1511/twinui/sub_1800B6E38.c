/*
 * XREFs of sub_1800B6E38 @ 0x1800B6E38
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_18020436C @ 0x18020436C (sub_18020436C.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802048E4 @ 0x1802048E4 (sub_1802048E4.c)
 */

void __fastcall sub_1800B6E38(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rsi
  int v5; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+20h] BYREF

  v2 = (_QWORD *)(a1 + 112);
  if ( *(_QWORD *)(a1 + 112) )
  {
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( (!CompareFileTime((const FILETIME *)(a1 + 120), &stru_18063D470)
       || CompareFileTime((const FILETIME *)(a1 + 120), &SystemTimeAsFileTime) > 0)
      && (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v2 + 88LL))(*v2, a2, &v5) >= 0
      && v5 )
    {
      ppvOut = 0LL;
      sub_1800CE624(&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806A6078, &stru_1806A9518, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 184LL))(ppvOut, *v2, 2LL);
        sub_1802048E4(*v2);
        sub_1800CA7D0(v2);
        *(_QWORD *)(a1 + 120) = 0LL;
      }
      sub_1800CE624(&ppvOut);
    }
  }
}
