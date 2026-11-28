/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C0094950
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v3; // rsi
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // r14
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *InterfaceForThread; // rbx
  int v13; // r14d
  KIRQL v14; // r15
  _QWORD **v15; // rcx
  _QWORD *j; // rax
  __int64 v17; // rsi
  _QWORD **v18; // r13
  _QWORD *k; // r15
  volatile signed __int32 *v20; // r14
  KIRQL v21; // si
  _BYTE *v22; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-59h]
  void *Buf2; // [rsp+30h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+80h] [rbp-1h] BYREF
  __int64 v32; // [rsp+98h] [rbp+17h] BYREF
  __int128 v33; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 16);
  Buf2 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v32 = 0LL;
  v33 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v32, (char *)&v32 + 4);
  ThreadObjectCompartmentId = HIDWORD(v32);
  if ( !HIDWORD(v32) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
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
  _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
  KeLowerIrql(v5);
  if ( v8 )
  {
    v33 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( !v9 )
  {
    InterfaceForThread = IppFindInterfaceForThread(v3, &v32, 1, v1);
    goto LABEL_42;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v11 = 0LL;
  InterfaceForThread = 0LL;
  if ( (_DWORD)v32 == -1 )
  {
    v17 = v3 + 17752;
  }
  else
  {
    v13 = HIDWORD(v32);
    if ( !HIDWORD(v32) )
      v13 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v14 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v29);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
    }
    v15 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v13 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
    for ( j = *v15; j != v15; j = (_QWORD *)*j )
    {
      v11 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v13 )
      {
        _InterlockedIncrement(v11 + 8);
        goto LABEL_25;
      }
    }
    v11 = 0LL;
LABEL_25:
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17744), 0xFFFFFFFF);
    KeLowerIrql(v14);
    if ( !v11 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v17 = (__int64)(v11 + 36);
  }
  v18 = (_QWORD **)(v17 + 16);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v17) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v30);
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
  }
  for ( k = *v18; k != v18; k = (_QWORD *)*k )
  {
    if ( v11 )
    {
      v20 = (volatile signed __int32 *)(k - 21);
    }
    else
    {
      v20 = (volatile signed __int32 *)(k - 19);
      v24 = *(k - 19);
      v25 = *(_QWORD *)(v24 + 4) - v33;
      if ( !v25 )
        v25 = *(_QWORD *)(v24 + 12) - *((_QWORD *)&v33 + 1);
      if ( v25 )
        continue;
    }
    if ( !Buf2 || memcmp((const void *)(v20 + 4), Buf2, 8uLL) > 0 )
    {
      InterfaceForThread = v20;
      _InterlockedIncrement(v20 + 36);
      break;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 0xFFFFFFFF);
  KeLowerIrql(NewIrql);
  if ( v11 )
  {
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
  }
  v1 = Buf2;
LABEL_42:
  if ( !InterfaceForThread )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v1 = *((_QWORD *)InterfaceForThread + 2);
  v21 = KfRaiseIrql(2u);
  _InterlockedIncrement(InterfaceForThread + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)InterfaceForThread + 48) )
  {
    _InterlockedAdd(InterfaceForThread + 98, 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)InterfaceForThread + 48, &v31);
    _InterlockedIncrement(InterfaceForThread + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
  }
  v22 = *(_BYTE **)(a1 + 56);
  if ( v22 )
  {
    *v22 = -*((_BYTE *)InterfaceForThread + 459) & 0x1F;
    *((_BYTE *)InterfaceForThread + 459) = 32;
  }
  _InterlockedAdd(InterfaceForThread + 98, 0xFFFFFFFF);
  KeLowerIrql(v21);
  if ( *((int *)InterfaceForThread + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(InterfaceForThread + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceForThread + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceForThread);
  return 0LL;
}
