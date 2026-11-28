/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1C00BAAA4
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C004A928 (IppNeighborSetTimeout.c)
 *     IppDropWaitQueue @ 0x1C00BAA2C (IppDropWaitQueue.c)
 *     IppFlushNeighborSet @ 0x1C016782C (IppFlushNeighborSet.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C008A3E8 (IppNeighborSetComputeNextExpirationTick.c)
 */

void __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
