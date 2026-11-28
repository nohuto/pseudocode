/*
 * XREFs of sub_18052F5D4 @ 0x18052F5D4
 * Callers:
 *     sub_18052EC94 @ 0x18052EC94 (sub_18052EC94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18052F5D4(_QWORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  sub_180030DF4((__int64)a1);
  *a1 = off_18069E6B0;
  a1[3] = *a3;
  sub_180007414(a1 + 3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
