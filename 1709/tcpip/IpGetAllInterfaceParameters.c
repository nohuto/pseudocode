/*
 * XREFs of IpGetAllInterfaceParameters @ 0x1C0092980
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0020F54 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFillInterfaceData @ 0x1C0093070 (IppFillInterfaceData.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rsi
  int ThreadObjectCompartmentId; // r14d
  KIRQL v5; // r12
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  KIRQL v10; // r14
  _QWORD *j; // rdx
  volatile signed __int32 *NextInterfaceForThread; // rbx
  _DWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v18; // ecx
  __int64 v19; // rcx
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+38h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-9h] BYREF
  __int64 v22; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v23; // [rsp+70h] [rbp+17h]

  v1 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v22 = 0LL;
  v23 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v22, (char *)&v22 + 4);
  ThreadObjectCompartmentId = HIDWORD(v22);
  if ( !HIDWORD(v22) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v20);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v23 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 )
  {
    v18 = v9 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    NextInterfaceForThread = IppGetNextInterfaceForThread(v3, (__int64)&v22, v1);
  }
  else
  {
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( j = *(_QWORD **)(v3 + 17768); j != (_QWORD *)(v3 + 17768); j = (_QWORD *)*j )
    {
      NextInterfaceForThread = (volatile signed __int32 *)(j - 19);
      if ( *v1 == *(j - 17) )
      {
        _InterlockedIncrement(NextInterfaceForThread + 36);
        goto LABEL_21;
      }
    }
    NextInterfaceForThread = 0LL;
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeLowerIrql(v10);
    if ( !NextInterfaceForThread )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v13 = *(_DWORD **)NextInterfaceForThread;
    if ( HIDWORD(v22) != **(_DWORD **)NextInterfaceForThread )
    {
      v19 = v23 - *(_QWORD *)(v13 + 1);
      if ( (_QWORD)v23 == *(_QWORD *)(v13 + 1) )
        v19 = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v13 + 3);
      if ( v19 && v22 != 0x1FFFFFFFFLL )
      {
        IppDereferenceInterface((PVOID)NextInterfaceForThread);
        NextInterfaceForThread = 0LL;
      }
    }
  }
  if ( !NextInterfaceForThread )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v1 = *((_QWORD *)NextInterfaceForThread + 2);
  v14 = *(_QWORD *)(a1 + 72);
  v15 = *(_QWORD *)(a1 + 40);
  v16 = *(_QWORD *)(a1 + 56);
  if ( v14 )
    *(_DWORD *)(a1 + 80) = 32;
  IppFillInterfaceData((_DWORD)NextInterfaceForThread, 0, v15, v16, v14);
  if ( *((int *)NextInterfaceForThread + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(NextInterfaceForThread + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)NextInterfaceForThread + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)NextInterfaceForThread);
  return 0LL;
}
