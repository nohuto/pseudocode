/*
 * XREFs of sub_18052F568 @ 0x18052F568
 * Callers:
 *     sub_18052EBC0 @ 0x18052EBC0 (sub_18052EBC0.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18052F568(_QWORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  sub_180030DF4((__int64)a1);
  *a1 = off_18069E5F8;
  sub_1801408E4(a1 + 3, a3);
  a1[5] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
