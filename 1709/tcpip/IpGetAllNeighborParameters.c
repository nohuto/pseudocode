/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C001B050
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C001AF44 (IppFillNeighborParametersUnderLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020F54 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01728E4 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // r15
  _QWORD *NextNeighborOnInterface; // r13
  __int64 v4; // rsi
  unsigned __int16 v5; // ax
  unsigned int ThreadObjectCompartmentId; // edi
  __int64 CompartmentByIdUnderLock; // rbx
  int v8; // ecx
  volatile signed __int32 *v9; // rdi
  KIRQL v10; // r14
  _QWORD *i; // rdx
  _QWORD *v12; // rbx
  KIRQL v13; // r14
  volatile signed __int32 *j; // rdx
  __int64 v15; // rsi
  _DWORD *v16; // rdx
  KIRQL v17; // r14
  __int64 NeighborUnderNSLock; // rax
  __int64 v19; // r8
  __int64 v20; // rdi
  _DWORD *v21; // rsi
  __int64 v22; // r14
  void *v23; // r15
  KIRQL v24; // r12
  int v26; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v28; // rbx
  __int64 NextInterfaceForThread; // rax
  _QWORD *v30; // rbx
  __int64 v31; // rcx
  KIRQL NewIrql; // [rsp+28h] [rbp-69h]
  unsigned __int16 v33; // [rsp+2Ah] [rbp-67h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+48h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+60h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+78h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+90h] [rbp-1h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+17h] BYREF
  __int128 v40; // [rsp+B0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 16);
  NextNeighborOnInterface = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  v39 = 0LL;
  v40 = 0uLL;
  v33 = v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v39, (char *)&v39 + 4);
  ThreadObjectCompartmentId = HIDWORD(v39);
  if ( !HIDWORD(v39) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v4 + 17720, ThreadObjectCompartmentId);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
  KeLowerIrql(NewIrql);
  if ( CompartmentByIdUnderLock )
  {
    v40 = *(_OWORD *)(CompartmentByIdUnderLock + 4);
    if ( *(int *)(CompartmentByIdUnderLock + 32) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentByIdUnderLock + 32), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(CompartmentByIdUnderLock + 128),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentByIdUnderLock);
  }
  v8 = *(_DWORD *)(a1 + 32);
  if ( v8 )
  {
    v26 = v8 - 1;
    if ( v26 )
    {
      if ( v26 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v39, 0, v1);
    v28 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      NextNeighborOnInterface = (_QWORD *)IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
      IppDereferenceInterface((PVOID)v28);
      if ( NextNeighborOnInterface )
        goto LABEL_36;
    }
    do
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, &v39, v1);
      v30 = (_QWORD *)NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = (_QWORD *)IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v30[2];
      IppDereferenceInterface(v30);
    }
    while ( !NextNeighborOnInterface );
  }
  else
  {
    v9 = 0LL;
    v10 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17752), &v35);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
    }
    for ( i = *(_QWORD **)(v4 + 17768); ; i = (_QWORD *)*i )
    {
      if ( i == (_QWORD *)(v4 + 17768) )
      {
        v12 = 0LL;
        goto LABEL_18;
      }
      v12 = i - 19;
      if ( *v1 == *(i - 17) )
        break;
    }
    _InterlockedIncrement((volatile signed __int32 *)v12 + 36);
LABEL_18:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17760));
    KeLowerIrql(v10);
    if ( !v12 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v13 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v12 + 74);
    if ( !KeTestSpinLock(v12 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v12 + 36, &v36);
      _InterlockedIncrement((volatile signed __int32 *)v12 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    for ( j = (volatile signed __int32 *)v12[45];
          j != (volatile signed __int32 *)(v12 + 45);
          j = *(volatile signed __int32 **)j )
    {
      if ( *((_QWORD *)j - 6) == v1[1] )
      {
        v9 = j - 16;
        _InterlockedIncrement(j - 15);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 74);
    KeLowerIrql(v13);
    if ( *((int *)v12 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v12[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v12);
    if ( !v9 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v15 = *((_QWORD *)v9 + 1);
    v16 = *(_DWORD **)v15;
    if ( HIDWORD(v39) == **(_DWORD **)v15 )
      goto LABEL_30;
    v31 = v40 - *(_QWORD *)(v16 + 1);
    if ( (_QWORD)v40 == *(_QWORD *)(v16 + 1) )
      v31 = *((_QWORD *)&v40 + 1) - *(_QWORD *)(v16 + 3);
    if ( !v31 || v39 == 0x1FFFFFFFFLL )
    {
LABEL_30:
      v17 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 296));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v15 + 288)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 296));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 288), &v37);
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 296));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
      }
      NeighborUnderNSLock = IppFindNeighborUnderNSLock(v15, v9, v1 + 2);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 296));
      NextNeighborOnInterface = (_QWORD *)NeighborUnderNSLock;
      KeLowerIrql(v17);
    }
    if ( *((int *)v9 + 1) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v9 + 1, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)v9 + 7),
          (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v9);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v9);
    }
  }
  if ( !NextNeighborOnInterface )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
LABEL_36:
  v19 = NextNeighborOnInterface[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v19 + 16);
    memmove(v1 + 2, NextNeighborOnInterface + 26, v33);
  }
  v20 = NextNeighborOnInterface[1];
  v21 = *(_DWORD **)(a1 + 72);
  v22 = *(_QWORD *)(a1 + 56);
  v23 = *(void **)(a1 + 40);
  v24 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v20 + 296));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v20 + 288)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v20 + 296));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 288), &v38);
    _InterlockedIncrement((volatile signed __int32 *)(v20 + 296));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
  }
  IppFillNeighborParametersUnderLock((__int64)NextNeighborOnInterface, v23, v22, v21);
  _InterlockedDecrement((volatile signed __int32 *)(v20 + 296));
  KeLowerIrql(v24);
  IppDereferenceNeighbor(NextNeighborOnInterface);
  return 0LL;
}
