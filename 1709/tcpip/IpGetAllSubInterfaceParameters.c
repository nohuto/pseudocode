/*
 * XREFs of IpGetAllSubInterfaceParameters @ 0x1C000D940
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 *     IppQueryInterfaceProperty @ 0x1C000E144 (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_DDs @ 0x1C0168694 (WPP_SF_DDs.c)
 */

__int64 __fastcall IpGetAllSubInterfaceParameters(__int64 a1)
{
  _QWORD *v1; // r15
  __int64 v2; // r14
  __int64 v3; // rdi
  int ThreadObjectCompartmentId; // esi
  KIRQL v5; // r12
  _QWORD **v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r12
  int v10; // ecx
  _QWORD *v11; // r12
  KIRQL v12; // si
  _QWORD *v13; // rdx
  _QWORD *v14; // rbx
  _DWORD *v15; // rcx
  _QWORD **v16; // r12
  _QWORD *v17; // rsi
  volatile signed __int32 *v18; // rbx
  int v19; // esi
  KIRQL v20; // r12
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  _QWORD **v24; // rsi
  _QWORD *v25; // r12
  volatile signed __int32 *v26; // rsi
  PVOID v27; // r13
  _QWORD *v28; // rbx
  KIRQL v29; // r12
  _DWORD *v30; // rcx
  __int64 v31; // rdi
  int v32; // esi
  __int64 v33; // rbx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // rsi
  __int64 v37; // rax
  __int64 v38; // r15
  int InterfaceProperty; // ebx
  int v40; // r8d
  __int64 v42; // rcx
  KIRQL v43; // si
  _QWORD *v44; // rdx
  _QWORD *v45; // rbx
  KIRQL v46; // si
  volatile signed __int32 *v47; // r9
  _QWORD *v48; // rax
  _DWORD *v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edx
  KIRQL v55; // [rsp+30h] [rbp-D0h]
  KIRQL v56; // [rsp+30h] [rbp-D0h]
  _QWORD v58[10]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Context; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+140h] [rbp+40h] BYREF
  __int64 v68; // [rsp+158h] [rbp+58h] BYREF
  __int128 v69; // [rsp+160h] [rbp+60h]
  _QWORD v70[8]; // [rsp+170h] [rbp+70h] BYREF

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v68 = 0LL;
  v69 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v68, (char *)&v68 + 4);
  ThreadObjectCompartmentId = HIDWORD(v68);
  if ( !HIDWORD(v68) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = (_QWORD **)(*(_QWORD *)(v3 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
  v7 = *v6;
  if ( *v6 == v6 )
  {
LABEL_116:
    v8 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v8 = v7 - 6;
      if ( *((_DWORD *)v7 - 12) == ThreadObjectCompartmentId )
        break;
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_116;
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
  KeLowerIrql(v5);
  if ( v8 )
  {
    v69 = *(_OWORD *)((char *)v8 + 4);
    if ( *((int *)v8 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v8[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v8);
  }
  v9 = a1;
  v10 = *(_DWORD *)(a1 + 32);
  if ( v10 == 2 )
  {
LABEL_13:
    v11 = (_QWORD *)(v3 + 17752);
    v12 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &v63);
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v13 = *(_QWORD **)(v3 + 17768);
    if ( v13 == (_QWORD *)(v3 + 17768) )
    {
LABEL_18:
      v14 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v14 = v13 - 19;
        if ( *v1 == *(v13 - 17) )
          break;
        v13 = (_QWORD *)*v13;
        if ( v13 == (_QWORD *)(v3 + 17768) )
          goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)v14 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeLowerIrql(v12);
    if ( !v14 )
      goto LABEL_34;
    v15 = (_DWORD *)*v14;
    if ( HIDWORD(v68) != *(_DWORD *)*v14 )
    {
      if ( (_DWORD)v68 != -1 )
        goto LABEL_133;
      v51 = v69 - *(_QWORD *)(v15 + 1);
      if ( (_QWORD)v69 == *(_QWORD *)(v15 + 1) )
        v51 = *((_QWORD *)&v69 + 1) - *(_QWORD *)(v15 + 3);
      if ( v51 && HIDWORD(v68) != 1 )
      {
LABEL_133:
        IppDereferenceInterface(v14);
        while ( 1 )
        {
LABEL_34:
          v18 = 0LL;
          Context = 0LL;
          if ( (_DWORD)v68 == -1 )
          {
            v23 = v11;
          }
          else
          {
            v19 = HIDWORD(v68);
            if ( !HIDWORD(v68) )
              v19 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
            v20 = KfRaiseIrql(2u);
            _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17736)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17736), &v65);
              _InterlockedIncrement((volatile signed __int32 *)(v3 + 17744));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
            }
            v21 = (_QWORD **)(*(_QWORD *)(v3 + 17728) + 16LL * (v19 & (unsigned int)(*(_DWORD *)(v3 + 17724) - 1)));
            v22 = *v21;
            if ( *v21 == v21 )
            {
LABEL_140:
              v18 = 0LL;
            }
            else
            {
              while ( 1 )
              {
                v18 = (volatile signed __int32 *)(v22 - 6);
                if ( *((_DWORD *)v22 - 12) == v19 )
                  break;
                v22 = (_QWORD *)*v22;
                if ( v22 == v21 )
                  goto LABEL_140;
              }
              _InterlockedIncrement(v18 + 8);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v3 + 17744));
            KeLowerIrql(v20);
            if ( !v18 )
            {
LABEL_92:
              v9 = a1;
              goto LABEL_93;
            }
            v23 = v18 + 36;
          }
          v24 = (_QWORD **)(v23 + 2);
          v56 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
          if ( !KeTestSpinLock(v23) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v23 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v23, &v66);
            _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
          }
          v25 = *v24;
          if ( *v24 != v24 )
          {
            do
            {
              if ( v18 )
              {
                v26 = (volatile signed __int32 *)(v25 - 21);
              }
              else
              {
                v26 = (volatile signed __int32 *)(v25 - 19);
                v52 = *(v25 - 19);
                v53 = *(_QWORD *)(v52 + 4) - v69;
                if ( !v53 )
                  v53 = *(_QWORD *)(v52 + 12) - *((_QWORD *)&v69 + 1);
                if ( v53 )
                  goto LABEL_51;
              }
              if ( !v1 || memcmp((const void *)(v26 + 4), v1, 8uLL) > 0 )
              {
                Context = (PVOID)v26;
                _InterlockedIncrement(v26 + 36);
                break;
              }
LABEL_51:
              v25 = (_QWORD *)*v25;
            }
            while ( v25 != v23 + 2 );
          }
          _InterlockedDecrement((volatile signed __int32 *)v23 + 2);
          KeLowerIrql(v56);
          if ( v18 )
          {
            if ( *((int *)v18 + 8) <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd(v18 + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v18 + 16),
                IppCleanupCompartmentWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v18);
          }
          v27 = Context;
          if ( !Context )
            goto LABEL_92;
          v28 = (char *)Context + 360;
          v29 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)Context + 74);
          if ( !KeTestSpinLock((PKSPIN_LOCK)Context + 36) )
          {
            _InterlockedDecrement((volatile signed __int32 *)Context + 74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)Context + 36, &v67);
            _InterlockedIncrement((volatile signed __int32 *)Context + 74);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
          }
          if ( (_QWORD *)*v28 == v28 )
          {
            v2 = 0LL;
          }
          else
          {
            v2 = *v28 - 64LL;
            if ( *v28 != 64LL )
              _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
          }
          _InterlockedDecrement((volatile signed __int32 *)Context + 74);
          KeLowerIrql(v29);
          *v1 = *((_QWORD *)Context + 2);
          if ( *((int *)v27 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v27 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v27);
          if ( v2 )
            goto LABEL_68;
LABEL_33:
          v11 = (_QWORD *)(v3 + 17752);
        }
      }
    }
    v16 = (_QWORD **)(v14 + 45);
    v55 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v14 + 74);
    if ( !KeTestSpinLock(v14 + 36) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 74);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v14 + 36, &v64);
      _InterlockedIncrement((volatile signed __int32 *)v14 + 74);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
    }
    v17 = *v16;
    if ( *v16 == v16 )
      goto LABEL_28;
    while ( 1 )
    {
      v2 = (__int64)(v17 - 8);
      if ( v1 == (_QWORD *)-8LL || memcmp((const void *)(v2 + 16), v1 + 1, 8uLL) > 0 )
        break;
      v17 = (_QWORD *)*v17;
      if ( v17 == v16 )
        goto LABEL_28;
    }
    if ( v17 == v16 )
    {
LABEL_28:
      v2 = 0LL;
    }
    else if ( v17 != (_QWORD *)64 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    }
    _InterlockedDecrement((volatile signed __int32 *)v14 + 74);
    KeLowerIrql(v55);
    if ( *((int *)v14 + 36) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v14[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v14);
    if ( !v2 )
      goto LABEL_33;
    goto LABEL_68;
  }
  if ( v10 )
  {
    if ( v10 != 1 )
      return 3221225485LL;
    memset(v1, 0, *(unsigned int *)(a1 + 24));
    goto LABEL_13;
  }
  v43 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17752)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17752), &v61);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 17760));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
  }
  v44 = *(_QWORD **)(v3 + 17768);
  if ( v44 == (_QWORD *)(v3 + 17768) )
  {
LABEL_119:
    v45 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v45 = v44 - 19;
      if ( *v1 == *(v44 - 17) )
        break;
      v44 = (_QWORD *)*v44;
      if ( v44 == (_QWORD *)(v3 + 17768) )
        goto LABEL_119;
    }
    _InterlockedIncrement((volatile signed __int32 *)v45 + 36);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 17760));
  KeLowerIrql(v43);
  if ( !v45 )
    goto LABEL_94;
  v46 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)v45 + 74);
  if ( !KeTestSpinLock(v45 + 36) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v45 + 74);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v45 + 36, &v62);
    _InterlockedIncrement((volatile signed __int32 *)v45 + 74);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v62);
  }
  v47 = (volatile signed __int32 *)v45[45];
  if ( v47 != (volatile signed __int32 *)(v45 + 45) )
  {
    while ( *((_QWORD *)v47 - 6) != v1[1] )
    {
      v47 = *(volatile signed __int32 **)v47;
      if ( v47 == (volatile signed __int32 *)(v45 + 45) )
        goto LABEL_109;
    }
    v2 = (__int64)(v47 - 16);
    _InterlockedIncrement(v47 - 15);
  }
LABEL_109:
  _InterlockedDecrement((volatile signed __int32 *)v45 + 74);
  KeLowerIrql(v46);
  if ( *((int *)v45 + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v45[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v45);
  if ( !v2 )
  {
LABEL_94:
    if ( *(_DWORD *)(v9 + 32) )
      return 2147483674LL;
    else
      return 3221226021LL;
  }
  v48 = *(_QWORD **)(v2 + 8);
  v49 = (_DWORD *)*v48;
  if ( HIDWORD(v68) != *(_DWORD *)*v48 )
  {
    v50 = v69 - *(_QWORD *)(v49 + 1);
    if ( (_QWORD)v69 == *(_QWORD *)(v49 + 1) )
      v50 = *((_QWORD *)&v69 + 1) - *(_QWORD *)(v49 + 3);
    if ( v50 && v68 != 0x1FFFFFFFFLL )
    {
      IppDereferenceSubInterface((PVOID)v2);
      goto LABEL_94;
    }
  }
LABEL_93:
  if ( !v2 )
    goto LABEL_94;
LABEL_68:
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v2 + 16);
  }
  v30 = *(_DWORD **)(a1 + 40);
  if ( v30 )
    *v30 = *(_DWORD *)(v2 + 84);
  v31 = *(_QWORD *)(a1 + 56);
  if ( v31 )
  {
    v32 = -1;
    memset(*(void **)(a1 + 56), 0, 0x40uLL);
    v33 = -1LL;
    *(_DWORD *)v31 = *(_DWORD *)(v2 + 88);
    while ( 1 )
    {
      if ( v33 == -1 )
      {
        v32 = 0;
        v33 = 0LL;
      }
      else
      {
        ++v32;
        ++v33;
        if ( v32 == KeQueryActiveProcessorCountEx(0xFFFFu) )
        {
          memset(&v58[2], 0, 0x40uLL);
          v36 = *(__int64 **)(v2 + 8);
          memset(v70, 0, sizeof(v70));
          v37 = *v36;
          LODWORD(v58[0]) = 64;
          v38 = *(_QWORD *)(v37 + 40);
          InterfaceProperty = IppQueryInterfaceProperty(
                                (_DWORD)v36,
                                0,
                                7,
                                (unsigned int)(*(_DWORD *)(v38 + 24) == 41) - 67042807,
                                (__int64)v70,
                                (__int64)v58);
          if ( InterfaceProperty >= 0 )
          {
            v58[2] += v70[0];
            v58[3] += v70[1];
            v58[5] += v70[3];
            v58[6] += v70[4];
            HIDWORD(v58[7]) += HIDWORD(v70[5]);
            LODWORD(v58[7]) += LODWORD(v70[5]);
            LODWORD(v58[8]) += LODWORD(v70[6]);
            HIDWORD(v58[8]) += HIDWORD(v70[6]);
            LODWORD(v58[9]) += LODWORD(v70[7]);
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
          {
            v54 = *((_DWORD *)WPP_GLOBAL_Control + 11);
            if ( (v54 & 4) != 0 )
              WPP_SF_DDs(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v54,
                v40,
                *((_DWORD *)v36 + 2),
                InterfaceProperty,
                *(_QWORD *)(v38 + 8));
          }
          if ( InterfaceProperty >= 0 )
          {
            *(_QWORD *)(v31 + 24) += v58[2];
            *(_QWORD *)(v31 + 8) += v58[3];
            v42 = v58[5] - LODWORD(v58[9]) - HIDWORD(v58[8]);
            *(_QWORD *)(v31 + 16) += v58[6];
            *(_DWORD *)(v31 + 40) += LODWORD(v58[7]);
            *(_DWORD *)(v31 + 44) += HIDWORD(v58[7]);
            *(_QWORD *)(v31 + 32) += v42;
            *(_DWORD *)(v31 + 48) += LODWORD(v58[8]);
          }
          break;
        }
      }
      v34 = *(_QWORD **)(v2 + 96);
      v35 = v34[v33];
      if ( !v33 || v35 != *v34 )
      {
        *(_QWORD *)(v31 + 8) += *(_QWORD *)(v35 + 8);
        *(_QWORD *)(v31 + 16) += *(_QWORD *)(v35 + 24);
        *(_QWORD *)(v31 + 24) += *(_QWORD *)v35;
        *(_QWORD *)(v31 + 32) += *(_QWORD *)(v35 + 16);
        *(_DWORD *)(v31 + 40) += *(_DWORD *)(v35 + 32);
        *(_DWORD *)(v31 + 44) += *(_DWORD *)(v35 + 36);
        *(_DWORD *)(v31 + 48) += *(_DWORD *)(v35 + 40);
        *(_DWORD *)(v31 + 52) += *(_DWORD *)(v35 + 44);
        *(_DWORD *)(v31 + 56) += *(_DWORD *)(v35 + 48);
        *(_DWORD *)(v31 + 60) += *(_DWORD *)(v35 + 52);
      }
    }
  }
  *(_DWORD *)(a1 + 80) = 0;
  if ( *(int *)(v2 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(v2 + 56),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)v2);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v2);
  }
  return 0LL;
}
