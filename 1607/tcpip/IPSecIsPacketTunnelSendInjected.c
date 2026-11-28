/*
 * XREFs of IPSecIsPacketTunnelSendInjected @ 0x1C0078E6C
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0202DE8 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C02036D0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 */

bool __fastcall IPSecIsPacketTunnelSendInjected(__int64 a1)
{
  _DWORD *SecurityContext; // rcx
  bool result; // al

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  result = 0;
  if ( SecurityContext )
    return (*SecurityContext & 0x200000) != 0;
  return result;
}
