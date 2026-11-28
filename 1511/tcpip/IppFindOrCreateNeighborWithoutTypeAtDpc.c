/*
 * XREFs of IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00603F8 (IppUpdateAddressTypeUnderLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0064EAC (IppCreateAndInitializeNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborWithoutTypeAtDpc(
        volatile signed __int32 *a1,
        _LIST_ENTRY *a2,
        char *a3)
{
  unsigned int v6; // edi
  unsigned int updated; // eax
  _LIST_ENTRY **NeighborUnderNSLock; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 176LL))(a3);
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global && v6 == 1 )
  {
    RtlAcquireReadLockAtDpcLevel(a1 + 94);
    updated = IppUpdateAddressTypeUnderLock((PRTL_AVL_TABLE *)a1, a3, 1u);
    _InterlockedDecrement(a1 + 96);
    v6 = updated;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( v6 == 2 )
    v6 = 1;
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64)a1, a2, a3);
  if ( !NeighborUnderNSLock )
    NeighborUnderNSLock = (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, a2, a3, v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NeighborUnderNSLock;
}
