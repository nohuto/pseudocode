/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C007A4C8
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0216A10 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C0216A90 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C02175A0 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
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
