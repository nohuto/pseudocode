/*
 * XREFs of IPSecTraceFilter @ 0x1C0208498
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C0212C34 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C0212C98 (IPSecTraceRequestSpi.c)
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
