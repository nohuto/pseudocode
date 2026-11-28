/*
 * XREFs of IppStartNeighborTimer @ 0x1C01730B0
 * Callers:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     IppProbeNeighborReachability @ 0x1C0172BE4 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
