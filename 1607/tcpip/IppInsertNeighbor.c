/*
 * XREFs of IppInsertNeighbor @ 0x1C00A2B00
 * Callers:
 *     IppInitializeNeighbor @ 0x1C00A2A18 (IppInitializeNeighbor.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppNotifyNeighborChange @ 0x1C001C2FC (IppNotifyNeighborChange.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00A2BF8 (IppRestructureHashTableUnderLock.c)
 *     IppComputeNeighborSetKey @ 0x1C00A2C24 (IppComputeNeighborSetKey.c)
 */

__int64 __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned __int64 v5; // kr00_8
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = v3 + 304;
  v5 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 4) = 1;
  v6 = v5 / 0x2710 / 0x1F4;
  v7 = IppComputeNeighborSetKey(v3, a2);
  RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v4 + 32), &LockHandle);
  v8 = *(_QWORD *)(v4 + 32);
  ++*(_DWORD *)v4;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v7, 0LL);
  IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v4 + 32) + 16LL));
  if ( *(_DWORD *)(v4 + 40) == (_DWORD)v6 )
  {
    ++*(_DWORD *)(v4 + 44);
  }
  else
  {
    *(_DWORD *)(v4 + 44) = 1;
    *(_DWORD *)(v4 + 40) = v6;
  }
  IppNeighborSetStartOrContinueTimer(v4, v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  return IppNotifyNeighborChange(a1, 1, 0LL);
}
