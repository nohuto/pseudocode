/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00B7DD0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00B7D60 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C01578E4 (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C0065178 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
