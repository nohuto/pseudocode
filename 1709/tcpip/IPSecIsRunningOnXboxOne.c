/*
 * XREFs of IPSecIsRunningOnXboxOne @ 0x1C018E534
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecIsOffloadStateValid @ 0x1C0239068 (IPSecIsOffloadStateValid.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 * Callees:
 *     <none>
 */

char IPSecIsRunningOnXboxOne()
{
  return gIPSecRunningOnXboxOne;
}
