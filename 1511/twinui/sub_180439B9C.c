/*
 * XREFs of sub_180439B9C @ 0x180439B9C
 * Callers:
 *     sub_180439BCC @ 0x180439BCC (sub_180439BCC.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 *     sub_18043A390 @ 0x18043A390 (sub_18043A390.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180439B9C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
}
