/*
 * XREFs of IppNeighborSolicitationWorker @ 0x1C00A7EF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppGetNeighborSolicitationSource @ 0x1C004CF94 (IppGetNeighborSolicitationSource.c)
 *     IppSendNeighborSolicitation @ 0x1C004CFF4 (IppSendNeighborSolicitation.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 NeighborSolicitationSource; // rdi
  char v8; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+18h] BYREF

  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    v4 = *(_QWORD *)IppNSWorkerQueue;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue || *(_QWORD *)(v4 + 8) != IppNSWorkerQueue )
      __fastfail(3u);
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = v3 - 184;
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    *(_QWORD *)(v5 + 192) = v5 + 184;
    *(_QWORD *)(v5 + 184) = v5 + 184;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 384LL), &NewIrql);
    v6 = *(_QWORD *)(v5 + 8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 288), &LockHandle);
    while ( *(_DWORD *)(v6 + 296) )
      ;
    if ( *(_BYTE *)(v5 + 71) == 3 && *(_DWORD *)(v5 + 64) <= 1u && *(_QWORD *)(v5 + 184) == v5 + 184 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource(v5);
      if ( NeighborSolicitationSource )
      {
        --*(_BYTE *)(v5 + 71);
        v8 = *(_BYTE *)(v5 + 70);
        if ( v8 )
          *(_BYTE *)(v5 + 70) = v8 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 392LL));
      KeLowerIrql(NewIrql);
      if ( NeighborSolicitationSource )
      {
        IppSendNeighborSolicitation(0, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 392LL));
      KeLowerIrql(NewIrql);
    }
    IppDereferenceNeighbor(v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
