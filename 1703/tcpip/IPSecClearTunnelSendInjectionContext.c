/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C022091C
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C001A9D0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
