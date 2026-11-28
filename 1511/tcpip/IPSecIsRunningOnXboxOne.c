/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C00BDE68
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C01FF910 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C01FFB40 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
