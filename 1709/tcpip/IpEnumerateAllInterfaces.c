/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1C0092C20
 * Callers:
 *     <none>
 * Callees:
 *     IppFillInterfaceData @ 0x1C0093070 (IppFillInterfaceData.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C009F594 (IppIsCompartmentAccessibleByThread.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  unsigned int v3; // r15d
  int v4; // edx
  __int64 v5; // r13
  __int64 v6; // rax
  int ThreadObjectCompartmentId; // esi
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rdi
  volatile signed __int32 *v12; // rdi
  KIRQL v13; // r12
  unsigned int v14; // esi
  unsigned int v15; // r11d
  _QWORD **v16; // rdx
  _QWORD *j; // r9
  _QWORD *v18; // r10
  int v19; // r8d
  KIRQL k; // cl
  volatile signed __int32 *v21; // rsi
  unsigned int v22; // eax
  volatile signed __int32 *v23; // r14
  __int64 v24; // rcx
  int v25; // r9d
  int v26; // r8d
  int v27; // edx
  volatile signed __int32 v28; // ecx
  unsigned int v30; // r12d
  _QWORD **v31; // rsi
  _QWORD *v32; // r15
  volatile signed __int32 v33; // eax
  volatile signed __int32 *v34; // r14
  __int64 v35; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-99h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-99h]
  volatile signed __int32 v38; // [rsp+3Ch] [rbp-95h]
  unsigned int v39; // [rsp+40h] [rbp-91h]
  unsigned int v40; // [rsp+44h] [rbp-8Dh]
  volatile signed __int32 *v41; // [rsp+48h] [rbp-89h]
  __int64 v42; // [rsp+50h] [rbp-81h]
  __int64 v43; // [rsp+58h] [rbp-79h]
  __int64 v44; // [rsp+60h] [rbp-71h]
  __int64 v45; // [rsp+68h] [rbp-69h]
  __int64 v46; // [rsp+70h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+98h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+B0h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v51; // [rsp+C8h] [rbp-9h] BYREF
  unsigned __int64 v52; // [rsp+E0h] [rbp+Fh] BYREF
  __int128 v53; // [rsp+E8h] [rbp+17h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = 0;
  v39 = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v40 = *(_DWORD *)(a1 + 88);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v45 = *(_QWORD *)(a1 + 16);
  v44 = *(_QWORD *)(a1 + 40);
  v43 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 72);
  v52 = 0LL;
  v53 = 0uLL;
  v46 = v5;
  v42 = v6;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v52, (char *)&v52 + 4);
  ThreadObjectCompartmentId = HIDWORD(v52);
  if ( !HIDWORD(v52) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 0xFFFFFFFF);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v5 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17724) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
      goto LABEL_11;
    }
  }
  v11 = 0LL;
LABEL_11:
  _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 0xFFFFFFFF);
  KeLowerIrql(v8);
  if ( v11 )
  {
    v53 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  v12 = 0LL;
  v41 = 0LL;
  if ( v52 >= 0xFFFFFFFF )
  {
    v13 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v49);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
    }
    v14 = *(_DWORD *)(v5 + 17724);
    v15 = 0;
    if ( v14 )
    {
      do
      {
        v16 = (_QWORD **)(*(_QWORD *)(v5 + 17728) + 16LL * v15);
        for ( j = *v16; j != v16; j = (_QWORD *)*j )
        {
          v18 = j - 6;
          v19 = *((_DWORD *)j - 12);
          if ( v19 > 0 )
          {
            if ( HIDWORD(v52) == v19 )
              goto LABEL_86;
            if ( (_DWORD)v52 == -1 )
            {
              v35 = v53 - *(_QWORD *)((char *)v18 + 4);
              if ( (_QWORD)v53 == *(_QWORD *)((char *)v18 + 4) )
                v35 = *((_QWORD *)&v53 + 1) - *(_QWORD *)((char *)v18 + 12);
              if ( !v35 || HIDWORD(v52) == 1 )
              {
LABEL_86:
                if ( !v12 || v19 < *v12 )
                {
                  v41 = (volatile signed __int32 *)(j - 6);
                  v12 = (volatile signed __int32 *)(j - 6);
                  if ( v19 == 1 )
                    goto LABEL_25;
                }
              }
            }
          }
        }
        ++v15;
      }
      while ( v15 < v14 );
LABEL_25:
      if ( v12 )
        _InterlockedIncrement(v12 + 8);
    }
    for ( k = v13; ; k = NewIrqla )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeLowerIrql(k);
      if ( !v12 )
        break;
      v21 = v12 + 36;
      NewIrql = KfRaiseIrql(2u);
      _InterlockedIncrement(v12 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v12 + 18) )
      {
        _InterlockedDecrement(v12 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12 + 18, &v50);
        _InterlockedIncrement(v12 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v22 = v40;
      if ( v3 >= v40 )
      {
        v3 += *((_DWORD *)v12 + 44);
      }
      else
      {
        v23 = (volatile signed __int32 *)*((_QWORD *)v12 + 20);
        if ( v23 == v12 + 40 )
          goto LABEL_46;
        do
        {
          if ( v3 < v22 )
          {
            if ( v42 )
              v24 = v42 + 32LL * v3;
            else
              v24 = 0LL;
            if ( v43 )
              v25 = v43 + 88 * v3;
            else
              v25 = 0;
            if ( v44 )
              v26 = v44 + 240 * v3;
            else
              v26 = 0;
            if ( v45 )
              v27 = v45 + 8 * v3;
            else
              v27 = 0;
            IppFillInterfaceData((_DWORD)v23 - 168, v27, v26, v25, v24);
            v22 = v40;
          }
          v23 = *(volatile signed __int32 **)v23;
          ++v3;
        }
        while ( v23 != v12 + 40 );
        v12 = v41;
        v5 = v46;
        v21 = v41 + 36;
      }
      v39 = v3;
LABEL_46:
      _InterlockedAdd(v21 + 2, 0xFFFFFFFF);
      KeLowerIrql(NewIrql);
      v28 = *v12;
      v38 = *v12;
      if ( *((int *)v12 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v12 + 8, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v12 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
        v28 = v38;
      }
      v12 = 0LL;
      v41 = 0LL;
      if ( (_DWORD)v52 != -1 && HIDWORD(v52) == v28 )
        break;
      NewIrqla = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v5 + 17744), 0xFFFFFFFF);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v51);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v51);
      }
      v30 = 0;
      if ( *(_DWORD *)(v5 + 17724) )
      {
        do
        {
          v31 = (_QWORD **)(*(_QWORD *)(v5 + 17728) + 16LL * v30);
          v32 = *v31;
          if ( *v31 != v31 )
          {
            v33 = v38;
            do
            {
              v34 = (volatile signed __int32 *)(v32 - 6);
              if ( *((_DWORD *)v32 - 12) > v33 )
              {
                if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(v32 - 6, &v52, 0LL) && (!v12 || *v34 < *v12) )
                {
                  v12 = (volatile signed __int32 *)(v32 - 6);
                  v41 = (volatile signed __int32 *)(v32 - 6);
                  if ( *v34 == v38 + 1 )
                    goto LABEL_65;
                }
                v33 = v38;
              }
              v32 = (_QWORD *)*v32;
            }
            while ( v32 != v31 );
          }
          ++v30;
        }
        while ( v30 < *(_DWORD *)(v5 + 17724) );
LABEL_65:
        v3 = v39;
        if ( v12 )
          _InterlockedIncrement(v12 + 8);
      }
    }
  }
  *(_DWORD *)(a1 + 88) = v3;
  if ( v40 )
  {
    if ( v40 < v3 )
      return 261;
  }
  return v2;
}
