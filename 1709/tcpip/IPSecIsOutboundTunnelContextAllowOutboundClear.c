/*
 * XREFs of IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C02352D0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextAllowOutboundClear(_DWORD *a1)
{
  return *a1 & 0x10000;
}
