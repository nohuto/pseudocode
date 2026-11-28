/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x1C0152934
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008BED4 (IppFindOrCreateNeighborUnderLock.c)
 *     IppCreateClonePacket @ 0x1C00A9D04 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v4; // r13
  unsigned __int8 v5; // r15
  char v6; // al
  char v7; // r15
  __int64 v10; // rcx
  _LIST_ENTRY *v11; // r12
  _LIST_ENTRY *i; // r14
  __int128 *ClonePacket; // rdi
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v15; // rdx
  char v16; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h]

  v3 = a1;
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_BYTE *)(a2 + 176);
  v6 = v5 & 0x7F;
  v7 = v5 >> 7;
  v10 = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(a2 + 208) = 0LL;
  *(_BYTE *)(a2 + 176) = v6;
  *a3 = 0LL;
  v11 = (_LIST_ENTRY *)(v10 + 352);
  v20 = v10;
  a3[1] = a3;
  RtlAcquireWriteLock(v10 + 288, &LockHandle);
  for ( i = v11->Flink; i != v11; i = i->Flink )
  {
    if ( LODWORD(i[1].Blink) == 1 && &i[-4] != *(_LIST_ENTRY **)(v4 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a2, v3);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v20, i - 4, (const void *)(v4 + 208), *(_DWORD *)(v4 + 36));
        *((_QWORD *)ClonePacket + 26) = NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          *((_BYTE *)ClonePacket + 176) |= 0x80u;
          *(_QWORD *)a3[1] = ClonePacket;
          a3[1] = ClonePacket;
        }
        else
        {
          LOBYTE(v15) = 1;
          IppCompleteAndFreePacketList((__int64)ClonePacket, v15);
        }
      }
      v3 = a1;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v16 = *(_BYTE *)(a2 + 176);
  *(_QWORD *)(a2 + 208) = v4;
  *(_BYTE *)(a2 + 176) = (v7 << 7) | v16 & 0x7F;
  result = (__int64 *)a3[1];
  *result = a2;
  a3[1] = a2;
  return result;
}
