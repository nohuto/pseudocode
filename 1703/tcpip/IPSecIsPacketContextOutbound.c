/*
 * XREFs of IPSecIsPacketContextOutbound @ 0x1C0210AE0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0073250 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IPsecPacketStateClone @ 0x1C0073FF0 (IPsecPacketStateClone.c)
 *     IppInspectLocalPacketsOut @ 0x1C00B8560 (IppInspectLocalPacketsOut.c)
 *     IpSecFwPacketsProcessing @ 0x1C017BB80 (IpSecFwPacketsProcessing.c)
 *     IdpShouldSkipClassifyV4 @ 0x1C022CB18 (IdpShouldSkipClassifyV4.c)
 *     IdpShouldSkipClassifyV6 @ 0x1C022CB80 (IdpShouldSkipClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsPacketContextOutbound(_DWORD *a1)
{
  return *a1 & 2;
}
