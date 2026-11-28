/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C0066418
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00651F8 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C017F274 (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     IppCreateClonePacket @ 0x1C006555C (IppCreateClonePacket.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 ClonePacket; // rbx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rcx
  char *v12; // rax
  char v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 60);
  v4 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v4 + 8), *(unsigned __int16 *)(a1 + 60));
  ClonePacket = IppCreateClonePacket(a1, a2, v6, v7);
  NetioRetreatNetBuffer(*(_QWORD *)(v4 + 8), (unsigned int)v2, 0LL);
  if ( !ClonePacket )
    return 0LL;
  v9 = *(_QWORD *)(ClonePacket + 8);
  if ( (int)NetioRetreatNetBuffer(*(_QWORD *)(v9 + 8), (unsigned int)v2, 0LL) < 0 )
  {
    IppCompleteAndFreePacketList(ClonePacket, 0LL);
    return 0LL;
  }
  v10 = *(_QWORD *)(v9 + 8);
  v11 = *(_QWORD *)(v10 + 8);
  if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    v12 = *(char **)(v11 + 24);
  else
    v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v4 + 8) + 40LL),
    &v12[*(unsigned int *)(v10 + 16)],
    v2,
    &v14);
  return ClonePacket;
}
