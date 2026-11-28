/*
 * XREFs of sub_1804E52F0 @ 0x1804E52F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046F80 @ 0x180046F80 (sub_180046F80.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D32D8 @ 0x1800D32D8 (sub_1800D32D8.c)
 */

__int64 __fastcall sub_1804E52F0(__int64 *a1)
{
  sub_1800D32D8(a1 + 6, 0LL);
  sub_180046F80((__int64)a1);
  sub_1800CA7D0(a1 + 9);
  return sub_1800CA7D0(a1 + 10);
}
