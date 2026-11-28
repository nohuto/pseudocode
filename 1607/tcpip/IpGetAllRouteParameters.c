/*
 * XREFs of IpGetAllRouteParameters @ 0x1C00522E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00A77F0 (IppFindInterfaceForThread.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     IppFindUnicastRoute @ 0x1C015F878 (IppFindUnicastRoute.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v2; // r15
  __int64 v4; // r12
  int v5; // edi
  unsigned int v6; // edi
  int ThreadObjectCompartmentId; // esi
  KIRQL v8; // r14
  _QWORD **v9; // rcx
  _QWORD *i; // rax
  _QWORD *v11; // rbx
  __int64 v12; // r8
  unsigned __int8 v13; // r14
  unsigned __int8 v14; // si
  _QWORD *v15; // rdx
  int v16; // ecx
  int v17; // r13d
  int v18; // ecx
  const NPI_MODULEID *v19; // rax
  int v20; // edi
  _QWORD **v21; // rcx
  _QWORD *j; // rax
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // r9
  volatile signed __int32 *v26; // rsi
  unsigned int LockArray_high; // eax
  __int64 v28; // rdi
  __int64 v29; // rdi
  _QWORD *v30; // r14
  __int64 v31; // rax
  _QWORD *v32; // rdi
  _QWORD *v33; // rdx
  _QWORD *v34; // rdi
  volatile signed __int32 *v35; // rdi
  volatile signed __int32 *v36; // rdi
  const NPI_MODULEID *v37; // rax
  bool v38; // zf
  KIRQL v39; // al
  volatile signed __int32 *v40; // rbx
  __int64 *v41; // rsi
  unsigned int v42; // edi
  unsigned int v43; // r9d
  _QWORD **v44; // rcx
  _QWORD *k; // rdx
  int v46; // r8d
  int v47; // eax
  int v48; // r11d
  volatile signed __int32 *v49; // rdi
  KIRQL v50; // al
  unsigned int v51; // r14d
  __int64 v52; // rsi
  volatile signed __int32 *v53; // rsi
  volatile signed __int32 v54; // eax
  _QWORD *InterfaceForThread; // rax
  __int64 v57; // rdx
  __int64 v58; // r9
  void *v59; // rbx
  _DWORD *v60; // rdi
  int UnicastRoute; // edi
  __int64 *v62; // rcx
  __int64 *v63; // rdx
  __int64 v64; // r14
  __int64 v65; // r14
  __int64 v66; // r15
  __int64 v67; // r13
  unsigned int v68; // eax
  __int64 v69; // rbx
  __int64 v70; // rbx
  _QWORD *v71; // rdx
  char v72; // cl
  int v73; // esi
  __int64 v74; // rbx
  __int64 v75; // rbx
  int v76; // ecx
  int *v77; // rax
  int v78; // ecx
  volatile signed __int32 *v79; // rax
  __int128 v80; // xmm0
  __int128 *v81; // rax
  __int128 v82; // xmm0
  volatile signed __int32 *v83; // rax
  __int64 v84; // rbx
  int v85; // edx
  _DWORD *v86; // rcx
  _BYTE *v87; // r14
  _DWORD *v88; // r8
  unsigned int v89; // ebx
  unsigned int v90; // esi
  unsigned int v91; // ebx
  unsigned int v92; // eax
  int v93; // esi
  int v94; // ebx
  int *v95; // r9
  unsigned int v96; // ecx
  const void *v97; // rdx
  __int64 v98; // rdx
  _DWORD *v99; // rdx
  int v100; // [rsp+30h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v102; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v103; // [rsp+58h] [rbp-B0h]
  __int64 v104; // [rsp+60h] [rbp-A8h]
  int v105; // [rsp+68h] [rbp-A0h] BYREF
  int v106; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v107; // [rsp+78h] [rbp-90h] BYREF
  int v108; // [rsp+7Ch] [rbp-8Ch] BYREF
  void *Buf1; // [rsp+80h] [rbp-88h]
  __int64 v110; // [rsp+88h] [rbp-80h]
  int v111; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v112; // [rsp+98h] [rbp-70h]
  __int64 *v113; // [rsp+A0h] [rbp-68h]
  int *v114; // [rsp+A8h] [rbp-60h] BYREF
  int *v115; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v116; // [rsp+B8h] [rbp-50h] BYREF
  volatile signed __int32 *v117; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v118[2]; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v119; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v121; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v122; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v123; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v124; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+178h] [rbp+70h] BYREF
  char v127[24]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v128; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v129; // [rsp+1B0h] [rbp+A8h]
  _BYTE v130[32]; // [rsp+1C0h] [rbp+B8h] BYREF

  v1 = *a1;
  v2 = a1[2];
  v113 = a1;
  v4 = *(_QWORD *)(v1 + 32);
  v102 = 0LL;
  LODWORD(v103) = 0;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  v128 = 0LL;
  v129 = 0uLL;
  v6 = 8 * v5;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v128, (char *)&v128 + 4);
  ThreadObjectCompartmentId = HIDWORD(v128);
  if ( !HIDWORD(v128) )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v8 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17720), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = (_QWORD **)(*(_QWORD *)(v4 + 17712)
                 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17708) - 1)));
  for ( i = *v9; ; i = (_QWORD *)*i )
  {
    if ( i == v9 )
    {
      v11 = 0LL;
      goto LABEL_10;
    }
    v11 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)v11 + 8);
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
  KeLowerIrql(v8);
  if ( v11 )
  {
    v129 = *(_OWORD *)((char *)v11 + 4);
    if ( *((int *)v11 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v11[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v11);
  }
  if ( (int *)v4 == &Ipv4Global )
  {
    v13 = *(_BYTE *)(v2 + 8);
    v14 = *(_BYTE *)(v2 + 16);
    v12 = v2 + 40;
    v104 = v2 + 12;
    v15 = (_QWORD *)(v2 + 24);
    Buf1 = (void *)(v2 + 40);
  }
  else
  {
    v13 = *(_BYTE *)(v2 + 20);
    v14 = *(_BYTE *)(v2 + 38);
    v15 = (_QWORD *)(v2 + 40);
    v104 = v2 + 22;
    Buf1 = (void *)(v2 + 56);
  }
  v16 = *((_DWORD *)a1 + 8);
  v17 = -1;
  v112 = v15;
  if ( !v16 )
  {
    if ( (!v14 || v13 == v6) && v13 <= v6 && v14 <= v6 )
    {
      LOBYTE(v12) = 1;
      InterfaceForThread = (_QWORD *)IppFindInterfaceForThread(v4, &v128, v12, v15);
      v59 = InterfaceForThread;
      if ( InterfaceForThread )
      {
        v60 = (_DWORD *)*InterfaceForThread;
        if ( !*(_DWORD *)v2 || *(_DWORD *)v2 == *v60 )
        {
          LOBYTE(v58) = v14;
          LOBYTE(v57) = v13;
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, KIRQL *))(v4 + 184))(
            v2 + 4,
            v57,
            v104,
            v58,
            v130,
            &NewIrql[4]);
          UnicastRoute = IppFindUnicastRoute(
                           (unsigned int)v130,
                           *(unsigned __int16 *)&NewIrql[4],
                           (_DWORD)v60,
                           (_DWORD)v59,
                           (__int64)Buf1,
                           (__int64)&v102);
          IppDereferenceInterface(v59);
          if ( UnicastRoute < 0 )
            return (unsigned int)UnicastRoute;
          v36 = v102;
          if ( v102 )
            goto LABEL_122;
        }
        else
        {
          IppDereferenceInterface(InterfaceForThread);
        }
      }
      return 3221226021LL;
    }
    return 3221225485LL;
  }
  v18 = v16 - 1;
  if ( !v18 )
    goto LABEL_70;
  if ( v18 != 1 || v14 && v13 != v6 || v13 > v6 || v14 > v6 )
    return 3221225485LL;
  v19 = *(const NPI_MODULEID **)(v4 + 32);
  if ( v19 == &NPI_MS_IPV4_MODULEID || (NewIrql[1] = 1, v19 == &NPI_MS_IPV6_MODULEID) )
    NewIrql[1] = 0;
  v20 = *(_DWORD *)v2;
  LODWORD(v103) = *(_DWORD *)v2;
  if ( !(_DWORD)v103 )
    v20 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrql[0] = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17720), &v121);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
  }
  v21 = (_QWORD **)(*(_QWORD *)(v4 + 17712) + 16LL * (v20 & (unsigned int)(*(_DWORD *)(v4 + 17708) - 1)));
  for ( j = *v21; ; j = (_QWORD *)*j )
  {
    if ( j == v21 )
    {
      v23 = 0LL;
      goto LABEL_38;
    }
    v23 = (volatile signed __int32 *)(j - 6);
    if ( *((_DWORD *)j - 12) == v20 )
      break;
  }
  _InterlockedIncrement(v23 + 8);
LABEL_38:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
  KeLowerIrql(NewIrql[0]);
  if ( !v23 )
    goto LABEL_70;
  if ( !NewIrql[1] )
  {
    v24 = HIDWORD(v128);
    if ( HIDWORD(v128) != *v23 && ((_DWORD)v128 != -1 || v129 != *(_OWORD *)(v23 + 1) && HIDWORD(v128) != 1) )
      goto LABEL_65;
  }
  LOBYTE(v25) = v14;
  LOBYTE(v24) = v13;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, KIRQL *))(v4 + 184))(
    v2 + 4,
    v24,
    v104,
    v25,
    v130,
    &NewIrql[4]);
  v26 = v23 + 48;
  v106 = *(unsigned __int16 *)&NewIrql[4];
  v107 = 2;
  NewIrql[0] = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v28 = LockArray_high & v23[50];
  LODWORD(v104) = LockArray_high;
  v29 = (v28 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)((char *)v23 + v29 + 192));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v23 + 24) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)v26 + v29));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23 + 24, &v122);
    _InterlockedIncrement((volatile signed __int32 *)((char *)v26 + v29));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v122);
  }
  if ( (unsigned int)PtGetExactMatch(*((_QWORD *)v23 + 64), v130, (unsigned __int16)v106, v127, v118) )
    goto LABEL_61;
  v30 = (_QWORD *)v118[0];
  v31 = *((_QWORD *)v23 + 5);
  v32 = (_QWORD *)v118[0];
  v33 = v112;
  v110 = v31;
  do
  {
    if ( v33 )
    {
      if ( *v33 != *(_QWORD *)(v32[6] + 16LL) )
        goto LABEL_54;
      v31 = v110;
    }
    if ( !Buf1 || !memcmp(Buf1, v32 + 19, *(unsigned __int16 *)(*(_QWORD *)(v31 + 16) + 6LL)) )
      goto LABEL_56;
    v33 = v112;
LABEL_54:
    v31 = v110;
    v32 = (_QWORD *)(v32[1] - 8LL);
  }
  while ( v32 != v30 );
  v32 = 0LL;
LABEL_56:
  if ( v32 )
  {
    v34 = (_QWORD *)v32[1];
    if ( v34 != v30 + 1 )
    {
      v35 = (volatile signed __int32 *)(v34 - 1);
      goto LABEL_59;
    }
  }
LABEL_61:
  LOWORD(v100) = 0;
  PtEnumOverTable(*((_QWORD *)v23 + 64), v130, &v106, 0LL, 0LL, v100, &v107, v118, *(_DWORD *)NewIrql);
  if ( v107 < 2 )
  {
    v35 = 0LL;
  }
  else
  {
    v35 = (volatile signed __int32 *)v118[1];
LABEL_59:
    _InterlockedIncrement(v35 + 8);
  }
  _InterlockedDecrement(&v26[16 * ((unsigned int)v104 & v23[50]) + 16]);
  KeLowerIrql(NewIrql[0]);
  v102 = v35;
LABEL_65:
  if ( *((int *)v23 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v23 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v23 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
  v36 = v102;
  if ( !v102 )
  {
LABEL_70:
    v37 = *(const NPI_MODULEID **)(v4 + 32);
    if ( v37 == &NPI_MS_IPV4_MODULEID || (v38 = v37 == &NPI_MS_IPV6_MODULEID, v39 = 1, v38) )
      v39 = 0;
    NewIrql[1] = v39;
    while ( 1 )
    {
      v40 = 0LL;
      if ( v39 )
      {
        v41 = 0LL;
      }
      else
      {
        v41 = &v128;
        if ( (_DWORD)v128 != -1 && HIDWORD(v128) == (_DWORD)v103 )
          return 2147483674LL;
      }
      NewIrql[0] = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17720)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17720), &v123);
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 17728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v123);
      }
      v42 = *(_DWORD *)(v4 + 17708);
      v43 = 0;
      if ( v42 )
      {
        while ( 1 )
        {
          v44 = (_QWORD **)(*(_QWORD *)(v4 + 17712) + 16LL * v43);
          for ( k = *v44; k != v44; k = (_QWORD *)*k )
          {
            v46 = *((_DWORD *)k - 12);
            v47 = v103;
            if ( v46 <= (int)v103 )
              continue;
            if ( v41 )
            {
              v48 = *((_DWORD *)v41 + 1);
              if ( v48 != v46 )
              {
                if ( *(_DWORD *)v41 != -1
                  || (v41[1] != *(_QWORD *)((char *)k - 44) || v41[2] != *(_QWORD *)((char *)k - 36)) && v48 != 1 )
                {
                  continue;
                }
                v47 = v103;
              }
            }
            if ( !v40 || v46 < *v40 )
            {
              v40 = (volatile signed __int32 *)(k - 6);
              if ( v46 == v47 + 1 )
                goto LABEL_96;
            }
          }
          if ( ++v43 >= v42 )
          {
LABEL_96:
            if ( v40 )
              _InterlockedIncrement(v40 + 8);
            break;
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17728));
      KeLowerIrql(NewIrql[0]);
      if ( !v40 )
        return 2147483674LL;
      v111 = 0;
      v49 = v40 + 48;
      v108 = 2;
      v50 = KfRaiseIrql(2u);
      v51 = HIDWORD(KeGetPcr()[1].LockArray);
      NewIrql[0] = v50;
      v52 = ((v40[50] & v51) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v40 + v52 + 192));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v40 + 24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v49 + v52));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v40 + 24, &v124);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v49 + v52));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v124);
      }
      v53 = 0LL;
      LOWORD(v100) = 0;
      PtEnumOverTable(*((_QWORD *)v40 + 64), 0LL, &v111, 0LL, 0LL, v100, &v108, &v119, *(_DWORD *)NewIrql);
      if ( v108 )
      {
        v53 = v119;
        _InterlockedIncrement(v119 + 8);
      }
      _InterlockedDecrement(&v49[16 * (v40[50] & v51) + 16]);
      KeLowerIrql(NewIrql[0]);
      v54 = *v40;
      v102 = v53;
      LODWORD(v103) = v54;
      if ( *((int *)v40 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( !_InterlockedDecrement(v40 + 8) )
        IoQueueWorkItem(*((PIO_WORKITEM *)v40 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v40);
      v39 = NewIrql[1];
      if ( v53 )
      {
        v36 = v102;
        break;
      }
    }
  }
LABEL_122:
  v62 = v113;
  v63 = (__int64 *)v113[7];
  v64 = -(__int64)(*((_DWORD *)v113 + 8) != 0);
  Buf1 = (void *)v113[9];
  v65 = v2 & v64;
  v113 = v63;
  v66 = v62[5];
  if ( !v65 )
  {
LABEL_136:
    if ( !v66 )
    {
LABEL_160:
      v95 = (int *)v113;
      if ( v113 )
      {
        *(_DWORD *)v113 = 0;
        v36 = v102;
        v96 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *((_DWORD *)v102 + 24);
        if ( v96 != -1 )
          v17 = v96 >> 1;
        *v95 = v17;
        if ( (v36[7] & 1) != 0 )
        {
          v97 = **(const void ***)(*((_QWORD *)v36 + 17) + 16LL);
        }
        else
        {
          v98 = *((_QWORD *)v36 + 17);
          if ( v98 )
            v97 = (const void *)(v98 + 208);
          else
            v97 = (const void *)(v36 + 38);
        }
        memmove(v95 + 1, v97, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
      }
      v99 = Buf1;
      if ( Buf1 )
      {
        *(_QWORD *)Buf1 = 0LL;
        v99[1] = *(_DWORD *)(*((_QWORD *)v36 + 6) + 8LL);
        *v99 = *((_DWORD *)v36 + 10);
      }
      v73 = 0;
      goto LABEL_172;
    }
    v84 = **((_QWORD **)v36 + 6);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v84 + 192), &v126);
    v85 = 0;
    if ( *(int *)(v84 + 200) >= 0 )
    {
      v86 = (_DWORD *)(v84 + 256);
      do
      {
        while ( *v86 )
          ;
        ++v85;
        v86 += 16;
      }
      while ( v85 <= *(_DWORD *)(v84 + 200) );
      v36 = v102;
    }
    v87 = v36 + 7;
    if ( (v36[7] & 4) != 0 || (v88 = v36 + 25, (unsigned int)(*((_DWORD *)v36 + 25) - 1) > 0xFFFFFFFD) )
    {
      v90 = *((_DWORD *)v36 + 25);
      v91 = *((_DWORD *)v36 + 26);
      goto LABEL_153;
    }
    v36 = v102;
    v89 = *((_DWORD *)v102 + 26);
    v90 = *((_DWORD *)v102 + 23) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v90 > 0x7FFFFFFF )
      v90 = 0;
    if ( v89 )
    {
      if ( v89 == -1 )
      {
        v91 = -1;
        goto LABEL_153;
      }
      v92 = *v88 - v90;
      if ( v89 > v92 )
      {
        v91 = v89 - v92;
        goto LABEL_153;
      }
    }
    v91 = 0;
LABEL_153:
    KeReleaseInStackQueuedSpinLock(&v126);
    *(_QWORD *)v66 = 0LL;
    *(_QWORD *)(v66 + 8) = 0LL;
    *(_QWORD *)(v66 + 16) = 0LL;
    *(_DWORD *)(v66 + 24) = 0;
    *(_BYTE *)v66 = *((_BYTE *)v36 + 64);
    if ( v90 == -1 )
      v93 = -1;
    else
      v93 = v90 >> 1;
    *(_DWORD *)(v66 + 4) = v93;
    if ( v91 == -1 )
      v94 = -1;
    else
      v94 = v91 >> 1;
    *(_DWORD *)(v66 + 8) = v94;
    *(_DWORD *)(v66 + 12) = *((_DWORD *)v36 + 27);
    *(_DWORD *)(v66 + 16) = *((_DWORD *)v36 + 28);
    *(_BYTE *)(v66 + 20) = *v87 & 1;
    *(_BYTE *)(v66 + 21) = (*v87 & 8) != 0;
    *(_BYTE *)(v66 + 26) = (*v87 & 0x10) != 0;
    *(_BYTE *)(v66 + 22) = (*v87 & 2) != 0;
    *(_BYTE *)(v66 + 23) = (*v87 & 4) != 0;
    *(_BYTE *)(v66 + 24) = *((_BYTE *)v36 + 29) & 1;
    *(_BYTE *)(v66 + 25) = (*((_BYTE *)v36 + 29) & 2) != 0;
    goto LABEL_160;
  }
  *(_DWORD *)v65 = ***((_DWORD ***)v36 + 6);
  v67 = **((_QWORD **)v36 + 6) + 192LL;
  NewIrql[0] = KfRaiseIrql(2u);
  v68 = HIDWORD(KeGetPcr()[1].LockArray);
  v69 = v68 & *(_DWORD *)(v67 + 8);
  LODWORD(v104) = v68;
  v70 = (v69 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v70 + v67));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v67) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v70 + v67));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v67, &v125);
    _InterlockedIncrement((volatile signed __int32 *)(v70 + v67));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
  }
  v71 = (_QWORD *)*((_QWORD *)v36 + 6);
  v110 = *(_QWORD *)(*v71 + 40LL);
  v72 = *((_BYTE *)v102 + 28);
  if ( v72 >= 0 )
  {
    v73 = -1073741275;
  }
  else
  {
    v73 = 0;
    if ( (v72 & 1) != 0 || (v74 = *((_QWORD *)v102 + 17)) == 0 )
      v75 = v71[2];
    else
      v75 = *(_QWORD *)(*(_QWORD *)(v74 + 16) + 16LL);
    PtGetKey(v102, &v116, &v105);
    (*(void (__fastcall **)(__int64, _QWORD, int **, KIRQL *, int **, KIRQL *))(v110 + 192))(
      v116,
      (unsigned __int16)v105,
      &v115,
      &NewIrql[2],
      &v114,
      &NewIrql[3]);
    if ( (int *)v110 == &Ipv4Global )
    {
      v76 = *v115;
      *(_BYTE *)(v65 + 8) = NewIrql[2];
      v77 = v114;
      *(_DWORD *)(v65 + 4) = v76;
      v78 = *v77;
      *(_BYTE *)(v65 + 16) = NewIrql[3];
      *(_DWORD *)(v65 + 12) = v78;
      v79 = v102;
      *(_QWORD *)(v65 + 24) = *(_QWORD *)(*((_QWORD *)v36 + 6) + 16LL);
      *(_QWORD *)(v65 + 32) = v75;
      *(_DWORD *)(v65 + 40) = *((_DWORD *)v79 + 38);
    }
    else
    {
      v80 = *(_OWORD *)v115;
      *(_BYTE *)(v65 + 20) = NewIrql[2];
      v81 = (__int128 *)v114;
      *(_OWORD *)(v65 + 4) = v80;
      v82 = *v81;
      *(_BYTE *)(v65 + 38) = NewIrql[3];
      *(_OWORD *)(v65 + 22) = v82;
      v83 = v102;
      *(_QWORD *)(v65 + 40) = *(_QWORD *)(*((_QWORD *)v36 + 6) + 16LL);
      *(_QWORD *)(v65 + 48) = v75;
      *(_OWORD *)(v65 + 56) = *(_OWORD *)(v83 + 38);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v104 & *(_DWORD *)(v67 + 8)) + 1LL) << 6) + v67));
  KeLowerIrql(NewIrql[0]);
  v36 = v102;
  if ( v73 >= 0 )
  {
    v17 = -1;
    goto LABEL_136;
  }
LABEL_172:
  v117 = v36;
  if ( _InterlockedExchangeAdd(v36 + 8, 0xFFFFFFFF) == 1 )
    IppFreeRoute(&v117);
  return (unsigned int)v73;
}
