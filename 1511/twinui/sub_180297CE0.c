/*
 * XREFs of sub_180297CE0 @ 0x180297CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 */

void *__fastcall sub_180297CE0(void *a1, char a2)
{
  Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
