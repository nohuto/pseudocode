/*
 * XREFs of IppGetPacketCount @ 0x1C00AB268
 * Callers:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C0152F38 (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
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
