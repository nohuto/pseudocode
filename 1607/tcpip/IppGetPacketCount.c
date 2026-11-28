/*
 * XREFs of IppGetPacketCount @ 0x1C0094368
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C015CDAC (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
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
