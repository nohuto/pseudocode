/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C00A13E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IpGetAllCompartmentParameters(__int64 a1)
{
  volatile signed __int32 *v1; // r15
  __int64 v3; // rsi
  int ThreadObjectCompartmentId; // r14d
  KIRQL v5; // r12
  _QWORD **v6; // rcx
  _QWORD *i; // rax
  _QWORD *v8; // rbx
  int v9; // ecx
  volatile signed __int32 v10; // r14d
  KIRQL v11; // r12
  _QWORD **v12; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v14; // rbx
  void *v15; // rcx
  char v16; // dl
  size_t v17; // r8
  volatile signed __int32 *v18; // rsi
  KIRQL v19; // r12
  unsigned int LockArray_high; // r15d
  __int64 v21; // r14
  size_t v22; // r8
  void *v23; // rcx
  int v25; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v27; // rcx
  int Src; // [rsp+20h] [rbp-59h] BYREF
  __int64 v29; // [rsp+24h] [rbp-55h]
  int v30; // [rsp+2Ch] [rbp-4Dh]
  _DWORD v31[4]; // [rsp+38h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v33; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+78h] [rbp-1h] BYREF
  __int64 v35; // [rsp+90h] [rbp+17h] BYREF
  __int128 v36; // [rsp+98h] [rbp+1Fh]

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v35 = 0LL;
  v36 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v35, (char *)&v35 + 4);
  ThreadObjectCompartmentId = HIDWORD(v35);
  if ( !HIDWORD(v35) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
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
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v36 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( !v9 )
  {
    v10 = *v1;
    if ( !*v1 )
      v10 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v11 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17744), &v33);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v33);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v3 + 17736) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v3 + 17732) - 1)));
    for ( j = *v12; j != v12; j = (_QWORD *)*j )
    {
      v14 = (volatile signed __int32 *)(j - 6);
      if ( *((_DWORD *)j - 12) == v10 )
      {
        _InterlockedIncrement(v14 + 8);
        goto LABEL_22;
      }
    }
    v14 = 0LL;
LABEL_22:
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17752));
    KeLowerIrql(v11);
    if ( v14 )
    {
      if ( HIDWORD(v35) == *v14 )
        goto LABEL_24;
      v27 = v36 - *(_QWORD *)(v14 + 1);
      if ( (_QWORD)v36 == *(_QWORD *)(v14 + 1) )
        v27 = *((_QWORD *)&v36 + 1) - *(_QWORD *)(v14 + 3);
      if ( !v27 || v35 == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v14;
        v15 = *(void **)(a1 + 40);
        if ( v15 )
        {
          v16 = *((_BYTE *)v14 + 64);
          v17 = *(unsigned int *)(a1 + 48);
          v29 = 0LL;
          v30 = 0;
          Src = *((_DWORD *)v14 + 17);
          v29 = (v16 & 2) != 0;
          *(_DWORD *)((char *)&v29 + 1) = (v16 & 4) != 0;
          HIDWORD(v29) = *((unsigned __int8 *)v14 + 65);
          LOBYTE(v30) = (v16 & 8) != 0;
          HIWORD(v30) = (v16 & 0x20) != 0;
          BYTE1(v30) = (v16 & 0x10) != 0;
          memmove(v15, &Src, v17);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v18 = v14 + 48;
          v31[0] = *((_DWORD *)v14 + 44);
          v19 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v21 = ((LockArray_high & v14[50]) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v14 + v21 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v18 + v21));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 24, &v34);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v18 + v21));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
          }
          v31[1] = PtGetNumNodes(*((_QWORD *)v14 + 64));
          _InterlockedDecrement(&v18[16 * (LockArray_high & v14[50]) + 16]);
          KeLowerIrql(v19);
          v22 = *(unsigned int *)(a1 + 64);
          v23 = *(void **)(a1 + 56);
          v31[2] = *((_DWORD *)v14 + 297);
          v31[3] = *((_DWORD *)v14 + 176);
          memmove(v23, v31, v22);
        }
        *(_DWORD *)(a1 + 80) = 0;
        if ( *((int *)v14 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
        return 0LL;
      }
      IppDereferenceCompartment((PVOID)v14);
    }
    return 3221226021LL;
  }
  v25 = v9 - 1;
  if ( v25 )
  {
    if ( v25 == 1 )
      goto LABEL_43;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_43:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, &v35);
      v14 = NextCompartment;
      if ( !NextCompartment )
        return 2147483674LL;
      if ( (NextCompartment[16] & 0x40) != 0 )
        goto LABEL_24;
      *v1 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
    }
  }
}
