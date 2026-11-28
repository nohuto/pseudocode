/*
 * XREFs of sub_180411A20 @ 0x180411A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

_QWORD *__fastcall sub_180411A20(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[7];
  if ( v2 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
