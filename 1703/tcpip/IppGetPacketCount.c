/*
 * XREFs of IppGetPacketCount @ 0x1C00BAB68
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C0165338 (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 *v1; // rax
  unsigned int v2; // ecx

  v1 = *(__int64 **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 160) )
    return ((*(_DWORD *)(a1 + 160) & 0xFFFFFu) + *((_DWORD *)v1 + 21) - 1) / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
  v2 = 0;
  while ( v1 )
  {
    v1 = (__int64 *)*v1;
    ++v2;
  }
  return v2;
}
