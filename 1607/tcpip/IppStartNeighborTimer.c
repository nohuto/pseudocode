/*
 * XREFs of IppStartNeighborTimer @ 0x1C0093E6C
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     IppProbeNeighborReachability @ 0x1C0162EC4 (IppProbeNeighborReachability.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 */

void __fastcall IppStartNeighborTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int started; // eax

  started = TtStartTimerEx(*(_QWORD *)(a1 + 24), a2 + 72, a3, a4);
  if ( started )
    IppTimerUpdateNextExpirationTick(a3, started);
}
