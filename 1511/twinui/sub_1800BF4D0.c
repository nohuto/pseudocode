/*
 * XREFs of sub_1800BF4D0 @ 0x1800BF4D0
 * Callers:
 *     sub_18003EA50 @ 0x18003EA50 (sub_18003EA50.c)
 *     sub_1800BC8F0 @ 0x1800BC8F0 (sub_1800BC8F0.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 * Callees:
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 */

__int64 __fastcall sub_1800BF4D0(__int64 a1, __int64 a2)
{
  sub_1800BFE68(a2, a1 + 16);
  return a2;
}
