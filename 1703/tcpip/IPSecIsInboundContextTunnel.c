/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C02216C0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C00B8560 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x1C017B89C (IPsecProcessOutboundFragList.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C022CB18 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C022CB80 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
