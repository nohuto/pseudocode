/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C001E504
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0202C80 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0202CF8 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C02036D0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 */

bool __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  _DWORD *SecurityContext; // rcx
  bool result; // al

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  result = 0;
  if ( SecurityContext )
    return (*SecurityContext & 0x400000) != 0;
  return result;
}
