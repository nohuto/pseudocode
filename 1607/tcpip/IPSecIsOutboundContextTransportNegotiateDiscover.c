/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C0179F58
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0200FD8 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
