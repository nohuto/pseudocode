/*
 * XREFs of IPSecTraceFilter @ 0x1C022ABB0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C0189630 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C023B48C (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C023B4F8 (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C02380E8 (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C02383FC (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
