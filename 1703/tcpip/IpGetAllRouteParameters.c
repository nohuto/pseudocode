/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0037130
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 *     IppFindUnicastRoute @ 0x1C00BDA48 (IppFindUnicastRoute.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rax
  int *v2; // rdi
  __int64 v4; // r14
  int ThreadObjectCompartmentId; // esi
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned __int8 v10; // si
  unsigned __int8 v11; // bl
  _QWORD *v12; // r15
  void *v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  const NPI_MODULEID *v16; // rax
  int v17; // esi
  _QWORD **v18; // rcx
  _QWORD *v19; // rdx
  volatile signed __int32 *v20; // rsi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  __int64 v24; // rax
  _QWORD *v25; // rbx
  int v26; // eax
  _QWORD *v27; // rbx
  volatile signed __int32 *v28; // rbx
  volatile signed __int32 *v29; // rsi
  __int64 v30; // r15
  unsigned __int64 v31; // rbx
  __int64 v32; // r15
  KIRQL v33; // al
  volatile signed __int32 *v34; // rbx
  _QWORD *v35; // rbx
  volatile signed __int32 *v36; // r13
  unsigned __int8 v37; // al
  int v38; // r12d
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // ecx
  int *v42; // rax
  int v43; // ecx
  int v44; // r8d
  _DWORD *v45; // rdx
  __int128 v47; // xmm0
  __int128 *v48; // rax
  __int128 v49; // xmm0
  const NPI_MODULEID *v50; // rax
  char v51; // al
  unsigned __int64 v52; // r15
  volatile signed __int32 *v53; // rbx
  unsigned int v54; // r9d
  unsigned int v55; // edx
  __int64 v56; // r10
  _QWORD **v57; // rcx
  _QWORD *i; // r8
  int v59; // r11d
  int v60; // eax
  KIRQL v61; // al
  volatile signed __int32 *v62; // r15
  volatile signed __int32 *v63; // r15
  bool v64; // cc
  __int64 v65; // rdi
  int v66; // edx
  _DWORD *v67; // rcx
  _BYTE *v68; // rdi
  _DWORD *v69; // r8
  unsigned int v70; // r12d
  unsigned int v71; // eax
  int v72; // r12d
  unsigned int v73; // eax
  int v74; // eax
  unsigned int v75; // ecx
  __int64 v76; // rdx
  const void *v77; // rdx
  unsigned int v78; // eax
  unsigned int v79; // ecx
  _DWORD **InterfaceForThread; // rax
  void *v81; // r15
  _DWORD *v82; // rcx
  int v83; // eax
  int UnicastRoute; // ebx
  __int64 v85; // rdx
  int v86; // [rsp+28h] [rbp-D8h]
  int v87; // [rsp+40h] [rbp-C0h]
  KIRQL v88; // [rsp+40h] [rbp-C0h]
  KIRQL v89; // [rsp+40h] [rbp-C0h]
  KIRQL v90; // [rsp+40h] [rbp-C0h]
  char v91; // [rsp+44h] [rbp-BCh] BYREF
  char v92[3]; // [rsp+45h] [rbp-BBh] BYREF
  __int64 j; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v94; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v95; // [rsp+58h] [rbp-A8h]
  unsigned __int64 LockArray_high; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v97; // [rsp+68h] [rbp-98h] BYREF
  void *Buf1; // [rsp+70h] [rbp-90h]
  unsigned __int16 v99; // [rsp+78h] [rbp-88h] BYREF
  int v100; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v101; // [rsp+88h] [rbp-78h] BYREF
  int v102; // [rsp+8Ch] [rbp-74h] BYREF
  int v103; // [rsp+90h] [rbp-70h] BYREF
  int *v104; // [rsp+98h] [rbp-68h] BYREF
  int *v105; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v106; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v107; // [rsp+B0h] [rbp-50h]
  _QWORD *v108; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v109; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v110; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v111; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v112; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  char v119[24]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v120; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v121; // [rsp+1A8h] [rbp+A8h]
  _BYTE v122[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v97 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  LODWORD(v95) = 0;
  LODWORD(LockArray_high) = 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v120 = 0LL;
  v121 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v120, (char *)&v120 + 4);
  ThreadObjectCompartmentId = HIDWORD(v120);
  if ( !HIDWORD(v120) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v112);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v112);
  }
  v7 = (_QWORD **)(*(_QWORD *)(v4 + 17736)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
  v8 = *v7;
  if ( *v7 == v7 )
  {
LABEL_153:
    v9 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v9 = v8 - 6;
      if ( *((_DWORD *)v8 - 12) == ThreadObjectCompartmentId )
        break;
      v8 = (_QWORD *)*v8;
      if ( v8 == v7 )
        goto LABEL_153;
    }
    _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
  KeLowerIrql(v6);
  if ( v9 )
  {
    v121 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  if ( (int *)v4 == &Ipv4Global )
  {
    v10 = *((_BYTE *)v2 + 8);
    v11 = *((_BYTE *)v2 + 16);
    v12 = v2 + 6;
    j = (__int64)(v2 + 3);
    v13 = v2 + 10;
  }
  else
  {
    v10 = *((_BYTE *)v2 + 20);
    v11 = *((_BYTE *)v2 + 38);
    v12 = v2 + 10;
    j = (__int64)v2 + 22;
    v13 = v2 + 14;
  }
  v14 = *((_DWORD *)a1 + 8);
  v15 = 0xFFFFFFFFLL;
  Buf1 = v13;
  HIBYTE(v87) = v11;
  BYTE1(v87) = v10;
  if ( v14 != 2 )
  {
    if ( v14 )
    {
      if ( v14 == 1 )
      {
LABEL_78:
        v50 = *(const NPI_MODULEID **)(v4 + 32);
        if ( v50 == &NPI_MS_IPV4_MODULEID || v50 == &NPI_MS_IPV6_MODULEID )
        {
          v51 = 0;
          BYTE1(v87) = 0;
        }
        else
        {
          v51 = 1;
          BYTE1(v87) = 1;
        }
        while ( 1 )
        {
          if ( v51 )
          {
            v52 = 0LL;
            v53 = 0LL;
          }
          else
          {
            v52 = (unsigned __int64)&v120;
            v53 = 0LL;
            if ( (_DWORD)v120 != -1 && HIDWORD(v120) == (_DWORD)v95 )
              return 2147483674LL;
          }
          v90 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v115);
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
          }
          v54 = *(_DWORD *)(v4 + 17732);
          v55 = 0;
          if ( !v54 )
            goto LABEL_98;
          v56 = *(_QWORD *)(v4 + 17736);
          do
          {
            v57 = (_QWORD **)(v56 + 16LL * v55);
            for ( i = *v57; i != v57; i = (_QWORD *)*i )
            {
              v59 = *((_DWORD *)i - 12);
              v60 = v95;
              if ( v59 > (int)v95 )
              {
                if ( v52 )
                {
                  LODWORD(LockArray_high) = *(_DWORD *)(v52 + 4);
                  if ( (_DWORD)LockArray_high != v59 )
                  {
                    if ( *(_DWORD *)v52 != -1 )
                      continue;
                    j = *(_QWORD *)(v52 + 8) - *(_QWORD *)((char *)i - 44);
                    if ( !j )
                      j = *(_QWORD *)(v52 + 16) - *(_QWORD *)((char *)i - 36);
                    if ( j && (_DWORD)LockArray_high != 1 )
                      continue;
                  }
                  v60 = v95;
                }
                if ( !v53 || v59 < *v53 )
                {
                  v53 = (volatile signed __int32 *)(i - 6);
                  if ( v59 == v60 + 1 )
                    goto LABEL_96;
                }
              }
            }
            ++v55;
          }
          while ( v55 < v54 );
LABEL_96:
          if ( v53 )
            _InterlockedIncrement(v53 + 8);
LABEL_98:
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
          KeLowerIrql(v90);
          if ( !v53 )
            return 2147483674LL;
          v103 = 0;
          v102 = 2;
          v61 = KfRaiseIrql(2u);
          LODWORD(v52) = *((_DWORD *)v53 + 50);
          LOBYTE(v87) = v61;
          Buf1 = (void *)HIDWORD(KeGetPcr()[1].LockArray);
          v62 = &v53[16 * ((unsigned __int64)Buf1 & v52) + 64];
          _InterlockedIncrement(v62);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v53 + 24) )
          {
            _InterlockedDecrement(v62);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53 + 24, &v116);
            _InterlockedIncrement(v62);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
          }
          v63 = 0LL;
          LOWORD(v86) = 0;
          PtEnumOverTable(*((_QWORD *)v53 + 64), 0LL, &v103, 0LL, 0LL, v86, &v102, &v111, v87);
          if ( v102 )
          {
            v63 = v111;
            _InterlockedIncrement(v111 + 8);
          }
          _InterlockedDecrement(&v53[16 * ((unsigned int)Buf1 & v53[50]) + 64]);
          KeLowerIrql(v87);
          v64 = *((_DWORD *)v53 + 8) <= 0;
          LODWORD(v95) = *v53;
          v97 = v63;
          if ( v64 )
            KeBugCheck(0x1Cu);
          if ( !_InterlockedDecrement(v53 + 8) )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v53 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v53);
          v51 = BYTE1(v87);
          if ( v63 )
          {
            v29 = v97;
            goto LABEL_49;
          }
        }
      }
    }
    else if ( !v11 || v10 == (_DWORD)LockArray_high )
    {
      LOBYTE(v15) = 1;
      InterfaceForThread = (_DWORD **)IppFindInterfaceForThread(v4, &v120, v15, v12);
      v81 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v82 = *InterfaceForThread;
        v83 = *v2;
        LockArray_high = (unsigned __int64)v82;
        if ( !v83 || v83 == *v82 )
        {
          (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
            v2 + 1,
            v10,
            j,
            v11,
            v122,
            &v94);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v122,
                           v94,
                           LockArray_high,
                           (_DWORD)v81,
                           (__int64)Buf1,
                           (__int64)&v97);
          IppDereferenceInterface(v81);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v29 = v97;
          if ( v97 )
            goto LABEL_49;
          return 3221226021LL;
        }
        IppDereferenceInterface(v81);
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  if ( v11 && v10 != (_DWORD)LockArray_high )
    return 3221225485LL;
  v16 = *(const NPI_MODULEID **)(v4 + 32);
  BYTE2(v87) = v16 != &NPI_MS_IPV4_MODULEID && v16 != &NPI_MS_IPV6_MODULEID;
  LODWORD(v95) = *v2;
  v17 = v95;
  LODWORD(LockArray_high) = v95;
  if ( !(_DWORD)v95 )
  {
    v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LODWORD(LockArray_high) = v17;
  }
  v88 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17744), &v113);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
  }
  v18 = (_QWORD **)(*(_QWORD *)(v4 + 17736) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v4 + 17732) - 1)));
  v19 = *v18;
  if ( *v18 == v18 )
  {
LABEL_163:
    v20 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v20 = (volatile signed __int32 *)(v19 - 6);
      if ( *((_DWORD *)v19 - 12) == (_DWORD)LockArray_high )
        break;
      v19 = (_QWORD *)*v19;
      if ( v19 == v18 )
        goto LABEL_163;
    }
    _InterlockedIncrement(v20 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17752));
  KeLowerIrql(v88);
  if ( !v20 )
    goto LABEL_78;
  if ( !BYTE2(v87) && HIDWORD(v120) != *v20 )
  {
    if ( (_DWORD)v120 != -1 )
      goto LABEL_45;
    v85 = v121 - *(_QWORD *)(v20 + 1);
    if ( (_QWORD)v121 == *(_QWORD *)(v20 + 1) )
      v85 = *((_QWORD *)&v121 + 1) - *(_QWORD *)(v20 + 3);
    if ( v85 && HIDWORD(v120) != 1 )
      goto LABEL_45;
  }
  (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    v2 + 1,
    BYTE1(v87),
    j,
    v11,
    v122,
    &v94);
  v21 = v20 + 48;
  v100 = v94;
  v101 = 2;
  LOBYTE(v87) = KfRaiseIrql(2u);
  v22 = *((unsigned int *)v20 + 50);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  j = (__int64)&v20[16 * (v22 & LockArray_high) + 64];
  _InterlockedIncrement((volatile signed __int32 *)j);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v20 + 24) )
  {
    _InterlockedDecrement((volatile signed __int32 *)j);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20 + 24, &v114);
    _InterlockedIncrement((volatile signed __int32 *)j);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
  }
  if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v20 + 64), v122, (unsigned __int16)v100, v119, &v106) )
  {
LABEL_42:
    LOWORD(v86) = 0;
    PtEnumOverTable(*((_QWORD *)v21 + 40), v122, &v100, 0LL, 0LL, v86, &v101, &v106, v87);
    if ( v101 < 2 )
    {
      v28 = 0LL;
    }
    else
    {
      v28 = v107;
      _InterlockedIncrement(v107 + 8);
    }
    goto LABEL_44;
  }
  v23 = v106;
  v24 = *((_QWORD *)v20 + 5);
  v25 = v106;
  for ( j = v24; ; v24 = j )
  {
    if ( v12 )
    {
      if ( *v12 != *(_QWORD *)(v25[6] + 16LL) )
        goto LABEL_34;
      v24 = j;
    }
    if ( !Buf1 )
      break;
    v26 = memcmp(Buf1, v25 + 20, *(unsigned __int16 *)(*(_QWORD *)(v24 + 16) + 6LL));
    v23 = v106;
    if ( !v26 )
      break;
LABEL_34:
    v25 = (_QWORD *)(v25[1] - 8LL);
    if ( v25 == v23 )
      goto LABEL_41;
  }
  if ( !v25 || (v27 = (_QWORD *)v25[1], v27 == v23 + 1) )
  {
LABEL_41:
    v21 = v20 + 48;
    goto LABEL_42;
  }
  v28 = (volatile signed __int32 *)(v27 - 1);
  _InterlockedIncrement(v28 + 8);
LABEL_44:
  _InterlockedDecrement(&v20[16 * ((unsigned int)LockArray_high & v20[50]) + 64]);
  KeLowerIrql(v87);
  v97 = v28;
LABEL_45:
  if ( *((int *)v20 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v20 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v20 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v20);
  v29 = v97;
  if ( !v97 )
    goto LABEL_78;
LABEL_49:
  v30 = a1[7];
  v31 = a1[5];
  if ( !*((_DWORD *)a1 + 8) )
    v2 = 0LL;
  v108 = (_QWORD *)a1[9];
  v95 = v30;
  LockArray_high = v31;
  if ( !v2 )
  {
LABEL_62:
    if ( !v31 )
    {
      v44 = -1;
LABEL_64:
      if ( v30 )
      {
        *(_QWORD *)v30 = 0LL;
        *(_QWORD *)(v30 + 8) = 0LL;
        v29 = v97;
        v75 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *((_DWORD *)v97 + 24);
        if ( v75 != -1 )
          v44 = v75 >> 1;
        *(_DWORD *)v30 = v44;
        *(_DWORD *)(v30 + 4) = *((_DWORD *)v29 + 31);
        *(_DWORD *)(v30 + 8) = *((_DWORD *)v29 + 32);
        *(_DWORD *)(v30 + 12) = *((_DWORD *)v29 + 33);
        if ( (v29[7] & 1) != 0 )
        {
          v77 = **(const void ***)(*((_QWORD *)v29 + 18) + 16LL);
        }
        else
        {
          v76 = *((_QWORD *)v29 + 18);
          if ( v76 )
            v77 = (const void *)(v76 + 208);
          else
            v77 = (const void *)(v29 + 40);
        }
        memmove((void *)(v30 + 16), v77, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
      }
      v45 = v108;
      if ( v108 )
      {
        *v108 = 0LL;
        v45[1] = *(_DWORD *)(*((_QWORD *)v29 + 6) + 8LL);
        *v45 = *((_DWORD *)v29 + 10);
      }
      v38 = 0;
      goto LABEL_68;
    }
    v65 = **((_QWORD **)v29 + 6);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v65 + 192), &LockHandle);
    v66 = 0;
    if ( *(int *)(v65 + 200) >= 0 )
    {
      v67 = (_DWORD *)(v65 + 256);
      do
      {
        while ( *v67 )
          ;
        ++v66;
        v67 += 16;
      }
      while ( v66 <= *(_DWORD *)(v65 + 200) );
      v29 = v97;
    }
    v68 = v29 + 7;
    if ( (v29[7] & 4) != 0 || (v69 = v29 + 25, (unsigned int)(*((_DWORD *)v29 + 25) - 1) > 0xFFFFFFFD) )
    {
      v70 = *((_DWORD *)v29 + 25);
      v71 = *((_DWORD *)v29 + 26);
    }
    else
    {
      v29 = v97;
      v70 = *((_DWORD *)v97 + 23) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v70 > 0x7FFFFFFF )
        v70 = 0;
      v78 = *((_DWORD *)v97 + 26);
      if ( !v78 )
        goto LABEL_183;
      if ( v78 == -1 )
      {
        LODWORD(v95) = -1;
        goto LABEL_121;
      }
      v79 = *v69 - v70;
      if ( v78 <= v79 )
      {
LABEL_183:
        LODWORD(v95) = 0;
        goto LABEL_121;
      }
      v71 = v78 - v79;
    }
    LODWORD(v95) = v71;
LABEL_121:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    memset((void *)v31, 0, 0x20uLL);
    v44 = -1;
    *(_BYTE *)v31 = *((_BYTE *)v29 + 64);
    if ( v70 == -1 )
      v72 = -1;
    else
      v72 = v70 >> 1;
    v73 = v95;
    *(_DWORD *)(v31 + 4) = v72;
    if ( v73 == -1 )
      v74 = -1;
    else
      v74 = v73 >> 1;
    *(_DWORD *)(v31 + 8) = v74;
    *(_DWORD *)(v31 + 12) = *((_DWORD *)v29 + 27);
    *(_DWORD *)(v31 + 28) = *((_DWORD *)v29 + 29);
    *(_DWORD *)(v31 + 16) = *((_DWORD *)v29 + 28);
    *(_BYTE *)(v31 + 20) = *v68 & 1;
    *(_BYTE *)(v31 + 21) = (*v68 & 8) != 0;
    *(_BYTE *)(v31 + 26) = (*v68 & 0x10) != 0;
    *(_BYTE *)(v31 + 22) = (*v68 & 2) != 0;
    *(_BYTE *)(v31 + 23) = (*v68 & 4) != 0;
    *(_BYTE *)(v31 + 24) = *((_BYTE *)v29 + 29) & 1;
    *(_BYTE *)(v31 + 25) = (*((_BYTE *)v29 + 29) & 2) != 0;
    goto LABEL_64;
  }
  *v2 = ***((_DWORD ***)v29 + 6);
  v32 = **((_QWORD **)v29 + 6) + 192LL;
  v33 = KfRaiseIrql(2u);
  LODWORD(v31) = *(_DWORD *)(v32 + 8);
  v89 = v33;
  j = HIDWORD(KeGetPcr()[1].LockArray);
  v34 = (volatile signed __int32 *)(v32 + (((j & v31) + 1) << 6));
  _InterlockedIncrement(v34);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
  {
    _InterlockedDecrement(v34);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v117);
    _InterlockedIncrement(v34);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
  }
  v35 = (_QWORD *)*((_QWORD *)v29 + 6);
  v36 = v97;
  Buf1 = *(void **)(*v35 + 40LL);
  v37 = *((_BYTE *)v97 + 28);
  if ( v37 < 0x80u )
  {
    v38 = -1073741275;
  }
  else
  {
    v38 = 0;
    if ( (v37 & 1) == 0 )
    {
      v39 = *((_QWORD *)v97 + 18);
      if ( v39 )
        v35 = *(_QWORD **)(v39 + 16);
    }
    v40 = v35[2];
    PtGetKey(v97, &v110, &v99);
    (*((void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))Buf1 + 24))(
      v110,
      v99,
      &v104,
      &v91,
      &v105,
      v92);
    if ( Buf1 == &Ipv4Global )
    {
      v41 = *v104;
      *((_BYTE *)v2 + 8) = v91;
      v42 = v105;
      v2[1] = v41;
      v43 = *v42;
      *((_BYTE *)v2 + 16) = v92[0];
      v2[3] = v43;
      *((_QWORD *)v2 + 3) = *(_QWORD *)(*((_QWORD *)v29 + 6) + 16LL);
      *((_QWORD *)v2 + 4) = v40;
      v2[10] = *((_DWORD *)v36 + 40);
    }
    else
    {
      v47 = *(_OWORD *)v104;
      *((_BYTE *)v2 + 20) = v91;
      v48 = (__int128 *)v105;
      *(_OWORD *)(v2 + 1) = v47;
      v49 = *v48;
      *((_BYTE *)v2 + 38) = v92[0];
      *(_OWORD *)((char *)v2 + 22) = v49;
      *((_QWORD *)v2 + 5) = *(_QWORD *)(*((_QWORD *)v29 + 6) + 16LL);
      *((_QWORD *)v2 + 6) = v40;
      *(_OWORD *)(v2 + 14) = *((_OWORD *)v36 + 10);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)j & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
  KeLowerIrql(v89);
  v29 = v97;
  if ( v38 >= 0 )
  {
    v31 = LockArray_high;
    v30 = v95;
    goto LABEL_62;
  }
LABEL_68:
  v109 = v29;
  if ( _InterlockedExchangeAdd(v29 + 8, 0xFFFFFFFF) == 1 )
    IppFreeRoute(&v109);
  return (unsigned int)v38;
}
