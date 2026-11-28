/*
 * XREFs of sub_1802A17C0 @ 0x1802A17C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2 @ 0x1802A15CC (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2.c)
 */

void *__fastcall sub_1802A17C0(void *a1, struct _TP_TIMER *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Concurrency::_Greedy_node<enum Concurrency::agent_status>::~_Greedy_node<enum Concurrency::agent_status>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
