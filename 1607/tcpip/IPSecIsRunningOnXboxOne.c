/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C00C6410
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C0210A40 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C0210C70 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
