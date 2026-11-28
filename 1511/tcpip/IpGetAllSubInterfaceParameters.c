/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C0073500
 * Callers:
 *     <none>
 * Callees:
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C0060A40 (IppGetNextInterfaceOnCompartment.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00AAE20 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppGetNextSubInterface @ 0x1C014F2C4 (IppGetNextSubInterface.c)
 *     WPP_SF_DDs @ 0x1C01504D4 (WPP_SF_DDs.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(unsigned int *a1)
{
  unsigned int *v1; // r12
  unsigned int v2; // edx
  _QWORD *v3; // r15
  __int64 v4; // rsi
  unsigned int v5; // edx
  __int64 v6; // rdx
  int ThreadObjectCompartmentId; // r14d
  KIRQL v8; // r13
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  __int64 v11; // rdi
  __int64 v12; // r14
  KIRQL v13; // r13
  _QWORD *j; // rdx
  _QWORD *v15; // rsi
  _QWORD **v16; // r13
  _QWORD *v17; // r14
  __int64 v18; // rbx
  _QWORD *NextInterfaceOnCompartment; // rsi
  _QWORD **v20; // r13
  _QWORD *k; // rbx
  volatile signed __int32 *v22; // r14
  _QWORD *v23; // r14
  KIRQL v24; // r13
  _QWORD *v25; // rdi
  _DWORD *v26; // rcx
  __int64 v27; // rdi
  int v28; // r14d
  int v29; // r13d
  __int64 v30; // rsi
  _QWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // edx
  int v34; // r8d
  __int64 v35; // r14
  int v36; // esi
  int v37; // r15d
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 SubInterfaceByLuid; // rax
  KIRQL NewIrql; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-D0h]
  __int64 v48; // [rsp+40h] [rbp-C8h]
  __int64 v49; // [rsp+40h] [rbp-C8h]
  int v51; // [rsp+50h] [rbp-B8h] BYREF
  int v52; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v53; // [rsp+58h] [rbp-B0h]
  _QWORD v54[7]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v56[5]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v57[5]; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v59; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+138h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v63[8]; // [rsp+168h] [rbp+60h] BYREF

  v1 = a1;
  v2 = a1[8];
  v3 = (_QWORD *)*((_QWORD *)a1 + 2);
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( !v2 )
  {
    v25 = v3 + 1;
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(*(_QWORD *)(*(_QWORD *)a1 + 32LL), (__int64)v3, v3 + 1);
LABEL_88:
    v18 = SubInterfaceByLuid;
    goto LABEL_57;
  }
  v5 = v2 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, a1[6]);
  }
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v52, &v51);
  if ( v52 == -1 )
  {
    v25 = v3 + 1;
    SubInterfaceByLuid = IppGetNextSubInterface(v4, v3, v3 + 1);
    goto LABEL_88;
  }
  ThreadObjectCompartmentId = v51;
  if ( !v51 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17928));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17920)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17928));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17920), &v62);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17928));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 17912)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17908) - 1)));
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = (__int64)(i - 3);
    if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
      goto LABEL_13;
    }
  }
  v11 = 0LL;
LABEL_13:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17928));
  KeLowerIrql(v8);
  if ( !v11 )
    return v1[8] != 0 ? -2147483622 : -1073741275;
  v48 = 0LL;
  if ( !v3 )
    goto LABEL_36;
  v12 = *(_QWORD *)(v11 + 120);
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 17944));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 + 17936)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 17944));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 17936), &v58);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 17944));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v58);
  }
  for ( j = *(_QWORD **)(v12 + 17952); j != (_QWORD *)(v12 + 17952); j = (_QWORD *)*j )
  {
    v15 = j - 19;
    if ( *v3 == *(j - 17) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15 + 36);
      goto LABEL_22;
    }
  }
  v15 = 0LL;
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)(v12 + 17944));
  KeLowerIrql(v13);
  if ( !v15 )
    goto LABEL_36;
  v16 = (_QWORD **)(v15 + 44);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v15 + 74);
  if ( !KeTestSpinLock(v15 + 36) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v15 + 74);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v15 + 36, &v59);
    _InterlockedIncrement((volatile signed __int32 *)v15 + 74);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v59);
  }
  v17 = *v16;
  if ( *v16 == v16 )
    goto LABEL_30;
  do
  {
    v18 = (__int64)(v17 - 8);
    if ( v3 == (_QWORD *)-8LL )
      break;
    if ( memcmp((const void *)(v18 + 16), v3 + 1, 8uLL) > 0 )
      break;
    v17 = (_QWORD *)*v17;
  }
  while ( v17 != v16 );
  v1 = a1;
  if ( v17 == v16 )
LABEL_30:
    v18 = 0LL;
  if ( v18 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
  _InterlockedDecrement((volatile signed __int32 *)v15 + 74);
  KeLowerIrql(NewIrql);
  v48 = v18;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v15[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v15);
  if ( !v18 )
  {
LABEL_36:
    NextInterfaceOnCompartment = 0LL;
    v20 = (_QWORD **)(v11 + 144);
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 136));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v11 + 128)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 136));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 128), &v61);
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 136));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    for ( k = *v20; k != v20; k = (_QWORD *)*k )
    {
      v22 = (volatile signed __int32 *)(k - 21);
      if ( !v3 || memcmp((const void *)(v22 + 4), v3, 8uLL) > 0 )
      {
        NextInterfaceOnCompartment = k - 21;
        _InterlockedIncrement(v22 + 36);
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 136));
    KeLowerIrql(NewIrqla);
    if ( NextInterfaceOnCompartment )
    {
      while ( 1 )
      {
        v23 = NextInterfaceOnCompartment + 44;
        v55 = NextInterfaceOnCompartment[2];
        v24 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)NextInterfaceOnCompartment + 74);
        if ( !KeTestSpinLock(NextInterfaceOnCompartment + 36) )
        {
          _InterlockedDecrement((volatile signed __int32 *)NextInterfaceOnCompartment + 74);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(NextInterfaceOnCompartment + 36, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)NextInterfaceOnCompartment + 74);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( (_QWORD *)*v23 == v23 )
          v18 = 0LL;
        else
          v18 = *v23 - 64LL;
        if ( v18 )
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
        _InterlockedDecrement((volatile signed __int32 *)NextInterfaceOnCompartment + 74);
        KeLowerIrql(v24);
        v48 = v18;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)NextInterfaceOnCompartment + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            (PIO_WORKITEM)NextInterfaceOnCompartment[17],
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            NextInterfaceOnCompartment);
        if ( v18 )
          break;
        NextInterfaceOnCompartment = IppGetNextInterfaceOnCompartment(v11, &v55);
        if ( !NextInterfaceOnCompartment )
          goto LABEL_85;
      }
    }
    else
    {
LABEL_85:
      v18 = v48;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 16), 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v11);
  v25 = v3 + 1;
LABEL_57:
  if ( !v18 )
    return v1[8] != 0 ? -2147483622 : -1073741275;
  if ( v1[8] )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 16LL);
    *v25 = *(_QWORD *)(v18 + 16);
  }
  v26 = (_DWORD *)*((_QWORD *)v1 + 5);
  if ( v26 )
    *v26 = *(_DWORD *)(v18 + 84);
  v27 = *((_QWORD *)v1 + 7);
  if ( v27 )
  {
    v28 = -1;
    v29 = 64;
    memset(*((void **)v1 + 7), 0, 0x40uLL);
    v30 = -1LL;
    *(_DWORD *)v27 = *(_DWORD *)(v18 + 88);
    while ( 1 )
    {
      if ( v30 == -1 )
      {
        v28 = 0;
        v30 = 0LL;
      }
      else
      {
        ++v28;
        ++v30;
        if ( v28 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        {
          v53 = 0LL;
          memset(v54, 0, sizeof(v54));
          v35 = *(_QWORD *)(v18 + 8);
          memset(v63, 0, sizeof(v63));
          v49 = *(_QWORD *)(*(_QWORD *)v35 + 120LL);
          v36 = 0;
          v37 = -(*(_DWORD *)(v49 + 24) != 41) - 67042806;
          if ( *(_BYTE *)(v49 + 17478) )
            goto LABEL_72;
          memset(&v56[1], 0, 0x20uLL);
          v38 = *(_QWORD *)(v35 + 104);
          v56[1] = 0x700000000LL;
          v56[0] = v38;
          v56[3] = v63;
          v39 = *(_QWORD *)(v35 + 112);
          LODWORD(v56[2]) = v37;
          LODWORD(v56[4]) = 64;
          v40 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v39 + 24) + 8LL))(v56);
          v29 = v56[4];
          v36 = v40;
          if ( !v40 || v40 == -1073741637 )
          {
LABEL_72:
            if ( v37 == -67042807 )
            {
              memset(&v57[1], 0, 0x20uLL);
              v42 = *(_QWORD *)(v35 + 104);
              v57[1] = 0xF00000000LL;
              v57[0] = v42;
              v57[3] = v63;
              v43 = *(_QWORD *)(v35 + 112);
              LODWORD(v57[2]) = -67042807;
              LODWORD(v57[4]) = v29;
              v36 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v43 + 24) + 8LL))(v57);
            }
          }
          if ( v36 >= 0 )
          {
            v53 += v63[0];
            v54[0] += v63[1];
            v54[2] += v63[3];
            v54[3] += v63[4];
            HIDWORD(v54[4]) += HIDWORD(v63[5]);
            LODWORD(v54[4]) += LODWORD(v63[5]);
            LODWORD(v54[5]) += LODWORD(v63[6]);
            HIDWORD(v54[5]) += HIDWORD(v63[6]);
            LODWORD(v54[6]) += LODWORD(v63[7]);
          }
          else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_DDs(*((_QWORD *)WPP_GLOBAL_Control + 3), v33, v34, *(_DWORD *)(v35 + 8), v36, *(_QWORD *)(v49 + 8));
          }
          if ( v36 >= 0 )
          {
            *(_QWORD *)(v27 + 24) += v53;
            *(_QWORD *)(v27 + 8) += v54[0];
            v44 = v54[2] - LODWORD(v54[6]) - HIDWORD(v54[5]);
            *(_QWORD *)(v27 + 16) += v54[3];
            *(_DWORD *)(v27 + 40) += LODWORD(v54[4]);
            *(_DWORD *)(v27 + 44) += HIDWORD(v54[4]);
            *(_QWORD *)(v27 + 32) += v44;
            *(_DWORD *)(v27 + 48) += LODWORD(v54[5]);
          }
          break;
        }
      }
      v31 = *(_QWORD **)(v18 + 96);
      v32 = v31[v30];
      if ( !v30 || v32 != *v31 )
      {
        *(_QWORD *)(v27 + 8) += *(_QWORD *)(v32 + 8);
        *(_QWORD *)(v27 + 16) += *(_QWORD *)(v32 + 24);
        *(_QWORD *)(v27 + 24) += *(_QWORD *)v32;
        *(_QWORD *)(v27 + 32) += *(_QWORD *)(v32 + 16);
        *(_DWORD *)(v27 + 40) += *(_DWORD *)(v32 + 32);
        *(_DWORD *)(v27 + 44) += *(_DWORD *)(v32 + 36);
        *(_DWORD *)(v27 + 48) += *(_DWORD *)(v32 + 40);
        *(_DWORD *)(v27 + 52) += *(_DWORD *)(v32 + 44);
        *(_DWORD *)(v27 + 56) += *(_DWORD *)(v32 + 48);
        *(_DWORD *)(v27 + 60) += *(_DWORD *)(v32 + 52);
      }
    }
  }
  v1[20] = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v18 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v18);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v18);
  }
  return 0LL;
}
