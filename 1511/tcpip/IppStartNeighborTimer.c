/*
 * XREFs of IppStartNeighborTimer @ 0x1C00A9D80
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IppProbeNeighborReachability @ 0x1C0158014 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 16), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
