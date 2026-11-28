/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C0070840
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C004809C (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
 *     IppQueryInterfaceProperty @ 0x1C0070F90 (IppQueryInterfaceProperty.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007138C (IppIsCompartmentAccessibleByThread.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00B9450 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_DDs @ 0x1C015DF40 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(_QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // r12
  _QWORD *v3; // r15
  __int64 v4; // r13
  __int64 v5; // rbx
  int ThreadObjectCompartmentId; // esi
  KIRQL v7; // r14
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  volatile signed __int32 *v11; // r14
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // r15
  KIRQL v15; // si
  _QWORD *j; // rdx
  _QWORD *v17; // rdi
  _DWORD *v18; // rdx
  int v19; // esi
  const void *v20; // r12
  _QWORD **v21; // r14
  _QWORD *v22; // r15
  _QWORD *k; // rsi
  volatile signed __int32 *v24; // rdi
  KIRQL v25; // r15
  _QWORD **v26; // rcx
  _QWORD *m; // rax
  _QWORD *v28; // rsi
  _QWORD **v29; // r15
  _QWORD *v30; // r12
  volatile signed __int32 *v31; // r15
  _QWORD *v32; // rdi
  KIRQL v33; // si
  _QWORD *v34; // rdi
  _QWORD *v35; // r12
  _DWORD *v36; // rcx
  __int64 v37; // rdi
  int v38; // r14d
  __int64 v39; // rsi
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // r14
  __int64 v43; // rax
  __int64 v44; // r15
  int InterfaceProperty; // esi
  int v46; // r8d
  __int64 v48; // rcx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edx
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-D0h]
  _QWORD *Buf2; // [rsp+40h] [rbp-C8h]
  __int64 v58; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v59; // [rsp+50h] [rbp-B8h]
  _QWORD v60[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+B0h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+E0h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+F8h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+110h] [rbp+8h] BYREF
  __int64 v67; // [rsp+128h] [rbp+20h] BYREF
  __int128 v68; // [rsp+130h] [rbp+28h]
  _QWORD v69[8]; // [rsp+148h] [rbp+40h] BYREF

  v1 = *a1;
  v2 = (_QWORD *)a1[2];
  v3 = a1;
  v59 = a1;
  Buf2 = v2;
  v4 = *(_QWORD *)(v1 + 32);
  v5 = 0LL;
  v67 = 0LL;
  v68 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v67, (char *)&v67 + 4);
  ThreadObjectCompartmentId = HIDWORD(v67);
  if ( !HIDWORD(v67) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v4 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_9;
    }
  }
  v10 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
  KeLowerIrql(v7);
  v11 = 0LL;
  if ( v10 )
  {
    v68 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v12 = *((_DWORD *)v3 + 8);
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v2, 0, *((unsigned int *)v3 + 6));
    }
    v14 = v4 + 17760;
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17768));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17760), &v62);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17768));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
    }
    for ( j = *(_QWORD **)(v4 + 17776); j != (_QWORD *)(v4 + 17776); j = (_QWORD *)*j )
    {
      v17 = j - 19;
      if ( *v2 == *(j - 17) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17 + 36);
        goto LABEL_23;
      }
    }
    v17 = 0LL;
LABEL_23:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17768));
    KeLowerIrql(v15);
    if ( !v17 )
      goto LABEL_39;
    v18 = (_DWORD *)*v17;
    v19 = HIDWORD(v67);
    if ( HIDWORD(v67) != *(_DWORD *)*v17 )
    {
      if ( (_DWORD)v67 != -1 )
        goto LABEL_118;
      v51 = v68 - *(_QWORD *)(v18 + 1);
      if ( (_QWORD)v68 == *(_QWORD *)(v18 + 1) )
        v51 = *((_QWORD *)&v68 + 1) - *(_QWORD *)(v18 + 3);
      if ( v51 && HIDWORD(v67) != 1 )
      {
LABEL_118:
        IppDereferenceInterface(v17);
        v19 = HIDWORD(v67);
        v17 = 0LL;
      }
    }
    if ( !v17 )
      goto LABEL_40;
    v20 = v2 + 1;
    v21 = (_QWORD **)(v17 + 45);
    v22 = 0LL;
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v17 + 74);
    if ( !KeTestSpinLock(v17 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v17 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v17 + 36, &v63);
      _InterlockedIncrement((volatile signed __int32 *)v17 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    for ( k = *v21; k != v21; k = (_QWORD *)*k )
    {
      v22 = k - 8;
      if ( !v20 || memcmp(v22 + 2, v20, 8uLL) > 0 )
        break;
    }
    v5 = 0LL;
    if ( k != v21 )
      v5 = (__int64)v22;
    v11 = 0LL;
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
    _InterlockedDecrement((volatile signed __int32 *)v17 + 74);
    KeLowerIrql(NewIrql);
    if ( *((int *)v17 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v17[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v17);
    if ( !v5 )
    {
      while ( 1 )
      {
        v14 = v4 + 17760;
LABEL_39:
        v19 = HIDWORD(v67);
LABEL_40:
        v24 = 0LL;
        if ( (_DWORD)v67 == -1 )
        {
          v28 = (_QWORD *)v14;
        }
        else
        {
          if ( !v19 )
            v19 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v25 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v64);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
          }
          v26 = (_QWORD **)(*(_QWORD *)(v4 + 17736) + 16LL * (v19 & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
          for ( m = *v26; m != v26; m = (_QWORD *)*m )
          {
            v24 = (volatile signed __int32 *)(m - 6);
            if ( *((_DWORD *)m - 12) == v19 )
            {
              _InterlockedIncrement(v24 + 8);
              goto LABEL_49;
            }
          }
          v24 = 0LL;
LABEL_49:
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
          KeLowerIrql(v25);
          if ( !v24 )
          {
LABEL_100:
            v3 = v59;
            goto LABEL_101;
          }
          v28 = v24 + 36;
        }
        v29 = (_QWORD **)(v28 + 2);
        NewIrqla = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
        if ( !KeTestSpinLock(v28) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v28, &v65);
          _InterlockedIncrement((volatile signed __int32 *)v28 + 2);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
        }
        v30 = *v29;
        if ( *v29 != v29 )
        {
          do
          {
            if ( v24 )
            {
              v31 = (volatile signed __int32 *)(v30 - 21);
            }
            else
            {
              v31 = (volatile signed __int32 *)(v30 - 19);
              v52 = *(v30 - 19);
              v53 = *(_QWORD *)(v52 + 4) - v68;
              if ( !v53 )
                v53 = *(_QWORD *)(v52 + 12) - *((_QWORD *)&v68 + 1);
              if ( v53 )
                goto LABEL_58;
            }
            if ( !Buf2 || memcmp((const void *)(v31 + 4), Buf2, 8uLL) > 0 )
            {
              v11 = v31;
              _InterlockedIncrement(v31 + 36);
              break;
            }
LABEL_58:
            v30 = (_QWORD *)*v30;
          }
          while ( v30 != v28 + 2 );
        }
        _InterlockedDecrement((volatile signed __int32 *)v28 + 2);
        KeLowerIrql(NewIrqla);
        if ( v24 )
        {
          if ( *((int *)v24 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v24 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v24 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v24);
        }
        if ( !v11 )
          goto LABEL_100;
        v32 = v11 + 90;
        v33 = KfRaiseIrql(2u);
        _InterlockedIncrement(v11 + 74);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 36) )
        {
          _InterlockedDecrement(v11 + 74);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v66);
          _InterlockedIncrement(v11 + 74);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
        }
        v5 = 0LL;
        if ( (_QWORD *)*v32 != v32 )
          v5 = *v32 - 64LL;
        if ( v5 )
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
        _InterlockedDecrement(v11 + 74);
        KeLowerIrql(v33);
        v34 = Buf2;
        *Buf2 = *((_QWORD *)v11 + 2);
        if ( *((int *)v11 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v11 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
        v11 = 0LL;
        if ( v5 )
          goto LABEL_76;
      }
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v2, v2 + 1);
    v5 = (__int64)SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return *((_DWORD *)v3 + 8) != 0 ? -2147483622 : -1073741275;
    LOBYTE(v50) = 1;
    if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v67, v50) )
    {
      IppDereferenceSubInterface((PVOID)v5);
      v5 = 0LL;
    }
LABEL_101:
    if ( !v5 )
      return *((_DWORD *)v3 + 8) != 0 ? -2147483622 : -1073741275;
  }
  v34 = Buf2;
LABEL_76:
  v35 = v59;
  if ( *((_DWORD *)v59 + 8) )
  {
    *v34 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 16LL);
    v34[1] = *(_QWORD *)(v5 + 16);
  }
  v36 = (_DWORD *)v35[5];
  if ( v36 )
    *v36 = *(_DWORD *)(v5 + 84);
  v37 = v35[7];
  if ( v37 )
  {
    v38 = -1;
    memset((void *)v35[7], 0, 0x40uLL);
    v39 = -1LL;
    *(_DWORD *)v37 = *(_DWORD *)(v5 + 88);
    while ( 1 )
    {
      if ( v39 == -1 )
      {
        v38 = 0;
        v39 = 0LL;
      }
      else
      {
        ++v38;
        ++v39;
        if ( v38 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        {
          memset(v60, 0, sizeof(v60));
          v42 = *(__int64 **)(v5 + 8);
          memset(v69, 0, sizeof(v69));
          v43 = *v42;
          LODWORD(v58) = 64;
          v44 = *(_QWORD *)(v43 + 40);
          InterfaceProperty = IppQueryInterfaceProperty(
                                (_DWORD)v42,
                                0,
                                7,
                                -(*(_DWORD *)(v44 + 24) != 41) - 67042806,
                                (__int64)v69,
                                (__int64)&v58);
          if ( InterfaceProperty >= 0 )
          {
            v60[0] += v69[0];
            v60[1] += v69[1];
            v60[3] += v69[3];
            v60[4] += v69[4];
            HIDWORD(v60[5]) += HIDWORD(v69[5]);
            LODWORD(v60[5]) += LODWORD(v69[5]);
            LODWORD(v60[6]) += LODWORD(v69[6]);
            HIDWORD(v60[6]) += HIDWORD(v69[6]);
            LODWORD(v60[7]) += LODWORD(v69[7]);
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            v54 = *((_DWORD *)WPP_GLOBAL_Control + 11);
            if ( (v54 & 4) != 0 )
              WPP_SF_DDs(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v54,
                v46,
                *((_DWORD *)v42 + 2),
                InterfaceProperty,
                *(_QWORD *)(v44 + 8));
          }
          if ( InterfaceProperty >= 0 )
          {
            *(_QWORD *)(v37 + 24) += v60[0];
            *(_QWORD *)(v37 + 8) += v60[1];
            v48 = v60[3] - LODWORD(v60[7]) - HIDWORD(v60[6]);
            *(_QWORD *)(v37 + 16) += v60[4];
            *(_DWORD *)(v37 + 40) += LODWORD(v60[5]);
            *(_DWORD *)(v37 + 44) += HIDWORD(v60[5]);
            *(_QWORD *)(v37 + 32) += v48;
            *(_DWORD *)(v37 + 48) += LODWORD(v60[6]);
          }
          break;
        }
      }
      v40 = *(_QWORD **)(v5 + 96);
      v41 = v40[v39];
      if ( !v39 || v41 != *v40 )
      {
        *(_QWORD *)(v37 + 8) += *(_QWORD *)(v41 + 8);
        *(_QWORD *)(v37 + 16) += *(_QWORD *)(v41 + 24);
        *(_QWORD *)(v37 + 24) += *(_QWORD *)v41;
        *(_QWORD *)(v37 + 32) += *(_QWORD *)(v41 + 16);
        *(_DWORD *)(v37 + 40) += *(_DWORD *)(v41 + 32);
        *(_DWORD *)(v37 + 44) += *(_DWORD *)(v41 + 36);
        *(_DWORD *)(v37 + 48) += *(_DWORD *)(v41 + 40);
        *(_DWORD *)(v37 + 52) += *(_DWORD *)(v41 + 44);
        *(_DWORD *)(v37 + 56) += *(_DWORD *)(v41 + 48);
        *(_DWORD *)(v37 + 60) += *(_DWORD *)(v41 + 52);
      }
    }
  }
  *((_DWORD *)v35 + 20) = 0;
  if ( *(int *)(v5 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v5 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v5);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v5);
  }
  return 0LL;
}
