/*
 * XREFs of IPSecTraceFilter @ 0x1C021C648
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C017C8E0 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C0227838 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C02278A4 (IPSecTraceRequestSpi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
