/*
 * XREFs of ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310
 * Callers:
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000B984 @ 0x18000B984 (sub_18000B984.c)
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18009FB40 @ 0x18009FB40 (sub_18009FB40.c)
 *     sub_18009FD84 @ 0x18009FD84 (sub_18009FD84.c)
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_18028CB7C @ 0x18028CB7C (sub_18028CB7C.c)
 *     sub_18028CB98 @ 0x18028CB98 (sub_18028CB98.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FE00 @ 0x18028FE00 (sub_18028FE00.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2 @ 0x1802A15CC (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_2.c)
 * Callees:
 *     <none>
 */

void __fastcall Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(PTP_TIMER pti, struct _TP_TIMER *a2)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
