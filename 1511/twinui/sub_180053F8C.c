/*
 * XREFs of sub_180053F8C @ 0x180053F8C
 * Callers:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 *     sub_1801DD910 @ 0x1801DD910 (sub_1801DD910.c)
 *     sub_1801F3730 @ 0x1801F3730 (sub_1801F3730.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180053F8C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 < 0 )
    sub_18011ABA0(2 * v2);
  return sub_1800B27BC(a1 + 24);
}
