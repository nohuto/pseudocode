/*
 * XREFs of IpGetAllRouteParameters @ 0x1C006A450
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppFindUnicastRoute @ 0x1C015591C (IppFindUnicastRoute.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpGetAllRouteParameters(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  int v4; // edi
  __int64 v5; // r12
  __int64 v6; // rdx
  unsigned __int8 v7; // r15
  char v8; // r14
  int *v9; // r8
  int v10; // ecx
  int v11; // r13d
  int v12; // ecx
  int ThreadObjectCompartmentId; // edi
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r9
  _QWORD *v19; // r14
  unsigned int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rbx
  _QWORD *v23; // r15
  __int64 v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rbx
  _QWORD *v27; // rdi
  __int64 *v28; // rdx
  __int64 v29; // r15
  __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // r13
  unsigned int LockArray_high; // eax
  __int64 v34; // rbx
  __int64 v35; // rbx
  _QWORD *v36; // rdx
  char v37; // cl
  int v38; // esi
  __int64 v39; // rbx
  __int64 v40; // rbx
  int v41; // ecx
  int *v42; // rax
  int v43; // ecx
  _QWORD *v44; // rax
  int *v45; // r9
  _DWORD *v46; // rdx
  __int128 v48; // xmm0
  __int128 *v49; // rax
  __int128 v50; // xmm0
  _QWORD *v51; // rax
  const NPI_MODULEID *v52; // rax
  char v53; // r14
  unsigned int v54; // r10d
  unsigned int v55; // r8d
  _QWORD **v56; // rcx
  _QWORD *i; // rdx
  int v58; // r9d
  _QWORD *v59; // rdi
  unsigned int v60; // eax
  __int64 v61; // r14
  __int64 v62; // r14
  _QWORD *v63; // r14
  __int64 v64; // rbx
  int v65; // edx
  _DWORD *v66; // rcx
  _BYTE *v67; // r14
  _DWORD *v68; // r8
  unsigned int v69; // esi
  unsigned int v70; // ebx
  int v71; // esi
  int v72; // ebx
  unsigned int v73; // ecx
  __int64 v74; // rdx
  const void *v75; // rdx
  unsigned int v76; // ebx
  unsigned int v77; // eax
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v79; // rdx
  __int64 v80; // r9
  volatile signed __int32 *v81; // rbx
  _DWORD *v82; // rdi
  int UnicastRoute; // edi
  int v84; // [rsp+30h] [rbp-D8h]
  __int64 NewIrql; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v86; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v87; // [rsp+58h] [rbp-B0h] BYREF
  int v88; // [rsp+60h] [rbp-A8h]
  unsigned __int16 v89; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v90; // [rsp+68h] [rbp-A0h]
  void *Buf1; // [rsp+70h] [rbp-98h]
  unsigned int v92; // [rsp+78h] [rbp-90h] BYREF
  int v93; // [rsp+7Ch] [rbp-8Ch] BYREF
  int *v94; // [rsp+80h] [rbp-88h]
  int v95; // [rsp+88h] [rbp-80h] BYREF
  int v96; // [rsp+90h] [rbp-78h] BYREF
  int v97; // [rsp+94h] [rbp-74h] BYREF
  __int64 *v98; // [rsp+98h] [rbp-70h]
  int v99; // [rsp+A0h] [rbp-68h] BYREF
  int *v100; // [rsp+A8h] [rbp-60h] BYREF
  int *v101; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v102; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v103[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD *v104; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD *v105; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v107; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v108; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v110; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v111; // [rsp+160h] [rbp+58h] BYREF
  char v112[24]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v113[32]; // [rsp+190h] [rbp+88h] BYREF

  v1 = *a1;
  v2 = 0LL;
  v3 = a1[2];
  v4 = 0;
  v98 = a1;
  v87 = 0LL;
  v5 = *(_QWORD *)(v1 + 32);
  v6 = 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  if ( (int *)v5 == &Ipv4Global )
  {
    v7 = *(_BYTE *)(v3 + 8);
    v8 = *(_BYTE *)(v3 + 16);
    v90 = v3 + 12;
    v9 = (int *)(v3 + 24);
    Buf1 = (void *)(v3 + 40);
  }
  else
  {
    v7 = *(_BYTE *)(v3 + 20);
    v8 = *(_BYTE *)(v3 + 38);
    v9 = (int *)(v3 + 40);
    v90 = v3 + 22;
    Buf1 = (void *)(v3 + 56);
  }
  v10 = *((_DWORD *)a1 + 8);
  v11 = -1;
  v94 = v9;
  if ( !v10 )
  {
    if ( v8 && v7 != (_DWORD)v6 )
      return 3221225485LL;
    InterfaceByLuid = IppFindInterfaceByLuid(v5, v9);
    v81 = InterfaceByLuid;
    if ( !InterfaceByLuid )
      return 3221226021LL;
    v82 = *(_DWORD **)InterfaceByLuid;
    if ( *(_DWORD *)v3 && *(_DWORD *)v3 != *v82 )
    {
      IppDereferenceInterface((PVOID)InterfaceByLuid);
      return 3221226021LL;
    }
    LOBYTE(v80) = v8;
    LOBYTE(v79) = v7;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, __int64 *))(v5 + 184))(
      v3 + 4,
      v79,
      v90,
      v80,
      v113,
      &v86);
    UnicastRoute = IppFindUnicastRoute(
                     (unsigned int)v113,
                     (unsigned __int16)v86,
                     (_DWORD)v82,
                     (_DWORD)v81,
                     (__int64)Buf1,
                     (__int64)&v87);
    IppDereferenceInterface((PVOID)v81);
    if ( UnicastRoute < 0 )
      return (unsigned int)UnicastRoute;
    v27 = v87;
    if ( !v87 )
      return 3221226021LL;
LABEL_33:
    v28 = (__int64 *)v98[7];
    v29 = v98[5];
    v30 = -(__int64)(*((_DWORD *)v98 + 8) != 0);
    Buf1 = (void *)v98[9];
    v98 = v28;
    v31 = v3 & v30;
    if ( v31 )
    {
      *(_DWORD *)v31 = **(_DWORD **)v27[6];
      v32 = *(_QWORD *)v27[6] + 192LL;
      BYTE1(NewIrql) = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v34 = LockArray_high & *(_DWORD *)(v32 + 8);
      HIDWORD(NewIrql) = LockArray_high;
      v35 = (v34 + 1) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v107);
        _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
      }
      v36 = (_QWORD *)v27[6];
      v94 = *(int **)(*v36 + 120LL);
      v37 = *((_BYTE *)v87 + 28);
      if ( v37 >= 0 )
      {
        v38 = -1073741275;
      }
      else
      {
        v38 = 0;
        if ( (v37 & 1) == 0 && (v39 = v87[17]) != 0 )
          v40 = *(_QWORD *)(*(_QWORD *)(v39 + 16) + 16LL);
        else
          v40 = v36[2];
        PtGetKey(v87, &v102, &v89);
        (*((void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))v94 + 24))(
          v102,
          v89,
          &v100,
          (char *)&NewIrql + 3,
          &v101,
          (char *)&NewIrql + 2);
        if ( v94 == &Ipv4Global )
        {
          v41 = *v100;
          *(_BYTE *)(v31 + 8) = BYTE3(NewIrql);
          v42 = v101;
          *(_DWORD *)(v31 + 4) = v41;
          v43 = *v42;
          *(_BYTE *)(v31 + 16) = BYTE2(NewIrql);
          *(_DWORD *)(v31 + 12) = v43;
          v44 = v87;
          *(_QWORD *)(v31 + 24) = *(_QWORD *)(v27[6] + 16LL);
          *(_QWORD *)(v31 + 32) = v40;
          *(_DWORD *)(v31 + 40) = *((_DWORD *)v44 + 38);
        }
        else
        {
          v48 = *(_OWORD *)v100;
          *(_BYTE *)(v31 + 20) = BYTE3(NewIrql);
          v49 = (__int128 *)v101;
          *(_OWORD *)(v31 + 4) = v48;
          v50 = *v49;
          *(_BYTE *)(v31 + 38) = BYTE2(NewIrql);
          *(_OWORD *)(v31 + 22) = v50;
          v51 = v87;
          *(_QWORD *)(v31 + 40) = *(_QWORD *)(v27[6] + 16LL);
          *(_QWORD *)(v31 + 48) = v40;
          *(_OWORD *)(v31 + 56) = *(_OWORD *)(v51 + 19);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((unsigned int)(HIDWORD(NewIrql) & *(_DWORD *)(v32 + 8)) + 1LL) << 6)
                                                      + v32));
      KeLowerIrql(BYTE1(NewIrql));
      v27 = v87;
      if ( v38 < 0 )
        goto LABEL_49;
      v11 = -1;
    }
    if ( !v29 )
    {
LABEL_45:
      v45 = (int *)v98;
      if ( v98 )
      {
        *(_DWORD *)v98 = 0;
        v27 = v87;
        v73 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *((_DWORD *)v87 + 24);
        if ( v73 != -1 )
          v11 = v73 >> 1;
        *v45 = v11;
        if ( (*((_BYTE *)v27 + 28) & 1) != 0 )
        {
          v75 = **(const void ***)(v27[17] + 16LL);
        }
        else
        {
          v74 = v27[17];
          if ( v74 )
            v75 = (const void *)(v74 + 208);
          else
            v75 = v27 + 19;
        }
        memmove(v45 + 1, v75, *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL));
      }
      v46 = Buf1;
      if ( Buf1 )
      {
        *(_QWORD *)Buf1 = 0LL;
        v46[1] = *(_DWORD *)(v27[6] + 8LL);
        *v46 = *((_DWORD *)v27 + 10);
      }
      v38 = 0;
LABEL_49:
      v104 = v27;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27 + 8, 0xFFFFFFFF) == 1 )
        IppFreeRoute(&v104);
      return (unsigned int)v38;
    }
    v64 = *(_QWORD *)v27[6];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v64 + 192), &LockHandle);
    v65 = 0;
    if ( *(int *)(v64 + 200) >= 0 )
    {
      v66 = (_DWORD *)(v64 + 256);
      do
      {
        while ( *v66 )
          ;
        ++v65;
        v66 += 16;
      }
      while ( v65 <= *(_DWORD *)(v64 + 200) );
      v27 = v87;
    }
    v67 = (char *)v27 + 28;
    if ( (*((_BYTE *)v27 + 28) & 4) != 0
      || (v68 = (_DWORD *)v27 + 25, (unsigned int)(*((_DWORD *)v27 + 25) - 1) > 0xFFFFFFFD) )
    {
      v69 = *((_DWORD *)v27 + 25);
      v70 = *((_DWORD *)v27 + 26);
    }
    else
    {
      v27 = v87;
      v76 = *((_DWORD *)v87 + 26);
      v69 = *((_DWORD *)v87 + 23) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v69 > 0x7FFFFFFF )
        v69 = 0;
      if ( !v76 )
        goto LABEL_119;
      if ( v76 == -1 )
      {
        v70 = -1;
        goto LABEL_96;
      }
      v77 = *v68 - v69;
      if ( v76 > v77 )
        v70 = v76 - v77;
      else
LABEL_119:
        v70 = 0;
    }
LABEL_96:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)v29 = 0LL;
    *(_QWORD *)(v29 + 8) = 0LL;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_DWORD *)(v29 + 24) = 0;
    *(_BYTE *)v29 = *((_BYTE *)v27 + 64);
    if ( v69 == -1 )
      v71 = -1;
    else
      v71 = v69 >> 1;
    *(_DWORD *)(v29 + 4) = v71;
    if ( v70 == -1 )
      v72 = -1;
    else
      v72 = v70 >> 1;
    *(_DWORD *)(v29 + 8) = v72;
    *(_DWORD *)(v29 + 12) = *((_DWORD *)v27 + 27);
    *(_DWORD *)(v29 + 16) = *((_DWORD *)v27 + 28);
    *(_BYTE *)(v29 + 20) = *v67 & 1;
    *(_BYTE *)(v29 + 21) = (*v67 & 8) != 0;
    *(_BYTE *)(v29 + 26) = (*v67 & 0x10) != 0;
    *(_BYTE *)(v29 + 22) = (*v67 & 2) != 0;
    *(_BYTE *)(v29 + 23) = (*v67 & 4) != 0;
    *(_BYTE *)(v29 + 24) = *((_BYTE *)v27 + 29) & 1;
    *(_BYTE *)(v29 + 25) = (*((_BYTE *)v27 + 29) & 2) != 0;
    goto LABEL_45;
  }
  v12 = v10 - 1;
  if ( !v12 )
    goto LABEL_58;
  if ( v12 != 1 || v8 && v7 != (_DWORD)v6 )
    return 3221225485LL;
  v88 = *(_DWORD *)v3;
  ThreadObjectCompartmentId = v88;
  HIDWORD(NewIrql) = v88;
  if ( !v88 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v6);
    HIDWORD(NewIrql) = ThreadObjectCompartmentId;
  }
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 17928));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17920)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17928));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17920), &v111);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17928));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v111);
  }
  v14 = (_QWORD **)(*(_QWORD *)(v5 + 17912)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v5 + 17908) - 1)));
  v15 = *v14;
  if ( *v14 == v14 )
  {
LABEL_124:
    v2 = 0LL;
    v16 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v16 = v15 - 3;
      if ( *((_DWORD *)v15 - 6) == HIDWORD(NewIrql) )
        break;
      v15 = (_QWORD *)*v15;
      if ( v15 == v14 )
        goto LABEL_124;
    }
    _InterlockedIncrement((volatile signed __int32 *)v16 + 4);
    v2 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 17928));
  KeLowerIrql(NewIrql);
  if ( !v16 )
    goto LABEL_57;
  LOBYTE(v18) = v8;
  LOBYTE(v17) = v7;
  (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _BYTE *, __int64 *))(v5 + 184))(
    v3 + 4,
    v17,
    v90,
    v18,
    v113,
    &v86);
  v19 = v16 + 24;
  v95 = (unsigned __int16)v86;
  v92 = 2;
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  v20 = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = v20 & (_DWORD)v16[25];
  HIDWORD(NewIrql) = v20;
  v22 = (v21 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)((char *)v16 + v22 + 192));
  if ( !KeTestSpinLock(v16 + 24) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)v19 + v22));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v16 + 24, &v108);
    _InterlockedIncrement((volatile signed __int32 *)((char *)v19 + v22));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  }
  if ( (unsigned int)PtGetExactMatch(v16[64], v113, (unsigned __int16)v95, v112, v103) )
    goto LABEL_26;
  v23 = (_QWORD *)v103[0];
  v24 = v16[15];
  v25 = (_QWORD *)v103[0];
  v90 = v24;
  do
  {
    if ( v94 )
    {
      if ( *(_QWORD *)v94 != *(_QWORD *)(v25[6] + 16LL) )
        goto LABEL_52;
      v24 = v90;
    }
    if ( !Buf1 || !memcmp(Buf1, v25 + 19, *(unsigned __int16 *)(*(_QWORD *)(v24 + 16) + 6LL)) )
      goto LABEL_24;
LABEL_52:
    v24 = v90;
    v25 = (_QWORD *)(v25[1] - 8LL);
  }
  while ( v25 != v23 );
  v25 = 0LL;
LABEL_24:
  if ( v25 && (v26 = (_QWORD *)v25[1], v26 != v23 + 1) )
  {
    v2 = v26 - 1;
LABEL_28:
    _InterlockedIncrement((volatile signed __int32 *)v2 + 8);
  }
  else
  {
LABEL_26:
    LOWORD(v84) = 0;
    PtEnumOverTable(v16[64], v113, &v95, 0LL, 0LL, v84, &v92, v103, NewIrql, v86);
    if ( v92 >= 2 )
    {
      v2 = (_QWORD *)v103[1];
      goto LABEL_28;
    }
    v2 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)&v19[8 * (unsigned int)(HIDWORD(NewIrql) & v16[25]) + 8]);
  KeLowerIrql(NewIrql);
  v87 = v2;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v16);
  if ( v2 )
  {
    v27 = v87;
    goto LABEL_33;
  }
LABEL_57:
  v4 = v88;
LABEL_58:
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v97, &v96);
  if ( v97 != -1
    && ((v52 = *(const NPI_MODULEID **)(v5 + 32), v52 == &NPI_MS_IPV4_MODULEID) || v52 == &NPI_MS_IPV6_MODULEID) )
  {
    v53 = (char)v2;
    LOBYTE(NewIrql) = (_BYTE)v2;
  }
  else
  {
    v53 = 1;
    LOBYTE(NewIrql) = 1;
  }
  while ( 1 )
  {
    BYTE1(NewIrql) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 17928));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 17920)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 17928));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 17920), &v106);
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 17928));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
    }
    v54 = *(_DWORD *)(v5 + 17908);
    v55 = 0;
    if ( v54 )
    {
      do
      {
        v56 = (_QWORD **)(*(_QWORD *)(v5 + 17912) + 16LL * v55);
        for ( i = *v56; i != v56; i = (_QWORD *)*i )
        {
          v58 = *((_DWORD *)i - 6);
          if ( v58 > v4 && (!v2 || v58 < *(_DWORD *)v2) )
          {
            v2 = i - 3;
            if ( v58 == v4 + 1 )
              goto LABEL_67;
          }
        }
        ++v55;
      }
      while ( v55 < v54 );
LABEL_67:
      if ( v2 )
        _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 17928));
    KeLowerIrql(BYTE1(NewIrql));
    if ( !v2 )
      return 2147483674LL;
    if ( v53 || v96 == *(_DWORD *)v2 )
    {
      v99 = 0;
      v59 = v2 + 24;
      v93 = 2;
      BYTE1(NewIrql) = KfRaiseIrql(2u);
      v60 = HIDWORD(KeGetPcr()[1].LockArray);
      v61 = ((_DWORD)v2[25] & v60) + 1LL;
      HIDWORD(NewIrql) = v60;
      v62 = v61 << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v2 + v62 + 192));
      if ( !KeTestSpinLock(v2 + 24) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v59 + v62));
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v2 + 24, &v110);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v59 + v62));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
      }
      v63 = 0LL;
      LOWORD(v84) = 0;
      PtEnumOverTable(v2[64], 0LL, &v99, 0LL, 0LL, v84, &v93, &v105, NewIrql, v86);
      if ( v93 )
      {
        v63 = v105;
        _InterlockedIncrement((volatile signed __int32 *)v105 + 8);
      }
      _InterlockedDecrement((volatile signed __int32 *)&v59[8 * (unsigned int)(v2[25] & HIDWORD(NewIrql)) + 8]);
      KeLowerIrql(BYTE1(NewIrql));
      v87 = v63;
      v53 = NewIrql;
    }
    v88 = *(_DWORD *)v2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v2);
    v27 = v87;
    v2 = 0LL;
    if ( v87 )
      goto LABEL_33;
    v4 = v88;
  }
}
