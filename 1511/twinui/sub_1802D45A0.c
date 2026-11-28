/*
 * XREFs of sub_1802D45A0 @ 0x1802D45A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D43B8 @ 0x1802D43B8 (sub_1802D43B8.c)
 */

_QWORD *__fastcall sub_1802D45A0(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[6];
  if ( v2 )
  {
    a1[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1802D43B8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
