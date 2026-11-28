/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C0072EF0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  __int64 v9; // r8
  int v10; // ecx
  int v11; // ecx
  volatile signed __int32 *v12; // rdi
  __int64 InterfaceForThread; // rbx
  int v14; // r14d
  KIRQL v15; // r15
  _QWORD **v16; // rcx
  _QWORD *j; // rax
  _QWORD *v18; // rsi
  _QWORD **v19; // r13
  _QWORD *k; // r15
  volatile signed __int32 *v21; // r14
  KIRQL v22; // si
  _BYTE *v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  KIRQL NewIrql; // [rsp+28h] [rbp-59h]
  void *Buf2; // [rsp+30h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+68h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 v33; // [rsp+98h] [rbp+17h] BYREF
  __int128 v34; // [rsp+A0h] [rbp+1Fh]

  v1 = *(_QWORD **)(a1 + 16);
  Buf2 = v1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v33 = 0LL;
  v34 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v33, (char *)&v33 + 4);
  ThreadObjectCompartmentId = HIDWORD(v33);
  if ( !HIDWORD(v33) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17752), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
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
  _InterlockedAdd((volatile signed __int32 *)(v3 + 17752), 0xFFFFFFFF);
  KeLowerIrql(v5);
  if ( v8 )
  {
    v34 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v10 = *(_DWORD *)(a1 + 32);
  if ( !v10 )
  {
    LOBYTE(v9) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v3, &v33, v9, v1);
    goto LABEL_42;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v1, 0, *(unsigned int *)(a1 + 24));
  }
  v12 = 0LL;
  InterfaceForThread = 0LL;
  if ( (_DWORD)v33 == -1 )
  {
    v18 = (_QWORD *)(v3 + 17760);
  }
  else
  {
    v14 = HIDWORD(v33);
    if ( !HIDWORD(v33) )
      v14 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 17752), 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &v30);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
    }
    v16 = (_QWORD **)(*(_QWORD *)(v3 + 17736) + 16LL * (v14 & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
    for ( j = *v16; j != v16; j = (_QWORD *)*j )
    {
      v12 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v14 )
      {
        _InterlockedIncrement(v12 + 8);
        goto LABEL_25;
      }
    }
    v12 = 0LL;
LABEL_25:
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17752), 0xFFFFFFFF);
    KeLowerIrql(v15);
    if ( !v12 )
      return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
    v18 = v12 + 36;
  }
  v19 = (_QWORD **)(v18 + 2);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v18 + 2);
  if ( !KeTestSpinLock(v18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v18 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v18, &v31);
    _InterlockedIncrement((volatile signed __int32 *)v18 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
  }
  for ( k = *v19; k != v19; k = (_QWORD *)*k )
  {
    if ( v12 )
    {
      v21 = (volatile signed __int32 *)(k - 21);
    }
    else
    {
      v21 = (volatile signed __int32 *)(k - 19);
      v25 = *(k - 19);
      v26 = *(_QWORD *)(v25 + 4) - v34;
      if ( !v26 )
        v26 = *(_QWORD *)(v25 + 12) - *((_QWORD *)&v34 + 1);
      if ( v26 )
        continue;
    }
    if ( !Buf2 || memcmp((const void *)(v21 + 4), Buf2, 8uLL) > 0 )
    {
      InterfaceForThread = (__int64)v21;
      _InterlockedIncrement(v21 + 36);
      break;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)v18 + 2, 0xFFFFFFFF);
  KeLowerIrql(NewIrql);
  if ( v12 )
  {
    if ( *((int *)v12 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
  }
  v1 = Buf2;
LABEL_42:
  if ( !InterfaceForThread )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v1 = *(_QWORD *)(InterfaceForThread + 16);
  v22 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(InterfaceForThread + 384)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(InterfaceForThread + 392), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(InterfaceForThread + 384), &v32);
    _InterlockedIncrement((volatile signed __int32 *)(InterfaceForThread + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
  }
  v23 = *(_BYTE **)(a1 + 56);
  if ( v23 )
  {
    *v23 = -*(_BYTE *)(InterfaceForThread + 459) & 0x1F;
    *(_BYTE *)(InterfaceForThread + 459) = 32;
  }
  _InterlockedAdd((volatile signed __int32 *)(InterfaceForThread + 392), 0xFFFFFFFF);
  KeLowerIrql(v22);
  if ( *(int *)(InterfaceForThread + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(InterfaceForThread + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(InterfaceForThread + 136),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceForThread);
  return 0LL;
}
