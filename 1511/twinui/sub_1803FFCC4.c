/*
 * XREFs of sub_1803FFCC4 @ 0x1803FFCC4
 * Callers:
 *     sub_1803FFB34 @ 0x1803FFB34 (sub_1803FFB34.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180276738 @ 0x180276738 (sub_180276738.c)
 */

_QWORD *__fastcall sub_1803FFCC4(_QWORD *a1, __int64 a2, __int64 *a3, __int64 a4)
{
  sub_180030DF4((__int64)a1);
  *a1 = off_1806835A8;
  sub_180276738(a1 + 3, a3);
  a1[4] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
