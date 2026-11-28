/*
 * XREFs of sub_1802CCBAC @ 0x1802CCBAC
 * Callers:
 *     sub_180307660 @ 0x180307660 (sub_180307660.c)
 *     sub_180307760 @ 0x180307760 (sub_180307760.c)
 *     sub_180307860 @ 0x180307860 (sub_180307860.c)
 *     sub_180307CB0 @ 0x180307CB0 (sub_180307CB0.c)
 *     sub_180307DD8 @ 0x180307DD8 (sub_180307DD8.c)
 *     sub_1803087CC @ 0x1803087CC (sub_1803087CC.c)
 *     sub_1803BEF5C @ 0x1803BEF5C (sub_1803BEF5C.c)
 *     sub_1803C1C8C @ 0x1803C1C8C (sub_1803C1C8C.c)
 *     sub_1803C25EC @ 0x1803C25EC (sub_1803C25EC.c)
 *     sub_1803C286C @ 0x1803C286C (sub_1803C286C.c)
 *     sub_1803C2ACC @ 0x1803C2ACC (sub_1803C2ACC.c)
 *     sub_180427360 @ 0x180427360 (sub_180427360.c)
 *     sub_180489BB0 @ 0x180489BB0 (sub_180489BB0.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_180549600 @ 0x180549600 (sub_180549600.c)
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_180554410 @ 0x180554410 (sub_180554410.c)
 *     sub_180556A84 @ 0x180556A84 (sub_180556A84.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 *     sub_180569460 @ 0x180569460 (sub_180569460.c)
 *     sub_180573508 @ 0x180573508 (sub_180573508.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CCBAC(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 16) == *(_DWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)a1 - *(_QWORD *)a2;
    if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
      v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a2 + 8);
    if ( !v3 )
      return 1;
  }
  return v2;
}
