/*
 * XREFs of sub_18043CCE4 @ 0x18043CCE4
 * Callers:
 *     sub_180439C60 @ 0x180439C60 (sub_180439C60.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 *     sub_18043A08C @ 0x18043A08C (sub_18043A08C.c)
 * Callees:
 *     sub_180594760 @ 0x180594760 (sub_180594760.c)
 */

void __fastcall sub_18043CCE4(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    sub_180594760(*a1);
    operator delete(v1);
  }
}
