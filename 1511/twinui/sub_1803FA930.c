/*
 * XREFs of sub_1803FA930 @ 0x1803FA930
 * Callers:
 *     sub_1803FA580 @ 0x1803FA580 (sub_1803FA580.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180534DDC @ 0x180534DDC (sub_180534DDC.c)
 */

_QWORD *__fastcall sub_1803FA930(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  sub_180030DF4((__int64)a1);
  *a1 = off_180683340;
  sub_180534DDC(a1 + 3, a3);
  a1[5] = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
