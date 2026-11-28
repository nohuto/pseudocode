/*
 * XREFs of sub_180295B8C @ 0x180295B8C
 * Callers:
 *     sub_180295BAC @ 0x180295BAC (sub_180295BAC.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0 @ 0x180295BB8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0.c)
 *     sub_180295F10 @ 0x180295F10 (sub_180295F10.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2 @ 0x1802A15CC (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180295B8C(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
