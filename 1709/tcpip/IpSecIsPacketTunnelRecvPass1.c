/*
 * XREFs of IpSecIsPacketTunnelRecvPass1 @ 0x1C018E4A4
 * Callers:
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C022BC90 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C022BD10 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelAcceptAuthorizeCalloutClassify @ 0x1C022CC60 (IPSecInboundTunnelAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0187154 (IPSecPacketIsContextRcvPass1.c)
 */

char __fastcall IpSecIsPacketTunnelRecvPass1(__int64 a1)
{
  return IPSecPacketIsContextRcvPass1(a1);
}
