/*
 * XREFs of sub_1802980EC @ 0x1802980EC
 * Callers:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 *     sub_180299100 @ 0x180299100 (sub_180299100.c)
 * Callees:
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 */

void __fastcall sub_1802980EC(__int64 a1)
{
  _TP_TIMER **v1; // rcx

  v1 = (_TP_TIMER **)(a1 + 816);
  if ( *v1 )
    sub_1801352B4(v1, 0LL);
}
