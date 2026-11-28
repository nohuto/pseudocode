/*
 * XREFs of IppCreateClonePacket @ 0x1C006555C
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateLoopbackSplitList @ 0x1C00651F8 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C0066418 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C016FDC0 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0171170 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v7 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL, a3, a4);
  if ( v7 )
  {
    v8 = IppCopyPacket(a2, a1);
    if ( v8 )
    {
      *(_DWORD *)(v7 + 136) |= *(_DWORD *)(v4 + 136) & 0x41000000;
      result = v8;
      *(_QWORD *)(v8 + 8) = v7;
      return result;
    }
    NetioDereferenceNetBufferList(v7, 0LL);
  }
  return 0LL;
}
