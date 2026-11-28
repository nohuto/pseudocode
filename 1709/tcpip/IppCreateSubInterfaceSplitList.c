/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x1C016FDC0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00113B8 (IppFindOrCreateNeighborUnderLock.c)
 *     IppCreateClonePacket @ 0x1C006555C (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v3; // r12
  __int64 v5; // r13
  __int64 v7; // rcx
  __int64 v8; // rdi
  _QWORD **v9; // r15
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *i; // rsi
  __int64 ClonePacket; // rdi
  __int64 NeighborUnderLock; // rax
  char v15; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h]

  v3 = *(_BYTE *)(a2 + 176);
  v5 = *(_QWORD *)(a2 + 208);
  v7 = *(_QWORD *)(v5 + 8);
  *(_QWORD *)(a2 + 208) = 0LL;
  *(_BYTE *)(a2 + 176) = v3 & 0x7F;
  *a3 = 0LL;
  v8 = v7 + 288;
  v19 = v7;
  v9 = (_QWORD **)(v7 + 360);
  a3[1] = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 288), &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 6) == 1 && i - 8 != *(_QWORD **)(v5 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a2, a1, v10, v11);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v19, (__int64)(i - 8), v5 + 208, *(_DWORD *)(v5 + 36));
        *(_QWORD *)(ClonePacket + 208) = NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          *(_BYTE *)(ClonePacket + 176) |= 0x80u;
          *(_QWORD *)a3[1] = ClonePacket;
          a3[1] = ClonePacket;
        }
        else
        {
          IppCompleteAndFreePacketList(ClonePacket, 1);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = *(_BYTE *)(a2 + 176);
  *(_QWORD *)(a2 + 208) = v5;
  *(_BYTE *)(a2 + 176) = v3 ^ (v3 ^ v15) & 0x7F;
  result = (__int64 *)a3[1];
  *result = a2;
  a3[1] = a2;
  return result;
}
