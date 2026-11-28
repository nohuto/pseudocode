/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C01FB200
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00107A0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
