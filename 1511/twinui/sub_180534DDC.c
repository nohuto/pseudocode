/*
 * XREFs of sub_180534DDC @ 0x180534DDC
 * Callers:
 *     sub_1803FA630 @ 0x1803FA630 (sub_1803FA630.c)
 *     sub_1803FA684 @ 0x1803FA684 (sub_1803FA684.c)
 *     sub_1803FA878 @ 0x1803FA878 (sub_1803FA878.c)
 *     sub_1803FA930 @ 0x1803FA930 (sub_1803FA930.c)
 *     sub_180534A70 @ 0x180534A70 (sub_180534A70.c)
 *     sub_180534AF4 @ 0x180534AF4 (sub_180534AF4.c)
 *     sub_180534E48 @ 0x180534E48 (sub_180534E48.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180534DDC(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  sub_180007414((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  return a1;
}
