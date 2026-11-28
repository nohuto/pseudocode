/*
 * XREFs of DestroyAggregateSession @ 0x18048802C
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x180076A50 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x180487DBC (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(void *Block)
{
  if ( Block )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)Block);
    free(Block);
  }
}
