/*
 * XREFs of DestroyAggregateSession @ 0x18048595C
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800A3AF0 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1804856F4 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(_QWORD *Block)
{
  if ( Block )
  {
    if ( Block[43] )
      CancelTimerCallbacksAndDeleteTimer((__int64)Block);
    free(Block);
  }
}
