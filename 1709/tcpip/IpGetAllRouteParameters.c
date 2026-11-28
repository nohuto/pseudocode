/*
 * XREFs of IpGetAllRouteParameters @ 0x1C0021F50
 * Callers:
 *     <none>
 * Callees:
 *     IppFindUnicastRoute @ 0x1C00033DC (IppFindUnicastRoute.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppFindInterfaceForThread @ 0x1C001AE5C (IppFindInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  __int64 v11; // rcx
  unsigned __int8 v12; // bl
  __int64 v13; // rax
  __int64 v14; // rdx
  int *v15; // r15
  volatile signed __int32 *v16; // rax
  int v17; // ecx
  const NPI_MODULEID *v18; // rax
  int v19; // esi
  _QWORD **v20; // rcx
  _QWORD *v21; // rdx
  volatile signed __int32 *v22; // rsi
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  volatile signed __int32 *v26; // rax
  _QWORD *v27; // rbx
  int v28; // eax
  _QWORD *v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rsi
  __int64 v32; // r15
  __int64 v33; // rbx
  __int64 v34; // r15
  KIRQL v35; // al
  volatile signed __int32 *v36; // rbx
  _QWORD *v37; // rbx
  __int64 v38; // r13
  char v39; // al
  int v40; // r12d
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // ecx
  int *v44; // rax
  int v45; // ecx
  int v46; // r8d
  _DWORD *v47; // rdx
  __int128 v49; // xmm0
  __int128 *v50; // rax
  __int128 v51; // xmm0
  const NPI_MODULEID *v52; // rax
  char v53; // al
  __int64 v54; // r15
  unsigned int v55; // r9d
  unsigned int v56; // edx
  volatile signed __int32 *v57; // rbx
  __int64 v58; // r10
  _QWORD **v59; // rcx
  _QWORD *v60; // r8
  volatile signed __int32 v61; // eax
  volatile signed __int32 v62; // r11d
  KIRQL v63; // al
  volatile signed __int32 *v64; // r15
  __int64 v65; // r15
  bool v66; // cc
  __int64 v67; // rdi
  int v68; // edx
  _DWORD *v69; // rcx
  _BYTE *v70; // rdi
  _DWORD *v71; // r8
  unsigned int v72; // r12d
  unsigned int v73; // eax
  int v74; // r12d
  unsigned int v75; // eax
  int v76; // eax
  unsigned int v77; // ecx
  __int64 v78; // rdx
  const void *v79; // rdx
  unsigned int v80; // eax
  unsigned int v81; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v83; // r15
  _DWORD *v84; // rcx
  int v85; // eax
  int UnicastRoute; // ebx
  __int64 v87; // rdx
  int v88; // [rsp+28h] [rbp-D8h]
  __int64 v89; // [rsp+40h] [rbp-C0h] BYREF
  __int64 LockArray_high; // [rsp+48h] [rbp-B8h]
  __int64 v91; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v92; // [rsp+58h] [rbp-A8h] BYREF
  void *Buf1; // [rsp+60h] [rbp-A0h]
  __int64 v94; // [rsp+68h] [rbp-98h]
  __int64 v95; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v96; // [rsp+78h] [rbp-88h] BYREF
  int v97; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v98; // [rsp+88h] [rbp-78h] BYREF
  int v99; // [rsp+8Ch] [rbp-74h] BYREF
  int v100; // [rsp+90h] [rbp-70h] BYREF
  int *v101; // [rsp+98h] [rbp-68h] BYREF
  int *v102; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v103; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v104; // [rsp+B0h] [rbp-50h]
  _QWORD *v105; // [rsp+B8h] [rbp-48h]
  __int64 v106; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v107; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v108; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v109; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v111; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v112; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  char v116[24]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v117; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v118; // [rsp+1A8h] [rbp+A8h]
  _BYTE v119[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = (int *)a1[2];
  v95 = 0LL;
  v4 = *(_QWORD *)(v1 + 32);
  LODWORD(v91) = 0;
  LODWORD(v94) = 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v117 = 0LL;
  v118 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v117, (char *)&v117 + 4);
  ThreadObjectCompartmentId = HIDWORD(v117);
  if ( !HIDWORD(v117) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &v109);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
  }
  v7 = (_QWORD **)(*(_QWORD *)(v4 + 17728)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17724) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
  KeLowerIrql(v6);
  if ( v9 )
  {
    v118 = *(_OWORD *)((char *)v9 + 4);
    if ( *((int *)v9 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v9[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v9);
  }
  if ( (int *)v4 == &Ipv4Global )
  {
    v10 = *((_BYTE *)v2 + 8);
    v11 = 12LL;
    v12 = *((_BYTE *)v2 + 16);
    v13 = 10LL;
    v14 = 6LL;
  }
  else
  {
    v10 = *((_BYTE *)v2 + 20);
    v11 = 22LL;
    v12 = *((_BYTE *)v2 + 38);
    v14 = 10LL;
    v13 = 14LL;
  }
  BYTE3(v89) = v12;
  Buf1 = &v2[v13];
  v15 = &v2[v14];
  v16 = (int *)((char *)v2 + v11);
  BYTE1(v89) = v10;
  v17 = *((_DWORD *)a1 + 8);
  LockArray_high = (__int64)v16;
  if ( v17 != 2 )
  {
    if ( v17 )
    {
      if ( v17 == 1 )
        goto LABEL_78;
    }
    else if ( !v12 || v10 == (_DWORD)v94 )
    {
      InterfaceForThread = IppFindInterfaceForThread(v4, &v117, 1, &v2[v14]);
      v83 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v84 = *(_DWORD **)InterfaceForThread;
        v85 = *v2;
        v94 = (__int64)v84;
        if ( !v85 || v85 == *v84 )
        {
          (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
            v2 + 1,
            v10,
            LockArray_high,
            v12,
            v119,
            &v92);
          UnicastRoute = IppFindUnicastRoute((int)v119, v92, v94, (int)v83, (__int64)Buf1, (__int64)&v95);
          IppDereferenceInterface((PVOID)v83);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v31 = v95;
          if ( v95 )
            goto LABEL_47;
          return 3221226021LL;
        }
        IppDereferenceInterface((PVOID)v83);
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  if ( v12 && v10 != (_DWORD)v94 )
    return 3221225485LL;
  v18 = *(const NPI_MODULEID **)(v4 + 32);
  BYTE2(v89) = v18 != &NPI_MS_IPV4_MODULEID && v18 != &NPI_MS_IPV6_MODULEID;
  LODWORD(v91) = *v2;
  v19 = v91;
  LODWORD(v94) = v91;
  if ( !(_DWORD)v91 )
  {
    v19 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    LODWORD(v94) = v19;
  }
  LOBYTE(v89) = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &v110);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
  }
  v20 = (_QWORD **)(*(_QWORD *)(v4 + 17728) + 16LL * (v19 & (unsigned int)(*(_DWORD *)(v4 + 17724) - 1)));
  v21 = *v20;
  if ( *v20 == v20 )
  {
LABEL_163:
    v22 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v22 = (volatile signed __int32 *)(v21 - 6);
      if ( *((_DWORD *)v21 - 12) == (_DWORD)v94 )
        break;
      v21 = (_QWORD *)*v21;
      if ( v21 == v20 )
        goto LABEL_163;
    }
    _InterlockedIncrement(v22 + 8);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
  KeLowerIrql(v89);
  if ( !v22 )
  {
LABEL_78:
    v52 = *(const NPI_MODULEID **)(v4 + 32);
    if ( v52 == &NPI_MS_IPV4_MODULEID || v52 == &NPI_MS_IPV6_MODULEID )
    {
      v53 = 0;
      BYTE1(v89) = 0;
    }
    else
    {
      v53 = 1;
      BYTE1(v89) = 1;
    }
    while ( 1 )
    {
      if ( v53 )
      {
        LockArray_high = 0LL;
      }
      else
      {
        LockArray_high = (__int64)&v117;
        if ( (_DWORD)v117 != -1 && HIDWORD(v117) == (_DWORD)v91 )
          return 2147483674LL;
      }
      v54 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17736)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17736), &v112);
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 17744));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v112);
      }
      v55 = *(_DWORD *)(v4 + 17724);
      v56 = 0;
      v57 = 0LL;
      if ( v55 )
      {
        v58 = *(_QWORD *)(v4 + 17728);
        do
        {
          v59 = (_QWORD **)(v58 + 16LL * v56);
          v60 = *v59;
          if ( *v59 != v59 )
          {
            v61 = v91;
            do
            {
              v62 = *((_DWORD *)v60 - 12);
              if ( v62 > v61 )
              {
                if ( !LockArray_high )
                  goto LABEL_188;
                LODWORD(v94) = *(_DWORD *)(LockArray_high + 4);
                if ( (_DWORD)v94 == v62 )
                  goto LABEL_188;
                if ( *(_DWORD *)LockArray_high == -1 )
                {
                  Buf1 = *(void **)(LockArray_high + 8);
                  Buf1 = (char *)Buf1 - *(_QWORD *)((char *)v60 - 44);
                  if ( !Buf1 )
                  {
                    Buf1 = *(void **)(LockArray_high + 16);
                    Buf1 = (char *)Buf1 - *(_QWORD *)((char *)v60 - 36);
                  }
                  if ( !Buf1 || (_DWORD)v94 == 1 )
                  {
LABEL_188:
                    if ( !v57 || v62 < *v57 )
                    {
                      v57 = (volatile signed __int32 *)(v60 - 6);
                      if ( v62 == (_DWORD)v91 + 1 )
                        goto LABEL_96;
                    }
                  }
                }
                v61 = v91;
              }
              v60 = (_QWORD *)*v60;
            }
            while ( v60 != v59 );
          }
          ++v56;
        }
        while ( v56 < v55 );
LABEL_96:
        if ( v57 )
          _InterlockedIncrement(v57 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17744));
      KeLowerIrql(v54);
      if ( !v57 )
        return 2147483674LL;
      v100 = 0;
      v99 = 2;
      v63 = KfRaiseIrql(2u);
      LODWORD(v54) = *((_DWORD *)v57 + 50);
      LOBYTE(v89) = v63;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v64 = &v57[16 * (LockArray_high & v54) + 64];
      _InterlockedIncrement(v64);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v57 + 24) )
      {
        _InterlockedDecrement(v64);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57 + 24, &v113);
        _InterlockedIncrement(v64);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
      }
      v65 = 0LL;
      LOWORD(v88) = 0;
      PtEnumOverTable(*((_QWORD *)v57 + 64), 0LL, &v100, 0LL, 0LL, v88, &v99, &v108, v89, LockArray_high, v91);
      if ( v99 )
      {
        v65 = v108;
        _InterlockedIncrement((volatile signed __int32 *)(v108 + 32));
      }
      _InterlockedDecrement(&v57[16 * ((unsigned int)LockArray_high & v57[50]) + 64]);
      KeLowerIrql(v89);
      v66 = *((_DWORD *)v57 + 8) <= 0;
      LODWORD(v91) = *v57;
      v95 = v65;
      if ( v66 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement(v57 + 8) )
        IoQueueWorkItem(*((PIO_WORKITEM *)v57 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v57);
      v53 = BYTE1(v89);
      if ( v65 )
      {
        v31 = v95;
        goto LABEL_47;
      }
    }
  }
  if ( !BYTE2(v89) && HIDWORD(v117) != *v22 )
  {
    if ( (_DWORD)v117 != -1 )
      goto LABEL_43;
    v87 = v118 - *(_QWORD *)(v22 + 1);
    if ( (_QWORD)v118 == *(_QWORD *)(v22 + 1) )
      v87 = *((_QWORD *)&v118 + 1) - *(_QWORD *)(v22 + 3);
    if ( v87 && HIDWORD(v117) != 1 )
      goto LABEL_43;
  }
  (*(void (__fastcall **)(int *, _QWORD, __int64, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    v2 + 1,
    BYTE1(v89),
    LockArray_high,
    BYTE3(v89),
    v119,
    &v92);
  v23 = v22 + 48;
  v97 = v92;
  v98 = 2;
  LOBYTE(v89) = KfRaiseIrql(2u);
  v24 = *((unsigned int *)v22 + 50);
  v94 = HIDWORD(KeGetPcr()[1].LockArray);
  LockArray_high = (__int64)&v22[16 * (v24 & v94) + 64];
  _InterlockedIncrement((volatile signed __int32 *)LockArray_high);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v22 + 24) )
  {
    _InterlockedDecrement((volatile signed __int32 *)LockArray_high);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 24, &v111);
    _InterlockedIncrement((volatile signed __int32 *)LockArray_high);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
  }
  if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v22 + 64), v119, (unsigned __int16)v97, v116, &v103) )
  {
LABEL_40:
    LOWORD(v88) = 0;
    PtEnumOverTable(*((_QWORD *)v23 + 40), v119, &v97, 0LL, 0LL, v88, &v98, &v103, v89, LockArray_high, v91);
    if ( v98 < 2 )
    {
      v30 = 0LL;
    }
    else
    {
      v30 = v104;
      _InterlockedIncrement((volatile signed __int32 *)(v104 + 32));
    }
    goto LABEL_42;
  }
  v25 = v103;
  v26 = (volatile signed __int32 *)*((_QWORD *)v22 + 5);
  v27 = v103;
  for ( LockArray_high = (__int64)v26; ; v26 = (volatile signed __int32 *)LockArray_high )
  {
    if ( v15 )
    {
      if ( *(_QWORD *)v15 != *(_QWORD *)(v27[6] + 16LL) )
        goto LABEL_69;
      v26 = (volatile signed __int32 *)LockArray_high;
    }
    if ( !Buf1 )
      break;
    v28 = memcmp(Buf1, v27 + 20, *(unsigned __int16 *)(*((_QWORD *)v26 + 2) + 6LL));
    v25 = v103;
    if ( !v28 )
      break;
LABEL_69:
    v27 = (_QWORD *)(v27[1] - 8LL);
    if ( v27 == v25 )
      goto LABEL_39;
  }
  if ( !v27 || (v29 = (_QWORD *)v27[1], v29 == v25 + 1) )
  {
LABEL_39:
    v23 = v22 + 48;
    goto LABEL_40;
  }
  v30 = (__int64)(v29 - 1);
  _InterlockedIncrement((volatile signed __int32 *)(v30 + 32));
LABEL_42:
  _InterlockedDecrement(&v22[16 * ((unsigned int)v94 & v22[50]) + 64]);
  KeLowerIrql(v89);
  v95 = v30;
LABEL_43:
  if ( *((int *)v22 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v22 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v22);
  v31 = v95;
  if ( !v95 )
    goto LABEL_78;
LABEL_47:
  v32 = a1[7];
  v33 = a1[5];
  if ( !*((_DWORD *)a1 + 8) )
    v2 = 0LL;
  v105 = (_QWORD *)a1[9];
  v91 = v32;
  v94 = v33;
  if ( !v2 )
  {
LABEL_60:
    if ( !v33 )
    {
      v46 = -1;
LABEL_62:
      if ( v32 )
      {
        *(_QWORD *)v32 = 0LL;
        *(_QWORD *)(v32 + 8) = 0LL;
        v31 = v95;
        v77 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v95 + 96);
        if ( v77 != -1 )
          v46 = v77 >> 1;
        *(_DWORD *)v32 = v46;
        *(_DWORD *)(v32 + 4) = *(_DWORD *)(v31 + 124);
        *(_DWORD *)(v32 + 8) = *(_DWORD *)(v31 + 128);
        *(_DWORD *)(v32 + 12) = *(_DWORD *)(v31 + 132);
        if ( (*(_BYTE *)(v31 + 28) & 1) != 0 )
        {
          v79 = **(const void ***)(*(_QWORD *)(v31 + 144) + 16LL);
        }
        else
        {
          v78 = *(_QWORD *)(v31 + 144);
          if ( v78 )
            v79 = (const void *)(v78 + 208);
          else
            v79 = (const void *)(v31 + 160);
        }
        memmove((void *)(v32 + 16), v79, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
      }
      v47 = v105;
      if ( v105 )
      {
        *v105 = 0LL;
        v47[1] = *(_DWORD *)(*(_QWORD *)(v31 + 48) + 8LL);
        *v47 = *(_DWORD *)(v31 + 40);
      }
      v40 = 0;
      goto LABEL_66;
    }
    v67 = **(_QWORD **)(v31 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v67 + 192), &LockHandle);
    v68 = 0;
    if ( *(int *)(v67 + 200) >= 0 )
    {
      v69 = (_DWORD *)(v67 + 256);
      do
      {
        while ( *v69 )
          ;
        ++v68;
        v69 += 16;
      }
      while ( v68 <= *(_DWORD *)(v67 + 200) );
      v31 = v95;
    }
    v70 = (_BYTE *)(v31 + 28);
    if ( (*(_BYTE *)(v31 + 28) & 4) != 0
      || (v71 = (_DWORD *)(v31 + 100), (unsigned int)(*(_DWORD *)(v31 + 100) - 1) > 0xFFFFFFFD) )
    {
      v72 = *(_DWORD *)(v31 + 100);
      v73 = *(_DWORD *)(v31 + 104);
    }
    else
    {
      v31 = v95;
      v72 = *(_DWORD *)(v95 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v72 > 0x7FFFFFFF )
        v72 = 0;
      v80 = *(_DWORD *)(v95 + 104);
      if ( !v80 )
        goto LABEL_183;
      if ( v80 == -1 )
      {
        LODWORD(v91) = -1;
        goto LABEL_121;
      }
      v81 = *v71 - v72;
      if ( v80 <= v81 )
      {
LABEL_183:
        LODWORD(v91) = 0;
        goto LABEL_121;
      }
      v73 = v80 - v81;
    }
    LODWORD(v91) = v73;
LABEL_121:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    memset((void *)v33, 0, 0x20uLL);
    v46 = -1;
    *(_BYTE *)v33 = *(_BYTE *)(v31 + 64);
    if ( v72 == -1 )
      v74 = -1;
    else
      v74 = v72 >> 1;
    v75 = v91;
    *(_DWORD *)(v33 + 4) = v74;
    if ( v75 == -1 )
      v76 = -1;
    else
      v76 = v75 >> 1;
    *(_DWORD *)(v33 + 8) = v76;
    *(_DWORD *)(v33 + 12) = *(_DWORD *)(v31 + 108);
    *(_DWORD *)(v33 + 28) = *(_DWORD *)(v31 + 116);
    *(_DWORD *)(v33 + 16) = *(_DWORD *)(v31 + 112);
    *(_BYTE *)(v33 + 20) = *v70 & 1;
    *(_BYTE *)(v33 + 21) = (*v70 & 8) != 0;
    *(_BYTE *)(v33 + 26) = (*v70 & 0x10) != 0;
    *(_BYTE *)(v33 + 22) = (*v70 & 2) != 0;
    *(_BYTE *)(v33 + 23) = (*v70 & 4) != 0;
    *(_BYTE *)(v33 + 24) = *(_BYTE *)(v31 + 29) & 1;
    *(_BYTE *)(v33 + 25) = (*(_BYTE *)(v31 + 29) & 2) != 0;
    goto LABEL_62;
  }
  *v2 = ***(_DWORD ***)(v31 + 48);
  v34 = **(_QWORD **)(v31 + 48) + 192LL;
  v35 = KfRaiseIrql(2u);
  LODWORD(v33) = *(_DWORD *)(v34 + 8);
  LOBYTE(v89) = v35;
  Buf1 = (void *)HIDWORD(KeGetPcr()[1].LockArray);
  v36 = (volatile signed __int32 *)(v34 + ((((unsigned __int64)Buf1 & v33) + 1) << 6));
  _InterlockedIncrement(v36);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
  {
    _InterlockedDecrement(v36);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v114);
    _InterlockedIncrement(v36);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
  }
  v37 = *(_QWORD **)(v31 + 48);
  v38 = v95;
  LockArray_high = *(_QWORD *)(*v37 + 40LL);
  v39 = *(_BYTE *)(v95 + 28);
  if ( v39 >= 0 )
  {
    v40 = -1073741275;
  }
  else
  {
    v40 = 0;
    if ( (v39 & 1) == 0 )
    {
      v41 = *(_QWORD *)(v95 + 144);
      if ( v41 )
        v37 = *(_QWORD **)(v41 + 16);
    }
    v42 = v37[2];
    PtGetKey(v95, &v107, &v96);
    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(LockArray_high + 192))(
      v107,
      v96,
      &v101,
      (char *)&v89 + 4,
      &v102,
      (char *)&v89 + 5);
    if ( (int *)LockArray_high == &Ipv4Global )
    {
      v43 = *v101;
      *((_BYTE *)v2 + 8) = BYTE4(v89);
      v44 = v102;
      v2[1] = v43;
      v45 = *v44;
      *((_BYTE *)v2 + 16) = BYTE5(v89);
      v2[3] = v45;
      *((_QWORD *)v2 + 3) = *(_QWORD *)(*(_QWORD *)(v31 + 48) + 16LL);
      *((_QWORD *)v2 + 4) = v42;
      v2[10] = *(_DWORD *)(v38 + 160);
    }
    else
    {
      v49 = *(_OWORD *)v101;
      *((_BYTE *)v2 + 20) = BYTE4(v89);
      v50 = (__int128 *)v102;
      *(_OWORD *)(v2 + 1) = v49;
      v51 = *v50;
      *((_BYTE *)v2 + 38) = BYTE5(v89);
      *(_OWORD *)((char *)v2 + 22) = v51;
      *((_QWORD *)v2 + 5) = *(_QWORD *)(*(_QWORD *)(v31 + 48) + 16LL);
      *((_QWORD *)v2 + 6) = v42;
      *(_OWORD *)(v2 + 14) = *(_OWORD *)(v38 + 160);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)Buf1 & *(_DWORD *)(v34 + 8)) + 1LL) << 6) + v34));
  KeLowerIrql(v89);
  v31 = v95;
  if ( v40 >= 0 )
  {
    v33 = v94;
    v32 = v91;
    goto LABEL_60;
  }
LABEL_66:
  v106 = v31;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 32), 0xFFFFFFFF) == 1 )
    IppFreeRoute(&v106);
  return (unsigned int)v40;
}
