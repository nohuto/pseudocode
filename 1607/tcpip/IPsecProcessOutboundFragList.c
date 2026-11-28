/*
 * XREFs of IPsecProcessOutboundFragList @ 0x1C0175C40
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IPsecProcessOutboundFragList(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax

  v5 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( SecurityContext && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, 0LL, a3, 0LL);
  return v5;
}
