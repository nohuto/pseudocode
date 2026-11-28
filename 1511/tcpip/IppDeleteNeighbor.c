/*
 * XREFs of IppDeleteNeighbor @ 0x1C008BC6C
 * Callers:
 *     IppDereferenceAndPruneNeighbor @ 0x1C0028BFC (IppDereferenceAndPruneNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C008BBA0 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00A17A0 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C01578E4 (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppNotifyNeighborChange @ 0x1C00655A8 (IppNotifyNeighborChange.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013850C (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(
      a1,
      0LL,
      a3,
      a4,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
    RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v5 + 328), &LockHandle);
  v7 = *(_QWORD *)(v5 + 328);
  --*(_DWORD *)(v5 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(a1, 2, 0LL);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
