/*
 * XREFs of IPsecGetNattWireRemotePortInbound @ 0x1C016B760
 * Callers:
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0052810 (IpSecShouldReclassifyPacketInbound.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0131C7C (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01E9444 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IPsecGetNattWireRemotePortInbound(__int64 a1)
{
  __int64 SecurityContext; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 NsConnEntryFromInboundContext; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext, v2, v3);
  return IPSecGetRemoteWirePortFromNsConnEntry(NsConnEntryFromInboundContext);
}
