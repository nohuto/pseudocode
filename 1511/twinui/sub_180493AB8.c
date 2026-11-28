/*
 * XREFs of sub_180493AB8 @ 0x180493AB8
 * Callers:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 *     sub_180493950 @ 0x180493950 (sub_180493950.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180493AB8(PTP_TIMER *a1)
{
  SetThreadpoolTimer(a1[21], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(a1[21], 1);
  SetThreadpoolTimer(a1[22], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(a1[22], 1);
  SetThreadpoolTimer(a1[23], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(a1[23], 1);
  SetThreadpoolTimer(a1[24], 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(a1[24], 1);
}
