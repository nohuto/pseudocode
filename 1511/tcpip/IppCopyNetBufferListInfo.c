/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1C00A5924
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     IppGetContiguousIpHeader @ 0x1C0151328 (IppGetContiguousIpHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015207C (IppProcessHeaderIncludeHeader.c)
 *     IppTransformIPsecPacket @ 0x1C01524C8 (IppTransformIPsecPacket.c)
 *     IppForwardPacketsPostInspection @ 0x1C0152F38 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1C015ABF0 (IppStrongCopyPacket.c)
 *     IppStrongPendPacket @ 0x1C015ACA8 (IppStrongPendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyNetBufferListInfo(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // r10
  __int64 result; // rax
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // edx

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
  v7 = *(_DWORD *)(a1 + 136) >> 29;
  *(_DWORD *)(a1 + 136) = v6;
  if ( (v7 & 1) != 0 )
    v8 = v6 | 0x20000000;
  else
    v8 = v6 & 0xDFFFFFFF;
  *(_DWORD *)(a1 + 136) = v8;
  return result;
}
