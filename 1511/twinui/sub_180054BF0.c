/*
 * XREFs of sub_180054BF0 @ 0x180054BF0
 * Callers:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 * Callees:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 */

void *__fastcall sub_180054BF0(void *a1, char a2)
{
  Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
