/*
 * XREFs of IpGetAllInterfaceHopParameters @ 0x1C00775C0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllInterfaceHopParameters(__int64 a1)
{
  int v1; // edx
  _QWORD *v3; // r15
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rdx
  int ThreadObjectCompartmentId; // ebp
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  _QWORD **v13; // r12
  KIRQL v14; // r13
  _QWORD *j; // r14
  volatile signed __int32 *v16; // rbp
  KIRQL v17; // bp
  _BYTE *v18; // rcx
  _QWORD *InterfaceByLuid; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+50h] [rbp-58h] BYREF
  int v24; // [rsp+B0h] [rbp+8h] BYREF
  int v25; // [rsp+B8h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v1 )
  {
    InterfaceByLuid = IppFindInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), *(_QWORD **)(a1 + 16));
    goto LABEL_41;
  }
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(*(void **)(a1 + 16), 0, *(unsigned int *)(a1 + 24));
  }
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v24, &v25);
  if ( v24 == -1 )
  {
    InterfaceByLuid = IppGetNextInterface(v4, v3);
LABEL_41:
    v12 = InterfaceByLuid;
    goto LABEL_24;
  }
  ThreadObjectCompartmentId = v25;
  if ( !v25 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17928));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17920)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 17928), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17920), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17928));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 17912)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17908) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 3;
    if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
      goto LABEL_13;
    }
  }
  v11 = 0LL;
LABEL_13:
  _InterlockedAdd((volatile signed __int32 *)(v4 + 17928), 0xFFFFFFFF);
  KeLowerIrql(v8);
  if ( !v11 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v12 = 0LL;
  v13 = (_QWORD **)(v11 + 18);
  v14 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v11 + 34);
  if ( !KeTestSpinLock(v11 + 16) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v11 + 34);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 16, &v22);
    _InterlockedIncrement((volatile signed __int32 *)v11 + 34);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
  }
  for ( j = *v13; j != v13; j = (_QWORD *)*j )
  {
    v16 = (volatile signed __int32 *)(j - 21);
    if ( !v3 || memcmp((const void *)(v16 + 4), v3, 8uLL) > 0 )
    {
      v12 = j - 21;
      _InterlockedIncrement(v16 + 36);
      break;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)v11 + 34, 0xFFFFFFFF);
  KeLowerIrql(v14);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v11);
LABEL_24:
  if ( !v12 )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  if ( *(_DWORD *)(a1 + 32) )
    *v3 = v12[2];
  v17 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v12 + 96);
  if ( !KeTestSpinLock(v12 + 47) )
  {
    _InterlockedAdd((volatile signed __int32 *)v12 + 96, 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v12 + 47, &v23);
    _InterlockedIncrement((volatile signed __int32 *)v12 + 96);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v23);
  }
  v18 = *(_BYTE **)(a1 + 56);
  if ( v18 )
  {
    *v18 = -*((_BYTE *)v12 + 451) & 0x1F;
    *((_BYTE *)v12 + 451) = 32;
  }
  _InterlockedAdd((volatile signed __int32 *)v12 + 96, 0xFFFFFFFF);
  KeLowerIrql(v17);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v12[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v12);
  return 0LL;
}
