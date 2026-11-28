/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0233F34
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0043960 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C018713C (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
