/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00AAE34 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C01726DC (IppFlushNeighborSet.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00AAED0 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick();
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
