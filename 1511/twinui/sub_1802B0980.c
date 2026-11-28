/*
 * XREFs of sub_1802B0980 @ 0x1802B0980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0E6C @ 0x1802B0E6C (sub_1802B0E6C.c)
 */

__int64 __fastcall sub_1802B0980(__int64 a1, int a2, __int64 a3, int a4)
{
  int v5; // edx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = a2 - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      LODWORD(ppvOut[0]) = HIWORD(a4);
      HIDWORD(ppvOut[0]) = (unsigned __int16)a4;
      sub_1802B0E6C(a1, a3, ppvOut);
    }
  }
  else if ( IsCompositionActive() )
  {
    ppvOut[0] = 0LL;
    sub_1800CA7D0((__int64 *)ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 - 56), &stru_1805EF420, &stru_1805EF430, ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 120LL))(ppvOut[0]);
    sub_1800CA7D0((__int64 *)ppvOut);
  }
  return 0LL;
}
