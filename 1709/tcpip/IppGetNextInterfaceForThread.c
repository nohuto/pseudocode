/*
 * XREFs of IppGetNextInterfaceForThread @ 0x1C0020F54
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C001B050 (IpGetAllNeighborParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C0020B10 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C0020C20 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0020E20 (IpEnumerateAllUnicastAddresses.c)
 *     IpGetAllInterfaceParameters @ 0x1C0092980 (IpGetAllInterfaceParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextInterfaceForThread(__int64 a1, __int64 a2, const void *a3)
{
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // r12
  int ThreadObjectCompartmentId; // esi
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdi
  _QWORD **v12; // r15
  KIRQL v13; // r13
  _QWORD *j; // r14
  volatile signed __int32 *v15; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-50h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  if ( *(_DWORD *)a2 == -1 )
  {
    v11 = (_QWORD *)(a1 + 17752);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v8 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v9 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
    for ( i = *v9; i != v9; i = (_QWORD *)*i )
    {
      v3 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v3 + 8);
        goto LABEL_10;
      }
    }
    v3 = 0LL;
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeLowerIrql(v8);
    if ( !v3 )
      return 0LL;
    v11 = v3 + 36;
  }
  v12 = (_QWORD **)(v11 + 2);
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
  if ( !KeTestSpinLock(v11) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11, &v20);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  }
  for ( j = *v12; j != v12; j = (_QWORD *)*j )
  {
    if ( v3 )
    {
      v15 = (volatile signed __int32 *)(j - 21);
    }
    else
    {
      v15 = (volatile signed __int32 *)(j - 19);
      v17 = *(j - 19);
      v18 = *(_QWORD *)(v17 + 4) - *(_QWORD *)(a2 + 8);
      if ( !v18 )
        v18 = *(_QWORD *)(v17 + 12) - *(_QWORD *)(a2 + 16);
      if ( v18 )
        continue;
    }
    if ( !a3 || memcmp((const void *)(v15 + 4), a3, 8uLL) > 0 )
    {
      v4 = v15;
      _InterlockedIncrement(v15 + 36);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)v11 + 2);
  KeLowerIrql(v13);
  if ( v3 )
  {
    if ( *((int *)v3 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v3 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v3 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v3);
  }
  return v4;
}
