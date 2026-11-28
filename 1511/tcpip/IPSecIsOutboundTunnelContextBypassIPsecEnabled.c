/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C01FBF88
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01692A0 (IpSecNLPacketsOutProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
