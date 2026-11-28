/*
 * XREFs of sub_18049A844 @ 0x18049A844
 * Callers:
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 *     sub_18049ACD0 @ 0x18049ACD0 (sub_18049ACD0.c)
 * Callees:
 *     sub_18049AE68 @ 0x18049AE68 (sub_18049AE68.c)
 */

__int64 __fastcall sub_18049A844(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_18049AE68();
  return a1;
}
