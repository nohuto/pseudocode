/*
 * XREFs of sub_180135180 @ 0x180135180
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001D0FC @ 0x18001D0FC (sub_18001D0FC.c)
 *     sub_1800406BC @ 0x1800406BC (sub_1800406BC.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 *     sub_1804E7538 @ 0x1804E7538 (sub_1804E7538.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 * Callees:
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 */

__int64 __fastcall sub_180135180(__int64 a1, __int64 a2)
{
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = a1;
  sub_1800C3ABC(a2);
  return a2;
}
