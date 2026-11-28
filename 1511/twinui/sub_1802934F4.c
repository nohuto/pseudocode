/*
 * XREFs of sub_1802934F4 @ 0x1802934F4
 * Callers:
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ @ 0x180292810 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ.c)
 *     sub_180292DA0 @ 0x180292DA0 (sub_180292DA0.c)
 *     sub_180292E80 @ 0x180292E80 (sub_180292E80.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802934F4(__int64 a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *(_TP_TIMER **)(a1 + 104);
  if ( v1 )
    SetThreadpoolTimer(v1, 0LL, 0, 0);
}
