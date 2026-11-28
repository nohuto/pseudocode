/*
 * XREFs of sub_18020B310 @ 0x18020B310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

_QWORD *__fastcall sub_18020B310(_QWORD *a1, char a2)
{
  __int64 v2; // rsi

  v2 = a1[8];
  if ( v2 )
  {
    a1[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
