/*
 * XREFs of sub_180597A94 @ 0x180597A94
 * Callers:
 *     sub_1805977FC @ 0x1805977FC (sub_1805977FC.c)
 *     sub_180597B50 @ 0x180597B50 (sub_180597B50.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180597A94(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rsi

  *a1 = *a2;
  v3 = a2[1];
  a1[1] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
