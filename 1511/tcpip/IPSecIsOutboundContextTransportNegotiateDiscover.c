/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C016D0C8
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C01EFEC8 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
