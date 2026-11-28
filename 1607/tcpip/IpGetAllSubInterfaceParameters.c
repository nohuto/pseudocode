/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C001EDF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 *     IppQueryInterfaceProperty @ 0x1C001F68C (IppQueryInterfaceProperty.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0020C64 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00945C0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WPP_SF_DDs @ 0x1C015A3D0 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 *a1)
{
  __int64 *v1; // r12
  TraceLoggingHProvider v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // r14
  __int64 v5; // r13
  int ThreadObjectCompartmentId; // edi
  KIRQL v7; // si
  _QWORD **v8; // rcx
  _QWORD *i; // rax
  _QWORD *v10; // rbx
  TraceLoggingHProvider v11; // rcx
  int v12; // edx
  int v13; // edx
  _QWORD *v14; // rsi
  KIRQL v15; // bl
  _QWORD *j; // rdx
  _QWORD *v17; // rdi
  _DWORD *v18; // rdx
  TraceLoggingHProvider v19; // rcx
  const void *v20; // r15
  _QWORD **v21; // r14
  KIRQL v22; // r12
  _QWORD *v23; // rsi
  __int64 SubInterfaceByLuid; // rbx
  volatile signed __int32 *v25; // rbx
  volatile signed __int32 *v26; // r15
  int v27; // edi
  KIRQL v28; // si
  _QWORD **v29; // rcx
  _QWORD *k; // rax
  _QWORD *v31; // rdi
  _QWORD **v32; // r12
  KIRQL v33; // r13
  _QWORD *m; // r14
  volatile signed __int32 *v35; // rsi
  TraceLoggingHProvider v36; // r10
  _QWORD *v37; // rdi
  KIRQL v38; // si
  _DWORD *v39; // rcx
  __int64 v40; // rdi
  int v41; // r14d
  __int64 v42; // rsi
  _QWORD *v43; // rax
  __int64 v44; // rcx
  __int64 *v45; // r14
  __int64 v46; // rax
  __int64 v47; // r15
  int InterfaceProperty; // esi
  int v49; // r8d
  TraceLoggingHProvider v50; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rax
  int v57; // edx
  __int64 v58; // [rsp+38h] [rbp-D0h] BYREF
  void *Buf2; // [rsp+40h] [rbp-C8h]
  __int64 *v60; // [rsp+48h] [rbp-C0h]
  _QWORD v61[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+118h] [rbp+10h] BYREF
  __int64 v69; // [rsp+130h] [rbp+28h] BYREF
  __int128 v70; // [rsp+138h] [rbp+30h]
  _QWORD v71[8]; // [rsp+148h] [rbp+40h] BYREF

  v1 = a1;
  v60 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *v1;
  v4 = (_QWORD *)v1[2];
  Buf2 = v4;
  v5 = *(_QWORD *)(v3 + 32);
  v62 = v5;
  if ( v2 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v2 + 41) >= 4u
    && (*((_DWORD *)v2 + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)v2 + 3), 28LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids, *(unsigned int *)(v5 + 24));
  }
  v69 = 0LL;
  v70 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v69, (char *)&v69 + 4);
  ThreadObjectCompartmentId = HIDWORD(v69);
  if ( !HIDWORD(v69) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v7 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17720), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = (_QWORD **)(*(_QWORD *)(v5 + 17712)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17708) - 1)));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_13;
    }
  }
  v10 = 0LL;
LABEL_13:
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17728));
  KeLowerIrql(v7);
  if ( v10 )
  {
    v70 = *(_OWORD *)((char *)v10 + 4);
    if ( *((int *)v10 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v10[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v10);
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
    v11 = WPP_GLOBAL_Control;
  }
  v12 = *((_DWORD *)v1 + 8);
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
      memset(v4, 0, *((unsigned int *)v1 + 6));
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v11 + 41) >= 4u
      && (*((_DWORD *)v11 + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v11 + 3), 32LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids, *(unsigned int *)(v5 + 24));
    }
    v14 = (_QWORD *)(v5 + 17736);
    v15 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17736), &v64);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
    }
    for ( j = *(_QWORD **)(v5 + 17752); j != (_QWORD *)(v5 + 17752); j = (_QWORD *)*j )
    {
      v17 = j - 19;
      if ( *v4 == *(j - 17) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17 + 36);
        goto LABEL_31;
      }
    }
    v17 = 0LL;
LABEL_31:
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17744));
    KeLowerIrql(v15);
    if ( v17 )
    {
      v18 = (_DWORD *)*v17;
      if ( HIDWORD(v69) != *(_DWORD *)*v17 )
      {
        if ( (_DWORD)v69 != -1 )
          goto LABEL_162;
        v54 = v70 - *(_QWORD *)(v18 + 1);
        if ( (_QWORD)v70 == *(_QWORD *)(v18 + 1) )
          v54 = *((_QWORD *)&v70 + 1) - *(_QWORD *)(v18 + 3);
        if ( v54 && HIDWORD(v69) != 1 )
        {
LABEL_162:
          IppDereferenceInterface(v17);
          v17 = 0LL;
        }
      }
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 33LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
      v19 = WPP_GLOBAL_Control;
    }
    if ( v17 )
    {
      if ( v19 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v19 + 41) >= 4u
        && (*((_DWORD *)v19 + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)v19 + 3),
          34LL,
          &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
          *(unsigned int *)(v5 + 24),
          *((_DWORD *)v17 + 2));
      }
      v20 = v4 + 1;
      v21 = (_QWORD **)(v17 + 45);
      v22 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v17 + 74);
      if ( !KeTestSpinLock(v17 + 36) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v17 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v17 + 36, &v65);
        _InterlockedIncrement((volatile signed __int32 *)v17 + 74);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
      }
      v23 = *v21;
      if ( *v21 == v21 )
        goto LABEL_45;
      do
      {
        SubInterfaceByLuid = (__int64)(v23 - 8);
        if ( !v20 )
          break;
        if ( memcmp((const void *)(SubInterfaceByLuid + 16), v20, 8uLL) > 0 )
          break;
        v23 = (_QWORD *)*v23;
      }
      while ( v23 != v21 );
      if ( v23 == v21 )
LABEL_45:
        SubInterfaceByLuid = 0LL;
      if ( SubInterfaceByLuid )
        _InterlockedIncrement((volatile signed __int32 *)(SubInterfaceByLuid + 4));
      _InterlockedDecrement((volatile signed __int32 *)v17 + 74);
      KeLowerIrql(v22);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 35LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
      }
      if ( *((int *)v17 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v17[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v17);
      if ( SubInterfaceByLuid )
      {
        v4 = Buf2;
        goto LABEL_100;
      }
      goto LABEL_54;
    }
LABEL_55:
    if ( v19 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v19 + 41) >= 4u
      && (*((_DWORD *)v19 + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)v19 + 3), 36LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids, *(unsigned int *)(v5 + 24));
    }
    v25 = 0LL;
    v26 = 0LL;
    if ( (_DWORD)v69 == -1 )
    {
      v31 = v14;
    }
    else
    {
      v27 = HIDWORD(v69);
      if ( !HIDWORD(v69) )
        v27 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v28 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17728));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17720)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 17728));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17720), &v66);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 17728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
      }
      v29 = (_QWORD **)(*(_QWORD *)(v5 + 17712) + 16LL * (v27 & (unsigned int)(*(_DWORD *)(v5 + 17708) - 1)));
      for ( k = *v29; k != v29; k = (_QWORD *)*k )
      {
        v25 = (volatile signed __int32 *)(k - 6);
        if ( *((_DWORD *)k - 12) == v27 )
        {
          _InterlockedIncrement(v25 + 8);
          goto LABEL_66;
        }
      }
      v25 = 0LL;
LABEL_66:
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17728));
      KeLowerIrql(v28);
      if ( !v25 )
        goto LABEL_83;
      v31 = v25 + 36;
    }
    v32 = (_QWORD **)(v31 + 2);
    v33 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v31 + 2);
    if ( !KeTestSpinLock(v31) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v31 + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v31, &v67);
      _InterlockedIncrement((volatile signed __int32 *)v31 + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
    }
    for ( m = *v32; ; m = (_QWORD *)*m )
    {
      if ( m == v32 )
      {
LABEL_78:
        _InterlockedDecrement((volatile signed __int32 *)v31 + 2);
        KeLowerIrql(v33);
        if ( v25 )
        {
          if ( *((int *)v25 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v25 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v25 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v25);
        }
        v5 = v62;
LABEL_83:
        v36 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 37LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
          v36 = WPP_GLOBAL_Control;
        }
        if ( v26 )
        {
          if ( v36 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)v36 + 41) >= 4u
            && (*((_DWORD *)v36 + 11) & 0x40) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)v36 + 3),
              38LL,
              &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
              *(unsigned int *)(v5 + 24),
              *((_DWORD *)v26 + 2));
          }
          v37 = v26 + 90;
          v38 = KfRaiseIrql(2u);
          _InterlockedIncrement(v26 + 74);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v26 + 36) )
          {
            _InterlockedDecrement(v26 + 74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v26 + 36, &v68);
            _InterlockedIncrement(v26 + 74);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
          }
          if ( (_QWORD *)*v37 == v37 )
            SubInterfaceByLuid = 0LL;
          else
            SubInterfaceByLuid = *v37 - 64LL;
          if ( SubInterfaceByLuid )
            _InterlockedIncrement((volatile signed __int32 *)(SubInterfaceByLuid + 4));
          _InterlockedDecrement(v26 + 74);
          KeLowerIrql(v38);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 39LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
          }
          v4 = Buf2;
          *(_QWORD *)Buf2 = *((_QWORD *)v26 + 2);
          if ( *((int *)v26 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v26 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v26 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v26);
          if ( SubInterfaceByLuid )
          {
LABEL_100:
            v1 = v60;
            goto LABEL_101;
          }
LABEL_54:
          v19 = WPP_GLOBAL_Control;
          v14 = (_QWORD *)(v5 + 17736);
          goto LABEL_55;
        }
        v1 = v60;
LABEL_130:
        if ( v36 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v36 + 41) >= 4u
          && (*((_DWORD *)v36 + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)v36 + 3),
            40LL,
            &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
            *((_DWORD *)v1 + 8) != 0 ? -2147483622 : -1073741275);
        }
        return *((_DWORD *)v1 + 8) != 0 ? -2147483622 : -1073741275;
      }
      if ( v25 )
      {
        v35 = (volatile signed __int32 *)(m - 21);
      }
      else
      {
        v35 = (volatile signed __int32 *)(m - 19);
        v55 = *(m - 19);
        v56 = *(_QWORD *)(v55 + 4) - v70;
        if ( !v56 )
          v56 = *(_QWORD *)(v55 + 12) - *((_QWORD *)&v70 + 1);
        if ( v56 )
          continue;
      }
      if ( !Buf2 || memcmp((const void *)(v35 + 4), Buf2, 8uLL) > 0 )
      {
        v26 = v35;
        _InterlockedIncrement(v35 + 36);
        goto LABEL_78;
      }
    }
  }
  if ( v11 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)v11 + 41) >= 4u
    && (*((_DWORD *)v11 + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)v11 + 3), 30LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids, *(unsigned int *)(v5 + 24));
  }
  SubInterfaceByLuid = IppFindSubInterfaceByLuid(v5, v4, v4 + 1);
  v36 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 31LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids);
    v36 = WPP_GLOBAL_Control;
  }
  if ( !SubInterfaceByLuid )
    goto LABEL_130;
  LOBYTE(v53) = 1;
  if ( !(unsigned __int8)IppIsCompartmentAccessibleByThread(**(_QWORD **)(SubInterfaceByLuid + 8), &v69, v53) )
  {
    IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
    SubInterfaceByLuid = 0LL;
  }
  if ( !SubInterfaceByLuid )
  {
    v36 = WPP_GLOBAL_Control;
    goto LABEL_130;
  }
LABEL_101:
  if ( *((_DWORD *)v1 + 8) )
  {
    *v4 = *(_QWORD *)(*(_QWORD *)(SubInterfaceByLuid + 8) + 16LL);
    v4[1] = *(_QWORD *)(SubInterfaceByLuid + 16);
  }
  v39 = (_DWORD *)v1[5];
  if ( v39 )
    *v39 = *(_DWORD *)(SubInterfaceByLuid + 84);
  v40 = v1[7];
  if ( !v40 )
    goto LABEL_121;
  v41 = -1;
  memset((void *)v1[7], 0, 0x40uLL);
  v42 = -1LL;
  *(_DWORD *)v40 = *(_DWORD *)(SubInterfaceByLuid + 88);
  while ( v42 == -1 )
  {
    v41 = 0;
    v42 = 0LL;
LABEL_109:
    v43 = *(_QWORD **)(SubInterfaceByLuid + 96);
    v44 = v43[v42];
    if ( !v42 || v44 != *v43 )
    {
      *(_QWORD *)(v40 + 8) += *(_QWORD *)(v44 + 8);
      *(_QWORD *)(v40 + 16) += *(_QWORD *)(v44 + 24);
      *(_QWORD *)(v40 + 24) += *(_QWORD *)v44;
      *(_QWORD *)(v40 + 32) += *(_QWORD *)(v44 + 16);
      *(_DWORD *)(v40 + 40) += *(_DWORD *)(v44 + 32);
      *(_DWORD *)(v40 + 44) += *(_DWORD *)(v44 + 36);
      *(_DWORD *)(v40 + 48) += *(_DWORD *)(v44 + 40);
      *(_DWORD *)(v40 + 52) += *(_DWORD *)(v44 + 44);
      *(_DWORD *)(v40 + 56) += *(_DWORD *)(v44 + 48);
      *(_DWORD *)(v40 + 60) += *(_DWORD *)(v44 + 52);
    }
  }
  ++v41;
  ++v42;
  if ( v41 != KeQueryActiveProcessorCountEx(0xFFFFu) )
    goto LABEL_109;
  memset(v61, 0, sizeof(v61));
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      41LL,
      &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
      *(unsigned int *)(v5 + 24),
      *(_DWORD *)(*(_QWORD *)(SubInterfaceByLuid + 8) + 8LL));
  }
  v45 = *(__int64 **)(SubInterfaceByLuid + 8);
  memset(v71, 0, sizeof(v71));
  v46 = *v45;
  HIDWORD(v58) = 64;
  v47 = *(_QWORD *)(v46 + 40);
  InterfaceProperty = IppQueryInterfaceProperty(
                        (_DWORD)v45,
                        0,
                        7,
                        -(*(_DWORD *)(v47 + 24) != 41) - 67042806,
                        (__int64)v71,
                        (__int64)&v58 + 4);
  if ( InterfaceProperty >= 0 )
  {
    v61[0] += v71[0];
    v61[1] += v71[1];
    v61[3] += v71[3];
    v61[4] += v71[4];
    HIDWORD(v61[5]) += HIDWORD(v71[5]);
    LODWORD(v61[5]) += LODWORD(v71[5]);
    LODWORD(v61[6]) += LODWORD(v71[6]);
    HIDWORD(v61[6]) += HIDWORD(v71[6]);
    LODWORD(v61[7]) += LODWORD(v71[7]);
    goto LABEL_134;
  }
  v50 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      v57 = *((_DWORD *)WPP_GLOBAL_Control + 11);
      if ( (v57 & 4) != 0 )
      {
        WPP_SF_DDs(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v57,
          v49,
          *((_DWORD *)v45 + 2),
          InterfaceProperty,
          *(_QWORD *)(v47 + 8));
LABEL_134:
        v50 = WPP_GLOBAL_Control;
      }
    }
    if ( v50 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)v50 + 41) >= 4u
      && (*((_DWORD *)v50 + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)v50 + 3),
        42LL,
        &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
        (unsigned int)InterfaceProperty);
    }
  }
  if ( InterfaceProperty >= 0 )
  {
    *(_QWORD *)(v40 + 24) += v61[0];
    *(_QWORD *)(v40 + 8) += v61[1];
    v52 = v61[3] - LODWORD(v61[7]) - HIDWORD(v61[6]);
    *(_QWORD *)(v40 + 16) += v61[4];
    *(_DWORD *)(v40 + 40) += LODWORD(v61[5]);
    *(_DWORD *)(v40 + 44) += HIDWORD(v61[5]);
    *(_QWORD *)(v40 + 32) += v52;
    *(_DWORD *)(v40 + 48) += LODWORD(v61[6]);
  }
LABEL_121:
  *((_DWORD *)v1 + 20) = 0;
  if ( *(int *)(SubInterfaceByLuid + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(SubInterfaceByLuid + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(SubInterfaceByLuid + 56),
        IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)SubInterfaceByLuid);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)SubInterfaceByLuid);
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 43LL, &WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids, 0LL);
  }
  return 0LL;
}
