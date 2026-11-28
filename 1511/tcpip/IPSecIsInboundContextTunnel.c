/*
 * XREFs of IPSecIsInboundContextTunnel @ 0x1C01FBF78
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C0168CC0 (IPsecProcessOutboundFragList.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01692A0 (IpSecNLPacketsOutProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C0206DBC (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C0206E1C (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextTunnel(_DWORD *a1)
{
  return *a1 & 8;
}
