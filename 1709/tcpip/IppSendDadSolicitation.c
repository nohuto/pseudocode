/*
 * XREFs of IppSendDadSolicitation @ 0x1C0066654
 * Callers:
 *     IppAddressSetTimeout @ 0x1C001F9CC (IppAddressSetTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 */

void __fastcall IppSendDadSolicitation(__int64 a1)
{
  __int64 v1; // r14
  volatile signed __int32 *v3; // rbx
  _QWORD *v4; // r15
  volatile signed __int32 *v5; // r13
  _QWORD *v6; // rdi
  volatile signed __int32 *v7; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  __int64 Buf2; // [rsp+C0h] [rbp+18h] BYREF
  __int64 i; // [rsp+C8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 8);
  Buf2 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)(v1 + 360);
  for ( i = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
        ;
        (*(void (__fastcall **)(_QWORD, __int64, volatile signed __int32 *, _QWORD, _QWORD, _QWORD, _QWORD))(i + 312))(
          0LL,
          v1,
          v7,
          0LL,
          0LL,
          0LL,
          **(_QWORD **)(a1 + 16)) )
  {
    v5 = 0LL;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 296));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v1 + 288)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v1 + 296));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 288), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 296));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v6 = (_QWORD *)(v1 + 360);
    if ( v3 && !*((_QWORD *)v3 + 6) )
      v6 = v3 + 16;
    do
    {
      v6 = (_QWORD *)*v6;
      if ( v6 == v4 )
        break;
      v5 = (volatile signed __int32 *)(v6 - 8);
    }
    while ( memcmp(v6 - 6, &Buf2, 8uLL) <= 0 );
    v7 = 0LL;
    if ( v6 != v4 )
      v7 = v5;
    if ( v7 )
      _InterlockedIncrement(v7 + 1);
    if ( v3 )
    {
      if ( *((int *)v3 + 1) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v3 + 7),
            (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v3);
        else
          IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v3);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v1 + 296));
    KeLowerIrql(NewIrql);
    v3 = v7;
    if ( !v7 )
      break;
    Buf2 = *((_QWORD *)v7 + 2);
    if ( (dword_1C01F6F34 & 0x40000000) != 0 )
      IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 11LL);
  }
}
