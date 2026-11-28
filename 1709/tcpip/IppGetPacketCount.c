/*
 * XREFs of IppGetPacketCount @ 0x1C00A12AC
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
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
