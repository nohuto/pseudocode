/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1C00A8EC0
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IppGetContiguousIpHeader @ 0x1C015ED64 (IppGetContiguousIpHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015FBC0 (IppProcessHeaderIncludeHeader.c)
 *     IppTransformIPsecPacket @ 0x1C015FFEC (IppTransformIPsecPacket.c)
 *     IppForwardPacketsPostInspection @ 0x1C0165338 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1C016B504 (IppStrongCopyPacket.c)
 *     IppStrongPendPacket @ 0x1C016B5C4 (IppStrongPendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyNetBufferListInfo(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // r10
  __int64 result; // rax
  int v6; // ecx
  unsigned int v7; // ecx

  v3 = (_QWORD *)(a1 + 144);
  v4 = 2LL;
  do
  {
    *v3 = *(_QWORD *)((char *)v3 + a2 - a1);
    ++v3;
    --v4;
  }
  while ( v4 );
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  result = *(unsigned int *)(a1 + 136);
  v6 = result | *(_DWORD *)(a2 + 136) & 0xFFF00003;
  *(_DWORD *)(a1 + 136) = v6;
  if ( (result & 0x20000000) != 0 )
    v7 = v6 | 0x20000000;
  else
    v7 = v6 & 0xDFFFFFFF;
  *(_DWORD *)(a1 + 136) = v7;
  return result;
}
