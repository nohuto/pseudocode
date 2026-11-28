/*
 * XREFs of CancelTimerCallbacksAndDeleteTimer @ 0x1804856F4
 * Callers:
 *     ATL_DllMain @ 0x1800A713C (ATL_DllMain.c)
 *     DestroyAggregateSession @ 0x18048595C (DestroyAggregateSession.c)
 * Callees:
 *     <none>
 */

void __fastcall CancelTimerCallbacksAndDeleteTimer(__int64 a1)
{
  _TP_TIMER *v2; // rcx

  if ( a1 )
  {
    v2 = *(_TP_TIMER **)(a1 + 344);
    if ( v2 )
    {
      SetThreadpoolTimer(v2, 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 344), 1);
      CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 344));
      *(_QWORD *)(a1 + 344) = 0LL;
    }
  }
}
