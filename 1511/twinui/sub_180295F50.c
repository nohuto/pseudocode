/*
 * XREFs of sub_180295F50 @ 0x180295F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0 @ 0x180295BB8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0.c)
 */

void *__fastcall sub_180295F50(void *a1, char a2)
{
  Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
