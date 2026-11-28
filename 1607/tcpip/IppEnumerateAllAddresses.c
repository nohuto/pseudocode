/*
 * XREFs of IppEnumerateAllAddresses @ 0x1C008D3A0
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x1C008D380 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x1C008D390 (IpEnumerateAllAnycastAddresses.c)
 * Callees:
 *     IppEnumerateInterfaceAddresses @ 0x1C0021030 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x1C0021750 (IppGetNextInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

__int64 __fastcall IppEnumerateAllAddresses(int a1, _DWORD *a2)
{
  int v2; // r15d
  int v3; // r8d
  __int64 v4; // r12
  int v5; // r14d
  int v6; // r8d
  __int64 v7; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v9; // si
  _QWORD **v10; // rcx
  _QWORD *i; // rax
  _QWORD *v12; // rbx
  int v13; // esi
  volatile signed __int32 *v14; // rbx
  _QWORD *NextInterface; // rdi
  KIRQL v16; // r14
  _QWORD **v17; // rcx
  _QWORD *j; // rax
  __int64 v19; // rsi
  _QWORD **v20; // r14
  KIRQL v21; // r15
  _QWORD *k; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  int v25; // esi
  volatile signed __int32 *v26; // rbx
  KIRQL v27; // r14
  _QWORD **v28; // rcx
  _QWORD *m; // rax
  __int64 v30; // rsi
  _QWORD **v31; // r12
  _QWORD *n; // r15
  _QWORD *v33; // r14
  int v34; // eax
  bool v35; // cc
  __int64 *p_Buf2; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-89h]
  unsigned int v43; // [rsp+3Ch] [rbp-85h] BYREF
  int v44; // [rsp+44h] [rbp-7Dh]
  int v45; // [rsp+48h] [rbp-79h]
  int v46; // [rsp+4Ch] [rbp-75h]
  __int64 Buf2; // [rsp+50h] [rbp-71h] BYREF
  _DWORD *v48; // [rsp+58h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+78h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+90h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v53; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v54; // [rsp+D8h] [rbp+17h] BYREF
  __int128 v55; // [rsp+E0h] [rbp+1Fh]

  v43 = 0;
  v2 = 0;
  v3 = a2[8];
  v4 = (__int64)a2;
  v48 = a2;
  v5 = a1;
  v45 = a1;
  v44 = 0;
  if ( !v3 )
    return 3221225474LL;
  v6 = v3 - 1;
  if ( !v6 )
  {
    v46 = a2[22];
    v7 = *(_QWORD *)(*(_QWORD *)a2 + 32LL);
    v54 = 0LL;
    v55 = 0uLL;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v54, (char *)&v54 + 4);
    ThreadObjectCompartmentId = HIDWORD(v54);
    if ( !HIDWORD(v54) )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v9 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17720)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17720), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v10 = (_QWORD **)(*(_QWORD *)(v7 + 17712)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v7 + 17708) - 1)));
    for ( i = *v10; i != v10; i = (_QWORD *)*i )
    {
      v12 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v12 + 8);
        goto LABEL_11;
      }
    }
    v12 = 0LL;
LABEL_11:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
    KeLowerIrql(v9);
    if ( v12 )
    {
      v55 = *(_OWORD *)((char *)v12 + 4);
      if ( *((int *)v12 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v12[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v12);
    }
    v13 = HIDWORD(v54);
    if ( v54 == 0x1FFFFFFFFLL )
    {
      p_Buf2 = 0LL;
      goto LABEL_98;
    }
    v14 = 0LL;
    NextInterface = 0LL;
    if ( (_DWORD)v54 == -1 )
    {
      v19 = v7 + 17736;
    }
    else
    {
      if ( !HIDWORD(v54) )
        v13 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v16 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17720)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17720), &v50);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v17 = (_QWORD **)(*(_QWORD *)(v7 + 17712) + 16LL * (v13 & (unsigned int)(*(_DWORD *)(v7 + 17708) - 1)));
      for ( j = *v17; j != v17; j = (_QWORD *)*j )
      {
        v14 = (volatile signed __int32 *)(j - 6);
        if ( *((_DWORD *)j - 12) == v13 )
        {
          _InterlockedIncrement(v14 + 8);
          goto LABEL_25;
        }
      }
      v14 = 0LL;
LABEL_25:
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
      KeLowerIrql(v16);
      if ( !v14 )
      {
LABEL_77:
        *(_DWORD *)(v4 + 88) = v43;
        return (unsigned int)v2;
      }
      v19 = (__int64)(v14 + 36);
    }
    v20 = (_QWORD **)(v19 + 16);
    v21 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v19) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &v51);
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
    }
    for ( k = *v20; k != v20; k = (_QWORD *)*k )
    {
      if ( v14 )
      {
        v23 = k - 21;
LABEL_33:
        NextInterface = v23;
        _InterlockedIncrement((volatile signed __int32 *)v23 + 36);
        break;
      }
      v23 = k - 19;
      v38 = *(k - 19);
      v39 = *(_QWORD *)(v38 + 4) - v55;
      if ( !v39 )
        v39 = *(_QWORD *)(v38 + 12) - *((_QWORD *)&v55 + 1);
      if ( !v39 )
        goto LABEL_33;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 8));
    KeLowerIrql(v21);
    if ( v14 )
    {
      if ( *((int *)v14 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v14 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
    }
LABEL_44:
    v5 = v45;
    v2 = v44;
    while ( 1 )
    {
      if ( !NextInterface )
        goto LABEL_77;
      Buf2 = NextInterface[2];
      if ( v5 == 1 )
      {
        v24 = (__int64)(NextInterface + 75);
      }
      else if ( v5 == 2 )
      {
        v24 = (__int64)(NextInterface + 78);
      }
      else
      {
        v24 = (__int64)(v5 == 4 ? NextInterface + 81 : NextInterface + 84);
      }
      if ( v46 )
      {
        v34 = IppEnumerateInterfaceAddresses((__int64)NextInterface, (PRTL_AVL_TABLE *)v24, v5, v4, &v43);
        v35 = *((_DWORD *)NextInterface + 36) <= 0;
        v2 = v34;
        v44 = v34;
        if ( v35 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)NextInterface + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            (PIO_WORKITEM)NextInterface[17],
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            NextInterface);
        if ( v2 < 0 )
          goto LABEL_77;
      }
      else
      {
        v43 += *(_DWORD *)(v24 + 16);
        if ( *((int *)NextInterface + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)NextInterface + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            (PIO_WORKITEM)NextInterface[17],
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            NextInterface);
      }
      v25 = HIDWORD(v54);
      if ( v54 != 0x1FFFFFFFFLL )
        break;
      p_Buf2 = &Buf2;
LABEL_98:
      NextInterface = IppGetNextInterface(v7, p_Buf2);
    }
    v26 = 0LL;
    NextInterface = 0LL;
    if ( (_DWORD)v54 == -1 )
    {
      v30 = v7 + 17736;
      goto LABEL_65;
    }
    if ( !HIDWORD(v54) )
      v25 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v27 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17720)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17720), &v52);
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 17728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v52);
    }
    v28 = (_QWORD **)(*(_QWORD *)(v7 + 17712) + 16LL * (v25 & (unsigned int)(*(_DWORD *)(v7 + 17708) - 1)));
    for ( m = *v28; m != v28; m = (_QWORD *)*m )
    {
      v26 = (volatile signed __int32 *)(m - 6);
      if ( *((_DWORD *)m - 12) == v25 )
      {
        _InterlockedIncrement(v26 + 8);
        goto LABEL_63;
      }
    }
    v26 = 0LL;
LABEL_63:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17728));
    KeLowerIrql(v27);
    if ( v26 )
    {
      v30 = (__int64)(v26 + 36);
LABEL_65:
      v31 = (_QWORD **)(v30 + 16);
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v30) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v30, &v53);
        _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
      }
      for ( n = *v31; ; n = (_QWORD *)*n )
      {
        if ( n == v31 )
        {
LABEL_39:
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 8));
          KeLowerIrql(NewIrql);
          if ( v26 )
          {
            if ( *((int *)v26 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v26 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v26 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v26);
          }
          v4 = (__int64)v48;
          goto LABEL_44;
        }
        if ( v26 )
        {
          v33 = n - 21;
        }
        else
        {
          v33 = n - 19;
          v40 = *(n - 19);
          v41 = *(_QWORD *)(v40 + 4) - v55;
          if ( !v41 )
            v41 = *(_QWORD *)(v40 + 12) - *((_QWORD *)&v55 + 1);
          if ( v41 )
            continue;
        }
        if ( memcmp(v33 + 2, &Buf2, 8uLL) > 0 )
        {
          NextInterface = v33;
          _InterlockedIncrement((volatile signed __int32 *)v33 + 36);
          goto LABEL_39;
        }
      }
    }
    goto LABEL_77;
  }
  if ( v6 == 1 )
    return 3221225474LL;
  else
    return 3221225485LL;
}
