/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     IppInsertNeighbor @ 0x1C00A2B00 (IppInsertNeighbor.c)
 *     IppDropWaitQueue @ 0x1C00BF9B8 (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C0162874 (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C001D2DC (IppNeighborSetComputeNextExpirationTick.c)
 */

__int64 __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick();
  return IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
