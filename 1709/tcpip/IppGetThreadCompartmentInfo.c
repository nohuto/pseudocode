/*
 * XREFs of IppGetThreadCompartmentInfo @ 0x1C0020D2C
 * Callers:
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C0020B10 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C0020C20 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0020E20 (IpEnumerateAllUnicastAddresses.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0168960 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C0171FB0 (IpEnumerateAllNeighbors.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall IppGetThreadCompartmentInfo(__int64 a1, __int64 a2)
{
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), a2, a2 + 4);
  ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
      goto LABEL_9;
    }
  }
  v8 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v5);
  if ( v8 )
  {
    *(_OWORD *)(a2 + 8) = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
}
