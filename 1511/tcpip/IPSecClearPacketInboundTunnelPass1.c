/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C01FB1F8
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
