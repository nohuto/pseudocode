/*
 * XREFs of sub_18010FDD8 @ 0x18010FDD8
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 */

__int64 *__fastcall sub_18010FDD8(_QWORD *a1)
{
  *a1 = off_18060B9D0;
  sub_18010CB10((__int64)a1);
  return sub_18010CCB0((__int64)a1);
}
