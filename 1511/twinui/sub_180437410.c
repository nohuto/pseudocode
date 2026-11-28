/*
 * XREFs of sub_180437410 @ 0x180437410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180437410(__int64 a1, __int64 a2)
{
  int v5; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A5FC8, &stru_1806B7508, &ppvOut) >= 0
    && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0
    && v5 == 3 )
  {
    *(_QWORD *)(a1 + 120) = a2;
  }
  return sub_180008184((__int64 *)&ppvOut);
}
