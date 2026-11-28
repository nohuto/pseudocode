/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1C009E97C
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     IppGetContiguousIpHeader @ 0x1C016E444 (IppGetContiguousIpHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C016F290 (IppProcessHeaderIncludeHeader.c)
 *     IppTransformIPsecPacket @ 0x1C016F6BC (IppTransformIPsecPacket.c)
 *     IppForwardPacketsPostInspection @ 0x1C01701B0 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1C0176930 (IppStrongCopyPacket.c)
 *     IppStrongPendPacket @ 0x1C01769F0 (IppStrongPendPacket.c)
 *     IppBatchSendPacket @ 0x1C0179E68 (IppBatchSendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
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
