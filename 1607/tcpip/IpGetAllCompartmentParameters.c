/*
 * XREFs of IpGetAllCompartmentParameters @ 0x1C008D080
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
  KIRQL v19; // al
  unsigned int LockArray_high; // r15d
  KIRQL v21; // r12
  __int64 v22; // r14
  int NumNodes; // eax
  int v24; // ecx
  size_t v25; // r8
  void *v26; // rcx
  int v28; // ecx
  volatile signed __int32 *NextCompartment; // rax
  __int64 v30; // rcx
  int Src; // [rsp+20h] [rbp-59h] BYREF
  __int64 v32; // [rsp+24h] [rbp-55h]
  int v33; // [rsp+2Ch] [rbp-4Dh]
  _DWORD v34[4]; // [rsp+38h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+78h] [rbp-1h] BYREF
  __int64 v38; // [rsp+90h] [rbp+17h] BYREF
  __int128 v39; // [rsp+98h] [rbp+1Fh]

  v1 = *(volatile signed __int32 **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v38 = 0LL;
  v39 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v38, (char *)&v38 + 4);
  ThreadObjectCompartmentId = HIDWORD(v38);
  if ( !HIDWORD(v38) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17720), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17712)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17708) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17728));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v39 = *(_OWORD *)((char *)v8 + 4);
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
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17728));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17720)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17728));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17720), &v36);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
    }
    v12 = (_QWORD **)(*(_QWORD *)(v3 + 17712) + 16LL * (v10 & (unsigned int)(*(_DWORD *)(v3 + 17708) - 1)));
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
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17728));
    KeLowerIrql(v11);
    if ( v14 )
    {
      if ( HIDWORD(v38) == *v14 )
        goto LABEL_24;
      v30 = v39 - *(_QWORD *)(v14 + 1);
      if ( (_QWORD)v39 == *(_QWORD *)(v14 + 1) )
        v30 = *((_QWORD *)&v39 + 1) - *(_QWORD *)(v14 + 3);
      if ( !v30 || v38 == 0x1FFFFFFFFLL )
      {
LABEL_24:
        if ( *(_DWORD *)(a1 + 32) )
          *v1 = *v14;
        v15 = *(void **)(a1 + 40);
        if ( v15 )
        {
          v16 = *((_BYTE *)v14 + 64);
          v17 = *(unsigned int *)(a1 + 48);
          v32 = 0LL;
          v33 = 0;
          Src = *((_DWORD *)v14 + 17);
          v32 = (v16 & 2) != 0;
          *(_DWORD *)((char *)&v32 + 1) = (v16 & 4) != 0;
          HIDWORD(v32) = *((unsigned __int8 *)v14 + 65);
          LOBYTE(v33) = (v16 & 8) != 0;
          HIWORD(v33) = (v16 & 0x20) != 0;
          BYTE1(v33) = (v16 & 0x10) != 0;
          memmove(v15, &Src, v17);
        }
        if ( *(_QWORD *)(a1 + 56) )
        {
          v18 = v14 + 48;
          v34[0] = *((_DWORD *)v14 + 44);
          v19 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v21 = v19;
          v22 = ((LockArray_high & v14[50]) + 1LL) << 6;
          _InterlockedIncrement((volatile signed __int32 *)((char *)v14 + v22 + 192));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v14 + 24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)((char *)v18 + v22));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14 + 24, &v37);
            _InterlockedIncrement((volatile signed __int32 *)((char *)v18 + v22));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
          }
          NumNodes = PtGetNumNodes(*((_QWORD *)v14 + 64));
          v24 = *((_DWORD *)v14 + 50);
          v34[1] = NumNodes;
          _InterlockedDecrement(&v18[16 * (LockArray_high & v24) + 16]);
          KeLowerIrql(v21);
          v25 = *(unsigned int *)(a1 + 64);
          v26 = *(void **)(a1 + 56);
          v34[2] = *((_DWORD *)v14 + 297);
          v34[3] = *((_DWORD *)v14 + 176);
          memmove(v26, v34, v25);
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
  v28 = v9 - 1;
  if ( v28 )
  {
    if ( v28 == 1 )
      goto LABEL_43;
    return 3221225485LL;
  }
  else
  {
    memset((void *)v1, 0, *(unsigned int *)(a1 + 24));
LABEL_43:
    while ( 1 )
    {
      NextCompartment = IppGetNextCompartment(v3, *v1, &v38);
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
