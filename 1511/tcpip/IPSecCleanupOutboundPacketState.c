/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C01E91A4
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0052760 (IpSecShouldReclassifyPacketOutbound.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0075880 (IPSecCleanupPacketState.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01692A0 (IpSecNLPacketsOutProcessing.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecUnPendPacket @ 0x1C01F0774 (IPSecUnPendPacket.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
