/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C001AAE0
 * Callers:
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C001A9FC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendNeighborSolicitation @ 0x1C001B390 (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C00A04CC (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppInterfaceRundown @ 0x1C00B56FC (IppInterfaceRundown.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C019146C (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01918C4 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0198CF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, __int64 a3)
{
  _QWORD *v4; // rbp
  __int64 v5; // rdi
  volatile signed __int32 *v6; // r14
  KIRQL v9; // r13
  _QWORD *v10; // rsi
  volatile signed __int32 *v11; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = (_QWORD *)(a1 + 360);
  v5 = a1 + 288;
  v6 = 0LL;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = v4;
  if ( a3 && !*(_QWORD *)(a3 + 48) )
    v10 = (_QWORD *)(a3 + 64);
  do
  {
    v10 = (_QWORD *)*v10;
    if ( v10 == v4 )
      break;
    v6 = (volatile signed __int32 *)(v10 - 8);
    if ( !a2 )
      break;
  }
  while ( memcmp((const void *)(v6 + 4), a2, 8uLL) <= 0 );
  v11 = 0LL;
  if ( v10 != v4 )
    v11 = v6;
  if ( v11 )
    _InterlockedIncrement(v11 + 1);
  if ( a3 )
  {
    if ( *(int *)(a3 + 4) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(a3 + 56),
          (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)a3);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)a3);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(v9);
  return v11;
}
