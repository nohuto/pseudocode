/*
 * XREFs of sub_18043A400 @ 0x18043A400
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 */

void *__fastcall sub_18043A400(void *a1, char a2)
{
  Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
