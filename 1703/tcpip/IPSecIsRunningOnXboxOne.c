/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C017FDF0
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C0225480 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C02256B0 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
