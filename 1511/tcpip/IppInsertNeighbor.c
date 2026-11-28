/*
 * XREFs of IppInsertNeighbor @ 0x1C0065060
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C0065178 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppNotifyNeighborChange @ 0x1C00655A8 (IppNotifyNeighborChange.c)
 *     IppRestructureHashTableUnderLock @ 0x1C006566C (IppRestructureHashTableUnderLock.c)
 *     IppComputeNeighborSetKey @ 0x1C0065698 (IppComputeNeighborSetKey.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  unsigned __int64 v5; // kr00_8
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rbp
  ULONG_PTR v9; // r14
  __int64 v10; // rcx
  unsigned int ExpirationTick; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = v3 + 304;
  v5 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 4) = 1;
  v6 = v5 / 0x2710 / 0x1F4;
  v7 = IppComputeNeighborSetKey(v3, a2);
  v8 = *(_QWORD *)(v4 + 24);
  v9 = v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v10 = *(_QWORD *)(v4 + 24);
  ++*(_DWORD *)v4;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v9, 0LL);
  IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v4 + 24) + 16LL));
  if ( *(_DWORD *)(v4 + 32) == (_DWORD)v6 )
  {
    ++*(_DWORD *)(v4 + 36);
  }
  else
  {
    *(_DWORD *)(v4 + 36) = 1;
    *(_DWORD *)(v4 + 32) = v6;
  }
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(v4, (unsigned int)v6);
  IppTimerUpdateNextExpirationTick((unsigned int)v6, ExpirationTick);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  return IppNotifyNeighborChange(a1, 1LL);
}
