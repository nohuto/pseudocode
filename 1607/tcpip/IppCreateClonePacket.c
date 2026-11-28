/*
 * XREFs of IppCreateClonePacket @ 0x1C0094544
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1C009438C (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C0094484 (IppCreateStrongClonePacket.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015C9D4 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015DAB8 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v5 = NetioAllocateAndReferenceCloneNetBufferList(v2, 0LL);
  if ( v5 )
  {
    v6 = IppCopyPacket(a2, (__int128 **)a1);
    if ( v6 )
    {
      *(_DWORD *)(v5 + 136) |= *(_DWORD *)(v2 + 136) & 0x41000000;
      result = v6;
      *(_QWORD *)(v6 + 8) = v5;
      return result;
    }
    NetioDereferenceNetBufferList(v5, 0LL);
  }
  return 0LL;
}
