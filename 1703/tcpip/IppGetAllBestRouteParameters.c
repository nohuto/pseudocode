/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0052DE8
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C0052CF0 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C0052D70 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceByLuid @ 0x1C007797C (IppFindInterfaceByLuid.c)
 *     IppFindAddressInScopeEx @ 0x1C0092038 (IppFindAddressInScopeEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        const IN6_ADDR *a3,
        int a4,
        __int64 a5,
        IN6_ADDR *a,
        unsigned int a7,
        __int64 a8)
{
  __int64 v8; // r15
  int v9; // r12d
  int ThreadObjectCompartmentId; // edi
  KIRQL v13; // si
  _QWORD **v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdi
  int v17; // esi
  KIRQL v18; // r14
  _QWORD **v19; // rcx
  _QWORD *i; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rsi
  unsigned int v23; // ebx
  int v24; // eax
  int v25; // eax
  volatile signed __int32 *v26; // r13
  __int64 v27; // r14
  unsigned int v28; // edi
  volatile signed __int32 *v29; // rsi
  __int64 v30; // rax
  int NextHopAndSourceAtDpc; // esi
  __int64 v32; // rdi
  KIRQL v33; // r13
  unsigned int LockArray_high; // r12d
  __int64 v35; // r14
  __int64 v36; // r14
  unsigned int v37; // eax
  __int64 v38; // r8
  unsigned __int64 v39; // rbx
  __int64 v40; // r13
  int *v41; // r12
  _QWORD *v42; // r14
  __int64 v43; // rdi
  KIRQL v44; // al
  __int64 v45; // rbx
  _QWORD *v46; // rcx
  __int64 v47; // r13
  unsigned __int8 v48; // al
  __int64 v49; // rbx
  __int64 v50; // rbx
  __int64 v51; // rdx
  int v52; // ecx
  int *v53; // rax
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rbx
  int v57; // edx
  _DWORD *v58; // rcx
  __int64 v59; // rbx
  unsigned int v60; // esi
  unsigned int v61; // edi
  int v62; // esi
  int v63; // edi
  unsigned int v64; // ecx
  int v65; // ecx
  __int64 v66; // rdx
  const void *v67; // rdx
  _DWORD *v68; // rdx
  __int64 v69; // r14
  int v70; // ebx
  __int64 v71; // r12
  const IN6_ADDR *v72; // rdi
  __int64 v73; // r13
  unsigned int v74; // r8d
  __int64 v75; // rdx
  __int64 v76; // rdx
  bool v77; // zf
  __int64 v78; // rdx
  KIRQL v80; // di
  __int64 v81; // r13
  int *v82; // r12
  _BYTE *v83; // r14
  __int64 v84; // rdi
  KIRQL v85; // al
  __int64 v86; // rbx
  _QWORD *v87; // rcx
  __int64 v88; // r13
  unsigned __int8 v89; // al
  __int64 v90; // rbx
  __int64 v91; // rbx
  __int64 v92; // rdx
  __int128 v93; // xmm0
  __int128 *v94; // rax
  __int128 v95; // xmm0
  __int64 v96; // rax
  __int64 v97; // rbx
  int v98; // edx
  _DWORD *v99; // rcx
  __int64 v100; // rbx
  unsigned int v101; // esi
  unsigned int v102; // edi
  __int64 v103; // rdx
  unsigned int v104; // eax
  unsigned int v105; // edi
  int v106; // esi
  int v107; // edi
  unsigned int v108; // ecx
  int v109; // ecx
  __int64 v110; // rdx
  const void *v111; // rdx
  _DWORD *v112; // rdx
  __int64 v113; // r14
  int v114; // ebx
  __int64 v115; // r12
  const IN6_ADDR *v116; // rdi
  __int64 v117; // r13
  unsigned int v118; // r8d
  __int64 v119; // rdx
  BOOLEAN v120; // al
  BOOLEAN v121; // al
  int InterfaceScopeZoneInline; // eax
  int v123; // eax
  __int64 v124; // rcx
  __int64 AddressInScope; // rax
  __int128 v126; // xmm0
  __int128 *v127; // rax
  __int128 v128; // xmm0
  __int64 v129; // rax
  unsigned int v130; // edi
  __int64 v131; // rdx
  unsigned int v132; // eax
  BOOLEAN v133; // al
  int v134; // ecx
  int *v135; // rax
  int v136; // ecx
  __int64 v137; // rax
  __int64 *v138; // rbx
  _DWORD *v139; // rax
  unsigned int v140; // ecx
  _DWORD *v141; // rcx
  void *v142; // rcx
  int v143; // [rsp+28h] [rbp-D8h]
  __int64 v144; // [rsp+30h] [rbp-D0h]
  __int64 *v145; // [rsp+30h] [rbp-D0h]
  __int64 v146; // [rsp+38h] [rbp-C8h]
  __int64 *v147; // [rsp+38h] [rbp-C8h]
  __int64 *v148; // [rsp+40h] [rbp-C0h]
  char *v149; // [rsp+48h] [rbp-B8h]
  int NewIrql; // [rsp+50h] [rbp-B0h] BYREF
  char v151[4]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v152; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Context; // [rsp+60h] [rbp-A0h]
  __int64 v154; // [rsp+68h] [rbp-98h]
  unsigned __int16 v155[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v156; // [rsp+74h] [rbp-8Ch] BYREF
  _RTL_DYNAMIC_HASH_TABLE v157; // [rsp+78h] [rbp-88h] BYREF
  __int64 v158; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v159; // [rsp+A8h] [rbp-58h]
  __int64 v160; // [rsp+B0h] [rbp-50h]
  char v161; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v162; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v163; // [rsp+C8h] [rbp-38h]
  int *v164; // [rsp+D0h] [rbp-30h] BYREF
  int *v165; // [rsp+D8h] [rbp-28h] BYREF
  int *v166; // [rsp+E0h] [rbp-20h] BYREF
  int *v167; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v168; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v169; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v170; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+198h] [rbp+98h] BYREF
  __int64 v178; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v179; // [rsp+1B8h] [rbp+B8h]

  v8 = 0LL;
  v9 = (int)a;
  ThreadObjectCompartmentId = a2;
  *(_QWORD *)&v157.DivisorMask = a8;
  v160 = a1;
  LODWORD(v157.Directory) = a4;
  *(_QWORD *)&v157.TableSize = a5;
  v159 = (unsigned __int64)a;
  *(_QWORD *)&v157.NonEmptyBuckets = 0LL;
  v158 = 0LL;
  Context = 0LL;
  *(_QWORD *)&v157.Flags = 0LL;
  v162 = 0LL;
  v152 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744), &v171);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 17736)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17732) - 1)));
  v15 = *v14;
  if ( *v14 != v14 )
  {
    do
    {
      v8 = (__int64)(v15 - 6);
      if ( *((_DWORD *)v15 - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
        goto LABEL_8;
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 != v14 );
    v8 = 0LL;
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
  KeLowerIrql(v13);
  if ( !v8 )
    return 3221226021LL;
  v16 = *(_QWORD *)(v8 + 40);
  v178 = 0LL;
  v179 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v178, (char *)&v178 + 4);
  v17 = HIDWORD(v178);
  if ( !HIDWORD(v178) )
    v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v18 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v16 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v16 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 17744), &v172);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
  }
  v19 = (_QWORD **)(*(_QWORD *)(v16 + 17736) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 17732) - 1)));
  for ( i = *v19; i != v19; i = (_QWORD *)*i )
  {
    v21 = i - 6;
    if ( *((_DWORD *)i - 12) == v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
      goto LABEL_17;
    }
  }
  v21 = 0LL;
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(v16 + 17752));
  KeLowerIrql(v18);
  if ( v21 )
  {
    v179 = *(_OWORD *)((char *)v21 + 4);
    if ( *((int *)v21 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
  }
  if ( HIDWORD(v178) != *(_DWORD *)v8 )
  {
    v124 = v179 - *(_QWORD *)(v8 + 4);
    if ( (_QWORD)v179 == *(_QWORD *)(v8 + 4) )
      v124 = *((_QWORD *)&v179 + 1) - *(_QWORD *)(v8 + 12);
    if ( v124 && v178 != 0x1FFFFFFFFLL )
      goto LABEL_189;
  }
  v22 = *(_QWORD *)(v8 + 40);
  v23 = a7;
  v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v22 + 168))(a);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v24 )
      goto LABEL_191;
  }
  else
  {
    v23 = a7 & 0xFFFFFFF | (v24 << 28);
  }
  if ( (v23 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v23 & 0xFFFFFFF) != 0 )
      goto LABEL_191;
    v25 = *(_DWORD *)v8;
    goto LABEL_27;
  }
  if ( *(_WORD *)(v22 + 28) == 23 )
  {
    v120 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
    {
LABEL_192:
      if ( (v23 & 0xFFFFFFF) != 0 )
        goto LABEL_191;
      v25 = *(_DWORD *)(v8 + 28);
LABEL_27:
      v23 ^= (v23 ^ v25) & 0xFFFFFFF;
      goto LABEL_28;
    }
    v120 = 0;
  }
  if ( v120 )
    goto LABEL_192;
LABEL_28:
  if ( (*(unsigned int (__fastcall **)(const IN6_ADDR *))(v160 + 176))(a3) )
  {
    if ( IppCanonicalizeScopeId((int *)v8, a3, (unsigned int *)&v157.Directory) )
    {
      AddressInScope = IppFindAddressInScopeEx(v8, LODWORD(v157.Directory), a3);
      *(_QWORD *)&v157.NonEmptyBuckets = AddressInScope;
      if ( !AddressInScope )
        goto LABEL_189;
      if ( *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
      {
        IppDereferenceLocalAddress(AddressInScope);
        AddressInScope = 0LL;
        *(_QWORD *)&v157.NonEmptyBuckets = 0LL;
      }
      if ( !AddressInScope )
      {
LABEL_189:
        NextHopAndSourceAtDpc = -1073741275;
        goto LABEL_83;
      }
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v26 = *(volatile signed __int32 **)(AddressInScope + 8);
        Context = (PVOID)v26;
        _InterlockedIncrement(v26 + 36);
        if ( !v26 )
          goto LABEL_31;
        goto LABEL_169;
      }
    }
LABEL_191:
    NextHopAndSourceAtDpc = -1073741811;
    goto LABEL_83;
  }
  if ( !*(_QWORD *)&v157.TableSize )
  {
    v26 = (volatile signed __int32 *)Context;
    goto LABEL_31;
  }
  Context = (PVOID)IppFindInterfaceByLuid(v160);
  v26 = (volatile signed __int32 *)Context;
  if ( !Context )
  {
    NextHopAndSourceAtDpc = -1073741275;
    goto LABEL_84;
  }
LABEL_169:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v26, v23 >> 28);
  if ( (v23 & 0xFFFFFFF) != 0 )
  {
    if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
    {
      NextHopAndSourceAtDpc = -1073741811;
      goto LABEL_84;
    }
  }
  else
  {
    v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
  }
LABEL_31:
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v8 + 40) + 176LL))(a) )
    goto LABEL_101;
  v27 = (__int64)v26;
  v28 = v23;
  v29 = v26;
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v8 + 40) + 176LL))(a) )
    goto LABEL_209;
  v30 = *(_QWORD *)&v157.NonEmptyBuckets;
  if ( *(_QWORD *)&v157.NonEmptyBuckets )
  {
    if ( *(_DWORD *)(*(_QWORD *)&v157.NonEmptyBuckets + 24LL) != 1 )
      goto LABEL_209;
    if ( v26 )
    {
      if ( v26 != *(volatile signed __int32 **)(*(_QWORD *)&v157.NonEmptyBuckets + 8LL) )
        goto LABEL_209;
    }
    else
    {
      v29 = *(volatile signed __int32 **)(*(_QWORD *)&v157.NonEmptyBuckets + 8LL);
    }
  }
  if ( v29 )
  {
    v123 = IppGetInterfaceScopeZoneInline(v29, v23 >> 28);
    if ( (v23 & 0xFFFFFFF) == 0 )
    {
      v28 = v23 ^ (v23 ^ v123) & 0xFFFFFFF;
      goto LABEL_174;
    }
    if ( (v23 & 0xFFFFFFF) == v123 )
    {
LABEL_174:
      v30 = *(_QWORD *)&v157.NonEmptyBuckets;
      goto LABEL_35;
    }
LABEL_209:
    NextHopAndSourceAtDpc = -1073741305;
    goto LABEL_84;
  }
LABEL_35:
  if ( v30 )
    v27 = *(_QWORD *)(v30 + 8);
  NextHopAndSourceAtDpc = IppFindOrCreatePath(v8, a, v28, v27, v30, v143, v144, v146, 0LL, &v157);
  if ( NextHopAndSourceAtDpc == -1073741275 )
    NextHopAndSourceAtDpc = -1073741252;
  if ( NextHopAndSourceAtDpc < 0 )
    goto LABEL_84;
  v32 = **(_QWORD **)(**(_QWORD **)&v157.Flags + 8LL) + 768LL;
  v33 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = ((LockArray_high & *(_DWORD *)(v32 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v35 + v32));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v173);
    _InterlockedIncrement((volatile signed __int32 *)(v35 + v32));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v173);
  }
  v36 = *(_QWORD *)(*(_QWORD *)&v157.Flags + 216LL);
  if ( v36 )
    _InterlockedIncrement((volatile signed __int32 *)(v36 + 32));
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
  KeLowerIrql(v33);
  v26 = (volatile signed __int32 *)Context;
  v152 = v36;
  if ( v36 )
  {
    v37 = HIDWORD(KeGetPcr()[1].LockArray);
    v158 = **(_QWORD **)&v157.Flags;
    v38 = *(_QWORD *)(v158 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v38 + *(_DWORD *)(v38 + 16) * (v37 % *(_DWORD *)(v38 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
    goto LABEL_47;
  }
  v9 = v159;
LABEL_101:
  v80 = KfRaiseIrql(2u);
  v149 = &v161;
  v148 = &v152;
  v147 = &v158;
  v145 = &v162;
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(v8, (_DWORD)v26, v9, v23, *(__int64 *)&v157.NonEmptyBuckets);
  KeLowerIrql(v80);
  if ( NextHopAndSourceAtDpc < 0 )
    goto LABEL_84;
LABEL_47:
  v39 = *(_QWORD *)&v157.DivisorMask;
  if ( *(_QWORD *)&v157.DivisorMask )
  {
    if ( (int *)v160 == &Ipv4Global )
    {
      memset(*(void **)&v157.DivisorMask, 0, 0x78uLL);
      v40 = v152;
      v154 = v152;
      if ( !v152 )
        goto LABEL_81;
      v163 = v39 + 100;
      v41 = (int *)(v39 + 80);
      v42 = (_QWORD *)(v39 + 48);
      *(_DWORD *)v39 = ***(_DWORD ***)(v152 + 48);
      v43 = **(_QWORD **)(v40 + 48) + 192LL;
      v44 = KfRaiseIrql(2u);
      LODWORD(v39) = *(_DWORD *)(v43 + 8);
      LOBYTE(NewIrql) = v44;
      v159 = HIDWORD(KeGetPcr()[1].LockArray);
      v45 = ((v159 & v39) + 1) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v45 + v43));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v45 + v43));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v174);
        _InterlockedIncrement((volatile signed __int32 *)(v45 + v43));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
      }
      v46 = *(_QWORD **)(v40 + 48);
      v47 = v152;
      *(_QWORD *)&v157.TableSize = *(_QWORD *)(*v46 + 40LL);
      v48 = *(_BYTE *)(v152 + 28);
      if ( v48 < 0x80u )
      {
        NextHopAndSourceAtDpc = -1073741275;
      }
      else
      {
        NextHopAndSourceAtDpc = 0;
        if ( (v48 & 1) != 0 || (v49 = *(_QWORD *)(v152 + 144)) == 0 )
          v50 = v46[2];
        else
          v50 = *(_QWORD *)(*(_QWORD *)(v49 + 16) + 16LL);
        PtGetKey(v152, &v168, v155);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *, __int64 *, __int64 *, __int64 *, char *, int))(*(_QWORD *)&v157.TableSize + 192LL))(
          v168,
          v155[0],
          &v164,
          (char *)&NewIrql + 1,
          &v165,
          (char *)&NewIrql + 2,
          v145,
          v147,
          v148,
          v149,
          NewIrql);
        v51 = *(_QWORD *)&v157.DivisorMask;
        if ( *(int **)&v157.TableSize == &Ipv4Global )
        {
          v52 = *v164;
          *(_BYTE *)(*(_QWORD *)&v157.DivisorMask + 8LL) = BYTE1(NewIrql);
          v53 = v165;
          *(_DWORD *)(v51 + 4) = v52;
          v54 = *v53;
          *(_BYTE *)(v51 + 16) = BYTE2(NewIrql);
          v55 = v154;
          *(_DWORD *)(v51 + 12) = v54;
          *(_QWORD *)(v51 + 24) = *(_QWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
          *(_QWORD *)(v51 + 32) = v50;
          *(_DWORD *)(v51 + 40) = *(_DWORD *)(v47 + 160);
        }
        else
        {
          v126 = *(_OWORD *)v164;
          *(_BYTE *)(*(_QWORD *)&v157.DivisorMask + 20LL) = BYTE1(NewIrql);
          v127 = (__int128 *)v165;
          *(_OWORD *)(v51 + 4) = v126;
          v128 = *v127;
          *(_BYTE *)(v51 + 38) = BYTE2(NewIrql);
          v129 = v154;
          *(_OWORD *)(v51 + 22) = v128;
          *(_QWORD *)(v51 + 40) = *(_QWORD *)(*(_QWORD *)(v129 + 48) + 16LL);
          *v42 = v50;
          *(_OWORD *)(v51 + 56) = *(_OWORD *)(v47 + 160);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v159 & *(_DWORD *)(v43 + 8)) + 1LL) << 6) + v43));
      KeLowerIrql(NewIrql);
      if ( NextHopAndSourceAtDpc < 0 )
      {
LABEL_81:
        v69 = v158;
        v70 = 0;
        v71 = *(_QWORD *)(v158 + 8);
        v72 = **(const IN6_ADDR ***)(v158 + 16);
        v73 = *(_QWORD *)(*(_QWORD *)v71 + 40LL);
        v74 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v73 + 168))(v72);
        if ( v74 == 14 )
        {
LABEL_82:
          v75 = *(_QWORD *)&v157.DivisorMask;
          *(_DWORD *)(*(_QWORD *)&v157.DivisorMask + 108LL) = v70;
          *(_DWORD *)(v75 + 112) = ***(_DWORD ***)(v69 + 16);
LABEL_83:
          v26 = (volatile signed __int32 *)Context;
          goto LABEL_84;
        }
        if ( *(_WORD *)(v73 + 28) == 23 )
        {
          v133 = IN6_IS_ADDR_LOOPBACK(v72);
        }
        else
        {
          if ( v72->u.Byte[0] == 127 )
            goto LABEL_82;
          v133 = 0;
        }
        if ( !v133 )
          v70 = IppGetInterfaceScopeZoneInline(v71, v74) & 0xFFFFFFF;
        goto LABEL_82;
      }
      if ( !v42 )
      {
        v59 = v152;
LABEL_71:
        if ( v41 )
        {
          *(_QWORD *)v41 = 0LL;
          *((_QWORD *)v41 + 1) = 0LL;
          v59 = v152;
          v64 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v152 + 96);
          if ( v64 == -1 )
            v65 = -1;
          else
            v65 = v64 >> 1;
          *v41 = v65;
          v41[1] = *(_DWORD *)(v59 + 124);
          v41[2] = *(_DWORD *)(v59 + 128);
          v41[3] = *(_DWORD *)(v59 + 132);
          if ( (*(_BYTE *)(v47 + 28) & 1) != 0 )
          {
            v67 = **(const void ***)(*(_QWORD *)(v59 + 144) + 16LL);
          }
          else
          {
            v66 = *(_QWORD *)(v59 + 144);
            if ( v66 )
              v67 = (const void *)(v66 + 208);
            else
              v67 = (const void *)(v59 + 160);
          }
          memmove(v41 + 4, v67, *(unsigned __int16 *)(*(_QWORD *)(v160 + 16) + 6LL));
        }
        v68 = (_DWORD *)v163;
        if ( v163 )
        {
          *(_QWORD *)v163 = 0LL;
          v68[1] = *(_DWORD *)(*(_QWORD *)(v154 + 48) + 8LL);
          *v68 = *(_DWORD *)(v59 + 40);
        }
        NextHopAndSourceAtDpc = 0;
        goto LABEL_81;
      }
      v56 = **(_QWORD **)(v154 + 48);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v56 + 192), &LockHandle);
      v57 = 0;
      if ( *(int *)(v56 + 200) >= 0 )
      {
        v58 = (_DWORD *)(v56 + 256);
        do
        {
          while ( *v58 )
            ;
          ++v57;
          v58 += 16;
        }
        while ( v57 <= *(_DWORD *)(v56 + 200) );
      }
      v59 = v152;
      if ( (*(_BYTE *)(v47 + 28) & 4) == 0 && (unsigned int)(*(_DWORD *)(v152 + 100) - 1) <= 0xFFFFFFFD )
      {
        v60 = 0;
        v59 = v152;
        v130 = *(_DWORD *)(v152 + 104);
        v131 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        if ( *(_DWORD *)(v152 + 92)
           - (unsigned int)((v131 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v131) >> 1)) >> 8) <= 0x7FFFFFFF )
          v60 = *(_DWORD *)(v152 + 92) - ((v131 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v131) >> 1)) >> 8);
        if ( v130 )
        {
          if ( v130 == -1 )
          {
            v61 = -1;
            goto LABEL_66;
          }
          v132 = *(_DWORD *)(v152 + 100) - v60;
          if ( v130 > v132 )
          {
            v61 = v130 - v132;
            goto LABEL_66;
          }
        }
        v61 = 0;
        goto LABEL_66;
      }
      v60 = *(_DWORD *)(v152 + 100);
      v61 = *(_DWORD *)(v152 + 104);
LABEL_66:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      memset(v42, 0, 0x20uLL);
      *(_BYTE *)v42 = *(_BYTE *)(v59 + 64);
      if ( v60 == -1 )
        v62 = -1;
      else
        v62 = v60 >> 1;
      *((_DWORD *)v42 + 1) = v62;
      if ( v61 == -1 )
        v63 = -1;
      else
        v63 = v61 >> 1;
      *((_DWORD *)v42 + 2) = v63;
      *((_DWORD *)v42 + 3) = *(_DWORD *)(v59 + 108);
      *((_DWORD *)v42 + 7) = *(_DWORD *)(v59 + 116);
      *((_DWORD *)v42 + 4) = *(_DWORD *)(v59 + 112);
      *((_BYTE *)v42 + 20) = *(_BYTE *)(v47 + 28) & 1;
      *((_BYTE *)v42 + 21) = (*(_BYTE *)(v47 + 28) & 8) != 0;
      *((_BYTE *)v42 + 26) = (*(_BYTE *)(v47 + 28) & 0x10) != 0;
      *((_BYTE *)v42 + 22) = (*(_BYTE *)(v47 + 28) & 2) != 0;
      *((_BYTE *)v42 + 23) = (*(_BYTE *)(v47 + 28) & 4) != 0;
      *((_BYTE *)v42 + 24) = *(_BYTE *)(v59 + 29) & 1;
      *((_BYTE *)v42 + 25) = (*(_BYTE *)(v59 + 29) & 2) != 0;
      goto LABEL_71;
    }
    memset(*(void **)&v157.DivisorMask, 0, 0xA8uLL);
    v81 = v152;
    v154 = v152;
    if ( !v152 )
      goto LABEL_147;
    v159 = v39 + 136;
    v82 = (int *)(v39 + 104);
    v83 = (_BYTE *)(v39 + 72);
    *(_DWORD *)v39 = ***(_DWORD ***)(v152 + 48);
    v84 = **(_QWORD **)(v81 + 48) + 192LL;
    v85 = KfRaiseIrql(2u);
    LODWORD(v39) = *(_DWORD *)(v84 + 8);
    LOBYTE(NewIrql) = v85;
    v163 = HIDWORD(KeGetPcr()[1].LockArray);
    v86 = ((v163 & v39) + 1) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v86 + v84));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v84) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v86 + v84));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v84, &v176);
      _InterlockedIncrement((volatile signed __int32 *)(v86 + v84));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
    }
    v87 = *(_QWORD **)(v81 + 48);
    v88 = v152;
    *(_QWORD *)&v157.TableSize = *(_QWORD *)(*v87 + 40LL);
    v89 = *(_BYTE *)(v152 + 28);
    if ( v89 < 0x80u )
    {
      NextHopAndSourceAtDpc = -1073741275;
    }
    else
    {
      NextHopAndSourceAtDpc = 0;
      if ( (v89 & 1) != 0 || (v90 = *(_QWORD *)(v152 + 144)) == 0 )
        v91 = v87[2];
      else
        v91 = *(_QWORD *)(*(_QWORD *)(v90 + 16) + 16LL);
      PtGetKey(v152, &v169, &v156);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *, __int64 *, __int64 *, __int64 *, char *, int))(*(_QWORD *)&v157.TableSize + 192LL))(
        v169,
        v156,
        &v166,
        (char *)&NewIrql + 3,
        &v167,
        v151,
        v145,
        v147,
        v148,
        v149,
        NewIrql);
      v92 = *(_QWORD *)&v157.DivisorMask;
      if ( *(int **)&v157.TableSize == &Ipv4Global )
      {
        v134 = *v166;
        *(_BYTE *)(*(_QWORD *)&v157.DivisorMask + 8LL) = HIBYTE(NewIrql);
        v135 = v167;
        *(_DWORD *)(v92 + 4) = v134;
        v136 = *v135;
        *(_BYTE *)(v92 + 16) = v151[0];
        v137 = v154;
        *(_DWORD *)(v92 + 12) = v136;
        *(_QWORD *)(v92 + 24) = *(_QWORD *)(*(_QWORD *)(v137 + 48) + 16LL);
        *(_QWORD *)(v92 + 32) = v91;
        *(_DWORD *)(v92 + 40) = *(_DWORD *)(v88 + 160);
      }
      else
      {
        v93 = *(_OWORD *)v166;
        *(_BYTE *)(*(_QWORD *)&v157.DivisorMask + 20LL) = HIBYTE(NewIrql);
        v94 = (__int128 *)v167;
        *(_OWORD *)(v92 + 4) = v93;
        v95 = *v94;
        *(_BYTE *)(v92 + 38) = v151[0];
        v96 = v154;
        *(_OWORD *)(v92 + 22) = v95;
        *(_QWORD *)(v92 + 40) = *(_QWORD *)(*(_QWORD *)(v96 + 48) + 16LL);
        *(_QWORD *)(v92 + 48) = v91;
        *(_OWORD *)(v92 + 56) = *(_OWORD *)(v88 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v163 & *(_DWORD *)(v84 + 8)) + 1LL) << 6) + v84));
    KeLowerIrql(NewIrql);
    if ( NextHopAndSourceAtDpc < 0 )
    {
LABEL_147:
      v113 = v158;
      v114 = 0;
      v115 = *(_QWORD *)(v158 + 8);
      v116 = **(const IN6_ADDR ***)(v158 + 16);
      v117 = *(_QWORD *)(*(_QWORD *)v115 + 40LL);
      v118 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v117 + 168))(v116);
      if ( v118 == 14 )
      {
LABEL_148:
        v119 = *(_QWORD *)&v157.DivisorMask;
        *(_DWORD *)(*(_QWORD *)&v157.DivisorMask + 144LL) = v114;
        *(_OWORD *)(v119 + 148) = *(_OWORD *)**(_QWORD **)(v113 + 16);
        goto LABEL_83;
      }
      if ( *(_WORD *)(v117 + 28) == 23 )
      {
        v121 = IN6_IS_ADDR_LOOPBACK(v116);
      }
      else
      {
        if ( v116->u.Byte[0] == 127 )
          goto LABEL_148;
        v121 = 0;
      }
      if ( !v121 )
        v114 = IppGetInterfaceScopeZoneInline(v115, v118) & 0xFFFFFFF;
      goto LABEL_148;
    }
    if ( !v83 )
    {
      v100 = v152;
LABEL_137:
      if ( v82 )
      {
        *(_QWORD *)v82 = 0LL;
        *((_QWORD *)v82 + 1) = 0LL;
        v100 = v152;
        v108 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v152 + 96);
        if ( v108 == -1 )
          v109 = -1;
        else
          v109 = v108 >> 1;
        *v82 = v109;
        v82[1] = *(_DWORD *)(v100 + 124);
        v82[2] = *(_DWORD *)(v100 + 128);
        v82[3] = *(_DWORD *)(v100 + 132);
        if ( (*(_BYTE *)(v88 + 28) & 1) != 0 )
        {
          v111 = **(const void ***)(*(_QWORD *)(v100 + 144) + 16LL);
        }
        else
        {
          v110 = *(_QWORD *)(v100 + 144);
          if ( v110 )
            v111 = (const void *)(v110 + 208);
          else
            v111 = (const void *)(v100 + 160);
        }
        memmove(v82 + 4, v111, *(unsigned __int16 *)(*(_QWORD *)(v160 + 16) + 6LL));
      }
      v112 = (_DWORD *)v159;
      if ( v159 )
      {
        *(_QWORD *)v159 = 0LL;
        v112[1] = *(_DWORD *)(*(_QWORD *)(v154 + 48) + 8LL);
        *v112 = *(_DWORD *)(v100 + 40);
      }
      NextHopAndSourceAtDpc = 0;
      goto LABEL_147;
    }
    v97 = **(_QWORD **)(v154 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v97 + 192), &v177);
    v98 = 0;
    if ( *(int *)(v97 + 200) >= 0 )
    {
      v99 = (_DWORD *)(v97 + 256);
      do
      {
        while ( *v99 )
          ;
        ++v98;
        v99 += 16;
      }
      while ( v98 <= *(_DWORD *)(v97 + 200) );
    }
    v100 = v152;
    if ( (*(_BYTE *)(v88 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(v152 + 100) - 1) > 0xFFFFFFFD )
    {
      v101 = *(_DWORD *)(v152 + 100);
      v105 = *(_DWORD *)(v152 + 104);
    }
    else
    {
      v101 = 0;
      v100 = v152;
      v102 = *(_DWORD *)(v152 + 104);
      v103 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( *(_DWORD *)(v152 + 92) - (unsigned int)((v103 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v103) >> 1)) >> 8) <= 0x7FFFFFFF )
        v101 = *(_DWORD *)(v152 + 92) - ((v103 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v103) >> 1)) >> 8);
      if ( !v102 )
        goto LABEL_233;
      if ( v102 == -1 )
      {
        v105 = -1;
        goto LABEL_132;
      }
      v104 = *(_DWORD *)(v152 + 100) - v101;
      if ( v102 > v104 )
        v105 = v102 - v104;
      else
LABEL_233:
        v105 = 0;
    }
LABEL_132:
    KeReleaseInStackQueuedSpinLock(&v177);
    memset(v83, 0, 0x20uLL);
    *v83 = *(_BYTE *)(v100 + 64);
    if ( v101 == -1 )
      v106 = -1;
    else
      v106 = v101 >> 1;
    *((_DWORD *)v83 + 1) = v106;
    if ( v105 == -1 )
      v107 = -1;
    else
      v107 = v105 >> 1;
    *((_DWORD *)v83 + 2) = v107;
    *((_DWORD *)v83 + 3) = *(_DWORD *)(v100 + 108);
    *((_DWORD *)v83 + 7) = *(_DWORD *)(v100 + 116);
    *((_DWORD *)v83 + 4) = *(_DWORD *)(v100 + 112);
    v83[20] = *(_BYTE *)(v88 + 28) & 1;
    v83[21] = (*(_BYTE *)(v88 + 28) & 8) != 0;
    v83[26] = (*(_BYTE *)(v88 + 28) & 0x10) != 0;
    v83[22] = (*(_BYTE *)(v88 + 28) & 2) != 0;
    v83[23] = (*(_BYTE *)(v88 + 28) & 4) != 0;
    v83[24] = *(_BYTE *)(v100 + 29) & 1;
    v83[25] = (*(_BYTE *)(v100 + 29) & 2) != 0;
    goto LABEL_137;
  }
LABEL_84:
  if ( *(int *)(v8 + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
  if ( *(_QWORD *)&v157.NonEmptyBuckets )
    IppDereferenceLocalAddress(*(__int64 *)&v157.NonEmptyBuckets);
  if ( v26 )
    IppDereferenceInterface((PVOID)v26);
  if ( *(_QWORD *)&v157.Flags )
  {
    v76 = *(_QWORD *)&v157.Flags;
    v77 = *(_DWORD *)(*(_QWORD *)&v157.Flags + 136LL) == 0;
    *(_DWORD *)(*(_QWORD *)&v157.Flags + 140LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v77 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 136), 0xFFFFFFFF) == 1 )
    {
      v138 = *(__int64 **)&v157.Flags;
      v139 = *(_DWORD **)(*(_QWORD *)&v157.Flags + 216LL);
      if ( v139 )
      {
        v140 = *(_DWORD *)(*(_QWORD *)&v157.Flags + 208LL);
        if ( v140 )
        {
          if ( !*(_BYTE *)(*(_QWORD *)&v157.Flags + 128LL) && !v139[29] && v140 > v139[30] )
            --v139[33];
          --*(_DWORD *)(v138[27] + 124);
        }
        IppDereferenceRoute(v138[27]);
        v138[27] = 0LL;
      }
      v141 = (_DWORD *)v138[28];
      if ( v141 )
      {
        if ( *v141 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v141);
        }
        else if ( *v141 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v141);
        }
        v138[28] = 0LL;
      }
      if ( *v138 )
        IppDereferenceLocalAddress(*v138);
      v142 = (void *)v138[29];
      if ( v142 )
        ExFreePoolWithTag(v142, 0x676E7049u);
      FsbFree(v138);
    }
  }
  if ( v152 )
  {
    v170 = v152;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v152 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v170);
  }
  if ( v158 )
    IppDereferenceLocalAddress(v158);
  v78 = v162;
  if ( v162 )
  {
    if ( *(_DWORD *)v162 == 1634496585 )
    {
      IppDereferenceLocalAddress(v162);
    }
    else if ( *(_DWORD *)v162 == 1701736521 )
    {
      if ( *(_DWORD *)(v162 + 4) == 2 && (*(_BYTE *)(v162 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v162 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v78 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v78 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v78 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v162);
    }
  }
  return (unsigned int)NextHopAndSourceAtDpc;
}
