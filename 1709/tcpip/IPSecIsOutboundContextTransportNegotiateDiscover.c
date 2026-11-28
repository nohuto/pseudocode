/*
 * XREFs of IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C018E51C
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0226760 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextTransportNegotiateDiscover(_DWORD *a1)
{
  return *a1 & 0x40;
}
