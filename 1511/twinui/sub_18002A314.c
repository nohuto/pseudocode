/*
 * XREFs of sub_18002A314 @ 0x18002A314
 * Callers:
 *     sub_18002A200 @ 0x18002A200 (sub_18002A200.c)
 * Callees:
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18002A314(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rsi

  sub_1800E9440(a1);
  *a1 = off_1805F8038;
  a1[2] = *a2;
  v4 = a2[1];
  a1[3] = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
