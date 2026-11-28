/*
 * XREFs of DestroyAggregateSession @ 0x1C0219820
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1C013DE84 (TlgRegisterAggregateProviderEx.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0219A28 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C021979C (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  if ( P )
  {
    if ( P[52] )
      CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    ExFreePoolWithTag(P, 0);
  }
}
