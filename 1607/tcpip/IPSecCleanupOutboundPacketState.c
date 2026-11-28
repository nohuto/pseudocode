/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C01FA648
 * Callers:
 *     IPSecCleanupPacketState @ 0x1C0016F20 (IPSecCleanupPacketState.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0078C60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01760EC (IpSecNLPacketsOutProcessing.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext, 1);
  return IpSecSetSecurityContext(a1, 0LL);
}
