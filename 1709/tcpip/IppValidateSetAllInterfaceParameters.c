/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C001C484
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C001C440 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C001C21C (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1C001DFC8 (IppFindCompartmentByIdUnderLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // r15
  KIRQL v4; // r12
  _QWORD *i; // rdx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  unsigned int ThreadObjectCompartmentId; // r12d
  __int64 v10; // r13
  __int64 CompartmentByIdUnderLock; // rbx
  __int64 v12; // r14
  int v13; // ebx
  int v14; // eax
  __int64 v16; // rcx
  KIRQL NewIrql; // [rsp+20h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h]

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  v4 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *(_QWORD **)(v3 + 17768); i != (_QWORD *)(v3 + 17768); i = (_QWORD *)*i )
  {
    v6 = (__int64)(i - 19);
    if ( *v2 == *(i - 17) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
      goto LABEL_10;
    }
  }
  v6 = 0LL;
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
  KeLowerIrql(v4);
  if ( !v6 )
    return 3221226021LL;
  v7 = *(_QWORD *)v6;
  v20 = 0LL;
  v21 = 0uLL;
  v8 = *(_QWORD *)(v7 + 40);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v20, (char *)&v20 + 4);
  ThreadObjectCompartmentId = HIDWORD(v20);
  v10 = v8 + 17720;
  if ( !HIDWORD(v20) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v10 + 16)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 16), &v19);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
  }
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v10, ThreadObjectCompartmentId);
  _InterlockedAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
  KeLowerIrql(NewIrql);
  if ( CompartmentByIdUnderLock )
  {
    v21 = *(_OWORD *)(CompartmentByIdUnderLock + 4);
    if ( *(int *)(CompartmentByIdUnderLock + 32) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentByIdUnderLock + 32), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(CompartmentByIdUnderLock + 128),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentByIdUnderLock);
  }
  if ( HIDWORD(v20) != *(_DWORD *)v7 )
  {
    v16 = v21 - *(_QWORD *)(v7 + 4);
    if ( (_QWORD)v21 == *(_QWORD *)(v7 + 4) )
      v16 = *((_QWORD *)&v21 + 1) - *(_QWORD *)(v7 + 12);
    if ( v16 && v20 != 0x1FFFFFFFFLL )
    {
      IppDereferenceInterface((PVOID)v6);
      v6 = 0LL;
    }
  }
  if ( !v6 )
    return 3221226021LL;
  v12 = *(_QWORD *)(a1 + 32);
  if ( !v12 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_24;
    return 3221225485LL;
  }
  v13 = IppValidateSetAllInterfaceParametersHelper(v3, *(_QWORD *)(v6 + 40), *(_QWORD *)(a1 + 32), v6);
  if ( v13 >= 0 )
  {
    v14 = *(_DWORD *)(v12 + 48);
    if ( v14 != -1 && v14 != *(_DWORD *)(v6 + 536) )
    {
      v13 = -1073741811;
      goto LABEL_36;
    }
LABEL_24:
    *(_QWORD *)(a1 + 56) = v6;
    return 0LL;
  }
LABEL_36:
  IppDereferenceInterface((PVOID)v6);
  return (unsigned int)v13;
}
