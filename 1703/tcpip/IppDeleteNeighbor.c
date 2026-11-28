/*
 * XREFs of IppDeleteNeighbor @ 0x1C00AB6E0
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C004A928 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C0087170 (IppResetNeighborUnderLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00ABE74 (IppDereferenceAndPruneNeighbor.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00B7440 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C016782C (IppFlushNeighborSet.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013F510 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v9; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, a4);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v9 = *(_QWORD *)(v5 + 336);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    while ( *(_DWORD *)(v9 + 8) )
      ;
  }
  v7 = *(_QWORD *)(v5 + 336);
  --*(_DWORD *)(v5 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  IppNotifyNeighborChange(a1, 2, 0LL, 1u);
  *(_BYTE *)(a1 + 69) &= ~8u;
  return IppDereferenceNeighbor(a1);
}
