/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C017FDE4
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0214C40 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
