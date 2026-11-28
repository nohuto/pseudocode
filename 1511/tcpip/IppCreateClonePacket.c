/*
 * XREFs of IppCreateClonePacket @ 0x1C00A9D04
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A9B4C (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C00A9C44 (IppCreateStrongClonePacket.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0152934 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0153BB8 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 */

__int128 *__fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int128 *v6; // rcx
  __int128 *result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v5 = NetioAllocateAndReferenceCloneNetBufferList(v2, 0LL);
  if ( v5 )
  {
    v6 = IppCopyPacket(a2, a1);
    if ( v6 )
    {
      *(_DWORD *)(v5 + 136) |= *(_DWORD *)(v2 + 136) & 0x41000000;
      result = v6;
      *((_QWORD *)v6 + 1) = v5;
      return result;
    }
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  return 0LL;
}
