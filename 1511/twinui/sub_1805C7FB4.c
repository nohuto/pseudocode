/*
 * XREFs of sub_1805C7FB4 @ 0x1805C7FB4
 * Callers:
 *     sub_1805C7150 @ 0x1805C7150 (sub_1805C7150.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805C7FB4(PTP_TIMER *a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*a1, 1);
    CloseThreadpoolTimer(*a1);
    *a1 = 0LL;
  }
}
