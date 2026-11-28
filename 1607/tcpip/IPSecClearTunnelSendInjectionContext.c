/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C020C340
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
