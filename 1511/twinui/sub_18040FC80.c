/*
 * XREFs of sub_18040FC80 @ 0x18040FC80
 * Callers:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 *     sub_180297C50 @ 0x180297C50 (sub_180297C50.c)
 *     sub_18040FD90 @ 0x18040FD90 (sub_18040FD90.c)
 *     sub_180411FD0 @ 0x180411FD0 (sub_180411FD0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FC80(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
