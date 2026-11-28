/*
 * XREFs of IppCreateClonePacket @ 0x1C00A84F8
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0164CC4 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C01662BC (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 */

__int128 *__fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int128 *v6; // rcx
  __int64 v7; // r8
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
    NetioDereferenceNetBufferList(v5, 0LL, v7);
  }
  return 0LL;
}
