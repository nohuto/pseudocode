/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0075C10
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppFillInterfaceData @ 0x1C0075F2C (IppFillInterfaceData.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 *a1)
{
  int v1; // edx
  __int64 v2; // rbx
  void *v3; // r12
  __int64 *v4; // r14
  int v5; // edx
  __int64 v6; // rax
  unsigned int v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // rdx
  int ThreadObjectCompartmentId; // esi
  KIRQL v11; // bp
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  __int64 v14; // rdi
  KIRQL v15; // bp
  unsigned int v16; // esi
  _QWORD *PoolWithTag; // rax
  __int64 *v18; // r12
  __int64 v19; // r8
  _QWORD *j; // rcx
  volatile signed __int32 *v21; // rdx
  unsigned int v22; // edi
  __int64 v23; // r13
  __int64 *v24; // r15
  __int64 v25; // r14
  __int64 v26; // rbp
  __int64 v27; // rcx
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  _QWORD *v32; // [rsp+30h] [rbp-A8h]
  __int64 v33; // [rsp+40h] [rbp-98h]
  PVOID v34; // [rsp+48h] [rbp-90h]
  __int64 v35; // [rsp+50h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+70h] [rbp-68h] BYREF
  int v39; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v40; // [rsp+F0h] [rbp+18h]
  int v41; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0LL;
  v3 = 0LL;
  v32 = 0LL;
  v4 = a1;
  if ( !v1 )
    return 3221225474LL;
  v5 = v1 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 22);
  v40 = v7;
  v8 = *(_QWORD *)(v6 + 32);
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v39, &v41);
  if ( v39 == -1 )
  {
    v14 = v8 + 17936;
  }
  else
  {
    ThreadObjectCompartmentId = v41;
    if ( !v41 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v9);
    v11 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v8 + 17928), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 17920)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 17928));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 17920), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v8 + 17928), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v8 + 17912)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v8 + 17908) - 1)));
    for ( i = *v12; i != v12; i = (_QWORD *)*i )
    {
      v2 = (__int64)(i - 3);
      v32 = i - 3;
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)(v2 + 16), 1u);
        goto LABEL_12;
      }
    }
    v2 = 0LL;
    v32 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 17928));
    KeLowerIrql(v11);
    if ( !v2 )
    {
      v16 = 0;
LABEL_40:
      *((_DWORD *)v4 + 22) = v16;
      if ( v3 )
        ExFreePoolWithTag(v3, 0x676E7049u);
      if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v2);
      return v7 < v16 ? 0x105 : 0;
    }
    v14 = v2 + 128;
  }
  v15 = KfRaiseIrql(2u);
  _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v37);
    _InterlockedAdd((volatile signed __int32 *)(v14 + 8), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  v16 = *(_DWORD *)(v14 + 32);
  if ( !v7 )
  {
    *((_DWORD *)v4 + 22) = v16;
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeLowerIrql(v15);
    if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v2);
    return 0LL;
  }
  if ( !v16 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeLowerIrql(v15);
    goto LABEL_40;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v16, 0x676E7049u);
  v34 = PoolWithTag;
  v18 = PoolWithTag;
  if ( PoolWithTag )
  {
    v19 = 0LL;
    for ( j = *(_QWORD **)(v14 + 16); j != (_QWORD *)(v14 + 16) && (unsigned int)v19 < v16; j = (_QWORD *)*j )
    {
      v21 = (volatile signed __int32 *)(j - 19);
      if ( v39 != -1 )
        v21 = (volatile signed __int32 *)(j - 21);
      _InterlockedAdd(v21 + 36, 1u);
      PoolWithTag[v19] = v21;
      v19 = (unsigned int)(v19 + 1);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeLowerIrql(v15);
    v22 = 0;
    v23 = v4[9];
    v35 = v4[5];
    v33 = v4[2];
    v24 = v18;
    v25 = v4[7];
    do
    {
      v26 = *v24;
      if ( v22 < v40 )
      {
        if ( v23 )
          v27 = v23 + 32LL * v22;
        else
          v27 = 0LL;
        if ( v25 )
          v28 = v25 + 88 * v22;
        else
          v28 = 0;
        if ( v35 )
          v29 = v35 + 232 * v22;
        else
          v29 = 0;
        if ( v33 )
          v30 = v33 + 8 * v22;
        else
          v30 = 0;
        IppFillInterfaceData(v26, v30, v29, v28, v27);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v26 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v26);
      ++v22;
      ++v24;
    }
    while ( v22 < v16 );
    v2 = (__int64)v32;
    v4 = a1;
    v3 = v34;
    v7 = v40;
    goto LABEL_40;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
  KeLowerIrql(v15);
  if ( v2 )
    IppDereferenceCompartment(v2);
  return 3221225626LL;
}
