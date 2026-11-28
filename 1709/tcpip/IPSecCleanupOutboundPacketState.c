/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C0224D5C
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 *     IPSecCleanupPacketState @ 0x1C0094CB0 (IPSecCleanupPacketState.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01888E8 (IpSecNLFramedPacketIndication.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C018C460 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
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
