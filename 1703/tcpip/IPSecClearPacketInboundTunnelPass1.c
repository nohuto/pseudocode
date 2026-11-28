/*
 * XREFs of IPSecClearPacketInboundTunnelPass1 @ 0x1C0220910
 * Callers:
 *     IPsecReceiveSecureNbl @ 0x1C017C4A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_DWORD *__fastcall IPSecClearPacketInboundTunnelPass1(__int64 a1)
{
  return IPSecPacketClearContextRcvPass1(a1);
}
