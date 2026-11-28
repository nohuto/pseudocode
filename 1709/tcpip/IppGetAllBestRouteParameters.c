/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0027438
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C0029210 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C0029290 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 *a5,
        IN6_ADDR *a,
        unsigned int a7,
        void *a8)
{
  IN6_ADDR *v8; // r12
  volatile signed __int32 *v9; // r15
  int ThreadObjectCompartmentId; // edi
  __int64 v12; // r13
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
  volatile signed __int32 v25; // eax
  KIRQL v26; // di
  int Path; // esi
  unsigned __int64 v28; // rbx
  __int64 v29; // r13
  int *v30; // r12
  _QWORD *v31; // r14
  __int64 v32; // rdi
  KIRQL v33; // al
  __int64 v34; // rbx
  _QWORD *v35; // rcx
  __int64 v36; // r13
  char v37; // al
  __int64 v38; // rbx
  __int64 v39; // rbx
  char *v40; // rdx
  int v41; // ecx
  int *v42; // rax
  int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rbx
  int v46; // edx
  _DWORD *v47; // rcx
  __int64 v48; // rbx
  unsigned int v49; // esi
  unsigned int v50; // edi
  int v51; // esi
  int v52; // edi
  unsigned int v53; // ecx
  int v54; // ecx
  __int64 v55; // rdx
  const void *v56; // rdx
  _DWORD *v57; // rdx
  __int64 v58; // r14
  int v59; // ebx
  __int64 v60; // r12
  const IN6_ADDR *v61; // rdi
  __int64 v62; // r13
  unsigned int v63; // r8d
  _DWORD *v64; // rdx
  __int64 v65; // rdx
  __int64 v67; // r14
  int v68; // edi
  __int64 v69; // rsi
  __int64 v70; // rax
  __int64 v71; // rdi
  KIRQL v72; // al
  unsigned int LockArray_high; // r12d
  __int64 v74; // r14
  __int64 v75; // r14
  unsigned int v76; // eax
  __int64 v77; // r8
  __int64 v78; // r13
  int *v79; // r12
  _BYTE *v80; // r14
  __int64 v81; // rdi
  KIRQL v82; // al
  __int64 v83; // rbx
  _QWORD *v84; // rcx
  __int64 v85; // r13
  char v86; // al
  __int64 v87; // rbx
  __int64 v88; // rbx
  char *v89; // rdx
  __int128 v90; // xmm0
  __int128 *v91; // rax
  __int128 v92; // xmm0
  __int64 v93; // rax
  __int64 v94; // rbx
  int v95; // edx
  _DWORD *v96; // rcx
  __int64 v97; // rbx
  unsigned int v98; // esi
  unsigned int v99; // edi
  __int64 v100; // rdx
  unsigned int v101; // eax
  unsigned int v102; // edi
  int v103; // esi
  int v104; // edi
  unsigned int v105; // ecx
  int v106; // ecx
  __int64 v107; // rdx
  const void *v108; // rdx
  _DWORD *v109; // rdx
  __int64 v110; // r14
  int v111; // ebx
  __int64 v112; // r12
  const IN6_ADDR *v113; // rdi
  __int64 v114; // r13
  unsigned int v115; // r8d
  char *v116; // rdx
  __int64 v117; // rdx
  KIRQL v118; // r14
  _QWORD *j; // rdx
  __int64 v120; // rcx
  int InterfaceScopeZoneInline; // eax
  int v122; // eax
  BOOLEAN v123; // al
  BOOLEAN v124; // al
  __int64 v125; // rcx
  __int64 AddressInScope; // rax
  __int128 v127; // xmm0
  __int128 *v128; // rax
  __int128 v129; // xmm0
  __int64 v130; // rax
  unsigned int v131; // edi
  __int64 v132; // rdx
  unsigned int v133; // eax
  BOOLEAN v134; // al
  int v135; // ecx
  int *v136; // rax
  int v137; // ecx
  __int64 v138; // rax
  __int64 *v139; // rbx
  _DWORD *v140; // rax
  unsigned int v141; // ecx
  _DWORD *v142; // rcx
  void *v143; // rcx
  __int64 v144; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlb; // [rsp+50h] [rbp-B0h]
  char v148; // [rsp+51h] [rbp-AFh] BYREF
  char v149; // [rsp+52h] [rbp-AEh] BYREF
  char v150; // [rsp+53h] [rbp-ADh] BYREF
  char v151[4]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v152; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v153; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v154[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v155; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v156; // [rsp+70h] [rbp-90h]
  __int64 v157; // [rsp+78h] [rbp-88h]
  void *v158; // [rsp+80h] [rbp-80h]
  __int64 v159; // [rsp+88h] [rbp-78h]
  unsigned int v160; // [rsp+90h] [rbp-70h] BYREF
  __int64 v161; // [rsp+98h] [rbp-68h]
  _QWORD *v162; // [rsp+A0h] [rbp-60h]
  __int64 v163; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v164; // [rsp+B0h] [rbp-50h]
  int v165; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v166; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v167; // [rsp+C8h] [rbp-38h]
  int *v168; // [rsp+D0h] [rbp-30h] BYREF
  int *v169; // [rsp+D8h] [rbp-28h] BYREF
  int *v170; // [rsp+E0h] [rbp-20h] BYREF
  int *v171; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v172; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v173; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v174; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v183; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v184; // [rsp+1D0h] [rbp+D0h]

  v8 = a;
  v9 = 0LL;
  ThreadObjectCompartmentId = a2;
  v157 = a3;
  v158 = a8;
  v12 = 0LL;
  v161 = a1;
  v160 = a4;
  v164 = (unsigned __int64)a;
  v159 = 0LL;
  v163 = 0LL;
  v162 = 0LL;
  v156 = 0LL;
  v166 = 0LL;
  v152 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &v175);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
  v15 = *v14;
  if ( *v14 != v14 )
  {
    do
    {
      v9 = (volatile signed __int32 *)(v15 - 6);
      if ( *((_DWORD *)v15 - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v9 + 8);
        goto LABEL_8;
      }
      v15 = (_QWORD *)*v15;
    }
    while ( v15 != v14 );
    v9 = 0LL;
  }
LABEL_8:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
  KeLowerIrql(v13);
  if ( !v9 )
    return 3221226021LL;
  v16 = *((_QWORD *)v9 + 5);
  v183 = 0LL;
  v184 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v183, (char *)&v183 + 4);
  v17 = HIDWORD(v183);
  if ( !HIDWORD(v183) )
    v17 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v18 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v16 + 17744));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v16 + 17736)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 17744));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v16 + 17736), &v176);
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 17744));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
  }
  v19 = (_QWORD **)(*(_QWORD *)(v16 + 17728) + 16LL * (v17 & (unsigned int)(*(_DWORD *)(v16 + 17724) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v16 + 17744));
  KeLowerIrql(v18);
  if ( v21 )
  {
    v184 = *(_OWORD *)((char *)v21 + 4);
    if ( *((int *)v21 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
  }
  if ( HIDWORD(v183) != *v9 )
  {
    v125 = v184 - *(_QWORD *)(v9 + 1);
    if ( (_QWORD)v184 == *(_QWORD *)(v9 + 1) )
      v125 = *((_QWORD *)&v184 + 1) - *(_QWORD *)(v9 + 3);
    if ( v125 && v183 != 0x1FFFFFFFFLL )
      goto LABEL_197;
  }
  v22 = *((_QWORD *)v9 + 5);
  v23 = a7;
  v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v22 + 168))(a);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v24 )
      goto LABEL_199;
  }
  else
  {
    v23 = a7 & 0xFFFFFFF | (v24 << 28);
  }
  if ( (v23 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v23 & 0xFFFFFFF) != 0 )
      goto LABEL_199;
    v25 = *v9;
    goto LABEL_27;
  }
  if ( *(_WORD *)(v22 + 28) == 23 )
  {
    v123 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
    {
LABEL_202:
      if ( (v23 & 0xFFFFFFF) != 0 )
        goto LABEL_199;
      v25 = *((_DWORD *)v9 + 7);
LABEL_27:
      v23 ^= (v23 ^ v25) & 0xFFFFFFF;
      goto LABEL_28;
    }
    v123 = 0;
  }
  if ( v123 )
    goto LABEL_202;
LABEL_28:
  if ( !(*(unsigned int (__fastcall **)(__int64))(v161 + 176))(v157) )
  {
    if ( !a5 )
      goto LABEL_30;
    v118 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v161 + 17760));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v161 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v161 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v161 + 17752), &v177);
      _InterlockedIncrement((volatile signed __int32 *)(v161 + 17760));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
    }
    for ( j = *(_QWORD **)(v161 + 17768); j != (_QWORD *)(v161 + 17768); j = (_QWORD *)*j )
    {
      v120 = *a5;
      v12 = (__int64)(j - 19);
      v162 = j - 19;
      if ( v120 == *(j - 17) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        goto LABEL_159;
      }
    }
    v12 = 0LL;
    v162 = 0LL;
LABEL_159:
    _InterlockedDecrement((volatile signed __int32 *)(v161 + 17760));
    KeLowerIrql(v118);
    if ( v12 )
      goto LABEL_160;
LABEL_197:
    Path = -1073741275;
    goto LABEL_69;
  }
  if ( !(unsigned __int8)IppCanonicalizeScopeId(v9, v157, &v160) )
    goto LABEL_199;
  AddressInScope = IppFindAddressInScope(v9, v160, v157);
  v159 = AddressInScope;
  if ( !AddressInScope )
    goto LABEL_197;
  if ( *(_DWORD *)(AddressInScope + 24) != 1 )
    goto LABEL_199;
  v12 = *(_QWORD *)(AddressInScope + 8);
  v162 = (_QWORD *)v12;
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
  if ( !v12 )
    goto LABEL_30;
LABEL_160:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v12, v23 >> 28);
  if ( (v23 & 0xFFFFFFF) == 0 )
  {
    v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
    goto LABEL_30;
  }
  if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
  {
LABEL_199:
    Path = -1073741811;
    goto LABEL_69;
  }
LABEL_30:
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*((_QWORD *)v9 + 5) + 176LL))(a) )
    goto LABEL_31;
  LODWORD(v67) = v12;
  v68 = v23;
  v69 = v12;
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*((_QWORD *)v9 + 5) + 176LL))(a) )
    goto LABEL_215;
  v70 = v159;
  if ( v159 )
  {
    if ( *(_DWORD *)(v159 + 24) != 1 )
      goto LABEL_215;
    if ( v12 )
    {
      if ( v12 != *(_QWORD *)(v159 + 8) )
        goto LABEL_215;
    }
    else
    {
      v69 = *(_QWORD *)(v159 + 8);
    }
  }
  if ( !v69 )
    goto LABEL_92;
  v122 = IppGetInterfaceScopeZoneInline(v69, v23 >> 28);
  if ( (v23 & 0xFFFFFFF) == 0 )
  {
    v68 = v23 ^ (v23 ^ v122) & 0xFFFFFFF;
    goto LABEL_165;
  }
  if ( (v23 & 0xFFFFFFF) != v122 )
  {
LABEL_215:
    Path = -1073741305;
    goto LABEL_69;
  }
LABEL_165:
  v70 = v159;
LABEL_92:
  if ( v70 )
    v67 = *(_QWORD *)(v70 + 8);
  Path = IppFindOrCreatePath((_DWORD)v9, (_DWORD)a, v68, v67, v70);
  if ( Path == -1073741275 )
    Path = -1073741252;
  if ( Path < 0 )
    goto LABEL_69;
  v71 = **(_QWORD **)(*(_QWORD *)v156 + 8LL) + 768LL;
  v72 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrqla = v72;
  v74 = ((LockArray_high & *(_DWORD *)(v71 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v74 + v71));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v71) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v74 + v71));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v71, &v178);
    _InterlockedIncrement((volatile signed __int32 *)(v74 + v71));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
  }
  v75 = *(_QWORD *)(v156 + 216);
  if ( v75 )
    _InterlockedIncrement((volatile signed __int32 *)(v75 + 32));
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v71 + 8)) + 1LL) << 6) + v71));
  KeLowerIrql(NewIrqla);
  v152 = v75;
  if ( !v75 )
  {
    v8 = (IN6_ADDR *)v164;
LABEL_31:
    v26 = KfRaiseIrql(2u);
    Path = IppFindNextHopAndSourceAtDpc((__int64)v9, v12, v8, v23, v159, v144, &v166, &v163, &v152, &v165);
    KeLowerIrql(v26);
    if ( Path < 0 )
      goto LABEL_69;
    goto LABEL_32;
  }
  v76 = HIDWORD(KeGetPcr()[1].LockArray);
  v163 = *(_QWORD *)v156;
  v77 = *(_QWORD *)(v163 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v77 + *(_DWORD *)(v77 + 16) * (v76 % *(_DWORD *)(v77 + 20))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v77 + 24), 2uLL);
LABEL_32:
  v28 = (unsigned __int64)v158;
  if ( v158 )
  {
    if ( (int *)v161 == &Ipv4Global )
    {
      memset(v158, 0, 0x78uLL);
      v29 = v152;
      v153 = v152;
      if ( !v152 )
        goto LABEL_66;
      v167 = v28 + 100;
      v30 = (int *)(v28 + 80);
      v31 = (_QWORD *)(v28 + 48);
      *(_DWORD *)v28 = ***(_DWORD ***)(v152 + 48);
      v32 = **(_QWORD **)(v29 + 48) + 192LL;
      v33 = KfRaiseIrql(2u);
      LODWORD(v28) = *(_DWORD *)(v32 + 8);
      NewIrql = v33;
      v164 = HIDWORD(KeGetPcr()[1].LockArray);
      v34 = ((v164 & v28) + 1) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v34 + v32));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v32) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v34 + v32));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v32, &v179);
        _InterlockedIncrement((volatile signed __int32 *)(v34 + v32));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
      }
      v35 = *(_QWORD **)(v29 + 48);
      v36 = v152;
      v157 = *(_QWORD *)(*v35 + 40LL);
      v37 = *(_BYTE *)(v152 + 28);
      if ( v37 >= 0 )
      {
        Path = -1073741275;
      }
      else
      {
        Path = 0;
        if ( (v37 & 1) != 0 || (v38 = *(_QWORD *)(v152 + 144)) == 0 )
          v39 = v35[2];
        else
          v39 = *(_QWORD *)(*(_QWORD *)(v38 + 16) + 16LL);
        PtGetKey(v152, &v172, v154);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v157 + 192))(
          v172,
          v154[0],
          &v168,
          &v148,
          &v169,
          &v149);
        v40 = (char *)v158;
        if ( (int *)v157 == &Ipv4Global )
        {
          v41 = *v168;
          *((_BYTE *)v158 + 8) = v148;
          v42 = v169;
          *((_DWORD *)v40 + 1) = v41;
          v43 = *v42;
          v40[16] = v149;
          v44 = v153;
          *((_DWORD *)v40 + 3) = v43;
          *((_QWORD *)v40 + 3) = *(_QWORD *)(*(_QWORD *)(v44 + 48) + 16LL);
          *((_QWORD *)v40 + 4) = v39;
          *((_DWORD *)v40 + 10) = *(_DWORD *)(v36 + 160);
        }
        else
        {
          v127 = *(_OWORD *)v168;
          *((_BYTE *)v158 + 20) = v148;
          v128 = (__int128 *)v169;
          *(_OWORD *)(v40 + 4) = v127;
          v129 = *v128;
          v40[38] = v149;
          v130 = v153;
          *(_OWORD *)(v40 + 22) = v129;
          *((_QWORD *)v40 + 5) = *(_QWORD *)(*(_QWORD *)(v130 + 48) + 16LL);
          *v31 = v39;
          *(_OWORD *)(v40 + 56) = *(_OWORD *)(v36 + 160);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v164 & *(_DWORD *)(v32 + 8)) + 1LL) << 6) + v32));
      KeLowerIrql(NewIrql);
      if ( Path < 0 )
      {
LABEL_66:
        v58 = v163;
        v59 = 0;
        v60 = *(_QWORD *)(v163 + 8);
        v61 = **(const IN6_ADDR ***)(v163 + 16);
        v62 = *(_QWORD *)(*(_QWORD *)v60 + 40LL);
        v63 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v62 + 168))(v61);
        if ( v63 == 14 )
        {
LABEL_67:
          v64 = v158;
          *((_DWORD *)v158 + 27) = v59;
          v64[28] = ***(_DWORD ***)(v58 + 16);
LABEL_68:
          v12 = (__int64)v162;
          goto LABEL_69;
        }
        if ( *(_WORD *)(v62 + 28) == 23 )
        {
          v134 = IN6_IS_ADDR_LOOPBACK(v61);
        }
        else
        {
          if ( v61->u.Byte[0] == 127 )
            goto LABEL_67;
          v134 = 0;
        }
        if ( !v134 )
          v59 = IppGetInterfaceScopeZoneInline(v60, v63) & 0xFFFFFFF;
        goto LABEL_67;
      }
      if ( !v31 )
      {
        v48 = v152;
LABEL_56:
        if ( v30 )
        {
          *(_QWORD *)v30 = 0LL;
          *((_QWORD *)v30 + 1) = 0LL;
          v48 = v152;
          v53 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v152 + 96);
          if ( v53 == -1 )
            v54 = -1;
          else
            v54 = v53 >> 1;
          *v30 = v54;
          v30[1] = *(_DWORD *)(v48 + 124);
          v30[2] = *(_DWORD *)(v48 + 128);
          v30[3] = *(_DWORD *)(v48 + 132);
          if ( (*(_BYTE *)(v36 + 28) & 1) != 0 )
          {
            v56 = **(const void ***)(*(_QWORD *)(v48 + 144) + 16LL);
          }
          else
          {
            v55 = *(_QWORD *)(v48 + 144);
            if ( v55 )
              v56 = (const void *)(v55 + 208);
            else
              v56 = (const void *)(v48 + 160);
          }
          memmove(v30 + 4, v56, *(unsigned __int16 *)(*(_QWORD *)(v161 + 16) + 6LL));
        }
        v57 = (_DWORD *)v167;
        if ( v167 )
        {
          *(_QWORD *)v167 = 0LL;
          v57[1] = *(_DWORD *)(*(_QWORD *)(v153 + 48) + 8LL);
          *v57 = *(_DWORD *)(v48 + 40);
        }
        Path = 0;
        goto LABEL_66;
      }
      v45 = **(_QWORD **)(v153 + 48);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v45 + 192), &LockHandle);
      v46 = 0;
      if ( *(int *)(v45 + 200) >= 0 )
      {
        v47 = (_DWORD *)(v45 + 256);
        do
        {
          while ( *v47 )
            ;
          ++v46;
          v47 += 16;
        }
        while ( v46 <= *(_DWORD *)(v45 + 200) );
      }
      v48 = v152;
      if ( (*(_BYTE *)(v36 + 28) & 4) == 0 && (unsigned int)(*(_DWORD *)(v152 + 100) - 1) <= 0xFFFFFFFD )
      {
        v49 = 0;
        v48 = v152;
        v131 = *(_DWORD *)(v152 + 104);
        v132 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        if ( *(_DWORD *)(v152 + 92)
           - (unsigned int)((v132 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v132) >> 1)) >> 8) <= 0x7FFFFFFF )
          v49 = *(_DWORD *)(v152 + 92) - ((v132 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v132) >> 1)) >> 8);
        if ( v131 )
        {
          if ( v131 == -1 )
          {
            v50 = -1;
            goto LABEL_51;
          }
          v133 = *(_DWORD *)(v152 + 100) - v49;
          if ( v131 > v133 )
          {
            v50 = v131 - v133;
            goto LABEL_51;
          }
        }
        v50 = 0;
        goto LABEL_51;
      }
      v49 = *(_DWORD *)(v152 + 100);
      v50 = *(_DWORD *)(v152 + 104);
LABEL_51:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      memset(v31, 0, 0x20uLL);
      *(_BYTE *)v31 = *(_BYTE *)(v48 + 64);
      if ( v49 == -1 )
        v51 = -1;
      else
        v51 = v49 >> 1;
      *((_DWORD *)v31 + 1) = v51;
      if ( v50 == -1 )
        v52 = -1;
      else
        v52 = v50 >> 1;
      *((_DWORD *)v31 + 2) = v52;
      *((_DWORD *)v31 + 3) = *(_DWORD *)(v48 + 108);
      *((_DWORD *)v31 + 7) = *(_DWORD *)(v48 + 116);
      *((_DWORD *)v31 + 4) = *(_DWORD *)(v48 + 112);
      *((_BYTE *)v31 + 20) = *(_BYTE *)(v36 + 28) & 1;
      *((_BYTE *)v31 + 21) = (*(_BYTE *)(v36 + 28) & 8) != 0;
      *((_BYTE *)v31 + 26) = (*(_BYTE *)(v36 + 28) & 0x10) != 0;
      *((_BYTE *)v31 + 22) = (*(_BYTE *)(v36 + 28) & 2) != 0;
      *((_BYTE *)v31 + 23) = (*(_BYTE *)(v36 + 28) & 4) != 0;
      *((_BYTE *)v31 + 24) = *(_BYTE *)(v48 + 29) & 1;
      *((_BYTE *)v31 + 25) = (*(_BYTE *)(v48 + 29) & 2) != 0;
      goto LABEL_56;
    }
    memset(v158, 0, 0xA8uLL);
    v78 = v152;
    v153 = v152;
    if ( !v152 )
      goto LABEL_142;
    v164 = v28 + 136;
    v79 = (int *)(v28 + 104);
    v80 = (_BYTE *)(v28 + 72);
    *(_DWORD *)v28 = ***(_DWORD ***)(v152 + 48);
    v81 = **(_QWORD **)(v78 + 48) + 192LL;
    v82 = KfRaiseIrql(2u);
    LODWORD(v28) = *(_DWORD *)(v81 + 8);
    NewIrqlb = v82;
    v167 = HIDWORD(KeGetPcr()[1].LockArray);
    v83 = ((v167 & v28) + 1) << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v83 + v81));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v81) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v83 + v81));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v81, &v181);
      _InterlockedIncrement((volatile signed __int32 *)(v83 + v81));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
    }
    v84 = *(_QWORD **)(v78 + 48);
    v85 = v152;
    v157 = *(_QWORD *)(*v84 + 40LL);
    v86 = *(_BYTE *)(v152 + 28);
    if ( v86 >= 0 )
    {
      Path = -1073741275;
    }
    else
    {
      Path = 0;
      if ( (v86 & 1) != 0 || (v87 = *(_QWORD *)(v152 + 144)) == 0 )
        v88 = v84[2];
      else
        v88 = *(_QWORD *)(*(_QWORD *)(v87 + 16) + 16LL);
      PtGetKey(v152, &v173, &v155);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v157 + 192))(
        v173,
        v155,
        &v170,
        &v150,
        &v171,
        v151);
      v89 = (char *)v158;
      if ( (int *)v157 == &Ipv4Global )
      {
        v135 = *v170;
        *((_BYTE *)v158 + 8) = v150;
        v136 = v171;
        *((_DWORD *)v89 + 1) = v135;
        v137 = *v136;
        v89[16] = v151[0];
        v138 = v153;
        *((_DWORD *)v89 + 3) = v137;
        *((_QWORD *)v89 + 3) = *(_QWORD *)(*(_QWORD *)(v138 + 48) + 16LL);
        *((_QWORD *)v89 + 4) = v88;
        *((_DWORD *)v89 + 10) = *(_DWORD *)(v85 + 160);
      }
      else
      {
        v90 = *(_OWORD *)v170;
        *((_BYTE *)v158 + 20) = v150;
        v91 = (__int128 *)v171;
        *(_OWORD *)(v89 + 4) = v90;
        v92 = *v91;
        v89[38] = v151[0];
        v93 = v153;
        *(_OWORD *)(v89 + 22) = v92;
        *((_QWORD *)v89 + 5) = *(_QWORD *)(*(_QWORD *)(v93 + 48) + 16LL);
        *((_QWORD *)v89 + 6) = v88;
        *(_OWORD *)(v89 + 56) = *(_OWORD *)(v85 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v167 & *(_DWORD *)(v81 + 8)) + 1LL) << 6) + v81));
    KeLowerIrql(NewIrqlb);
    if ( Path < 0 )
    {
LABEL_142:
      v110 = v163;
      v111 = 0;
      v112 = *(_QWORD *)(v163 + 8);
      v113 = **(const IN6_ADDR ***)(v163 + 16);
      v114 = *(_QWORD *)(*(_QWORD *)v112 + 40LL);
      v115 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v114 + 168))(v113);
      if ( v115 == 14 )
      {
LABEL_143:
        v116 = (char *)v158;
        *((_DWORD *)v158 + 36) = v111;
        *(_OWORD *)(v116 + 148) = *(_OWORD *)**(_QWORD **)(v110 + 16);
        goto LABEL_68;
      }
      if ( *(_WORD *)(v114 + 28) == 23 )
      {
        v124 = IN6_IS_ADDR_LOOPBACK(v113);
      }
      else
      {
        if ( v113->u.Byte[0] == 127 )
          goto LABEL_143;
        v124 = 0;
      }
      if ( !v124 )
        v111 = IppGetInterfaceScopeZoneInline(v112, v115) & 0xFFFFFFF;
      goto LABEL_143;
    }
    if ( !v80 )
    {
      v97 = v152;
LABEL_132:
      if ( v79 )
      {
        *(_QWORD *)v79 = 0LL;
        *((_QWORD *)v79 + 1) = 0LL;
        v97 = v152;
        v105 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v152 + 96);
        if ( v105 == -1 )
          v106 = -1;
        else
          v106 = v105 >> 1;
        *v79 = v106;
        v79[1] = *(_DWORD *)(v97 + 124);
        v79[2] = *(_DWORD *)(v97 + 128);
        v79[3] = *(_DWORD *)(v97 + 132);
        if ( (*(_BYTE *)(v85 + 28) & 1) != 0 )
        {
          v108 = **(const void ***)(*(_QWORD *)(v97 + 144) + 16LL);
        }
        else
        {
          v107 = *(_QWORD *)(v97 + 144);
          if ( v107 )
            v108 = (const void *)(v107 + 208);
          else
            v108 = (const void *)(v97 + 160);
        }
        memmove(v79 + 4, v108, *(unsigned __int16 *)(*(_QWORD *)(v161 + 16) + 6LL));
      }
      v109 = (_DWORD *)v164;
      if ( v164 )
      {
        *(_QWORD *)v164 = 0LL;
        v109[1] = *(_DWORD *)(*(_QWORD *)(v153 + 48) + 8LL);
        *v109 = *(_DWORD *)(v97 + 40);
      }
      Path = 0;
      goto LABEL_142;
    }
    v94 = **(_QWORD **)(v153 + 48);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v94 + 192), &v182);
    v95 = 0;
    if ( *(int *)(v94 + 200) >= 0 )
    {
      v96 = (_DWORD *)(v94 + 256);
      do
      {
        while ( *v96 )
          ;
        ++v95;
        v96 += 16;
      }
      while ( v95 <= *(_DWORD *)(v94 + 200) );
    }
    v97 = v152;
    if ( (*(_BYTE *)(v85 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(v152 + 100) - 1) > 0xFFFFFFFD )
    {
      v98 = *(_DWORD *)(v152 + 100);
      v102 = *(_DWORD *)(v152 + 104);
    }
    else
    {
      v98 = 0;
      v97 = v152;
      v99 = *(_DWORD *)(v152 + 104);
      v100 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( *(_DWORD *)(v152 + 92) - (unsigned int)((v100 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v100) >> 1)) >> 8) <= 0x7FFFFFFF )
        v98 = *(_DWORD *)(v152 + 92) - ((v100 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v100) >> 1)) >> 8);
      if ( !v99 )
        goto LABEL_237;
      if ( v99 == -1 )
      {
        v102 = -1;
        goto LABEL_127;
      }
      v101 = *(_DWORD *)(v152 + 100) - v98;
      if ( v99 > v101 )
        v102 = v99 - v101;
      else
LABEL_237:
        v102 = 0;
    }
LABEL_127:
    KeReleaseInStackQueuedSpinLock(&v182);
    memset(v80, 0, 0x20uLL);
    *v80 = *(_BYTE *)(v97 + 64);
    if ( v98 == -1 )
      v103 = -1;
    else
      v103 = v98 >> 1;
    *((_DWORD *)v80 + 1) = v103;
    if ( v102 == -1 )
      v104 = -1;
    else
      v104 = v102 >> 1;
    *((_DWORD *)v80 + 2) = v104;
    *((_DWORD *)v80 + 3) = *(_DWORD *)(v97 + 108);
    *((_DWORD *)v80 + 7) = *(_DWORD *)(v97 + 116);
    *((_DWORD *)v80 + 4) = *(_DWORD *)(v97 + 112);
    v80[20] = *(_BYTE *)(v85 + 28) & 1;
    v80[21] = (*(_BYTE *)(v85 + 28) & 8) != 0;
    v80[26] = (*(_BYTE *)(v85 + 28) & 0x10) != 0;
    v80[22] = (*(_BYTE *)(v85 + 28) & 2) != 0;
    v80[23] = (*(_BYTE *)(v85 + 28) & 4) != 0;
    v80[24] = *(_BYTE *)(v97 + 29) & 1;
    v80[25] = (*(_BYTE *)(v97 + 29) & 2) != 0;
    goto LABEL_132;
  }
LABEL_69:
  if ( *((int *)v9 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v9 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v9 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v9);
  if ( v159 )
    IppDereferenceLocalAddress(v159);
  if ( v12 )
  {
    if ( *(int *)(v12 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v12 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v12);
  }
  if ( v156 )
  {
    v117 = v156;
    *(_DWORD *)(v156 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v117 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 + 136), 0xFFFFFFFF) == 1 )
    {
      v139 = (__int64 *)v156;
      v140 = *(_DWORD **)(v156 + 216);
      if ( v140 )
      {
        v141 = *(_DWORD *)(v156 + 208);
        if ( v141 )
        {
          if ( !*(_BYTE *)(v156 + 128) && !v140[29] && v141 > v140[30] )
            --v140[33];
          --*(_DWORD *)(v139[27] + 124);
        }
        IppDereferenceRoute(v139[27]);
        v139[27] = 0LL;
      }
      v142 = (_DWORD *)v139[28];
      if ( v142 )
      {
        if ( *v142 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v142);
        }
        else if ( *v142 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v142);
        }
        v139[28] = 0LL;
      }
      if ( *v139 )
        IppDereferenceLocalAddress(*v139);
      v143 = (void *)v139[29];
      if ( v143 )
        ExFreePoolWithTag(v143, 0x676E7049u);
      FsbFree(v139);
    }
  }
  if ( v152 )
  {
    v174 = v152;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v152 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v174);
  }
  if ( v163 )
    IppDereferenceLocalAddress(v163);
  v65 = v166;
  if ( v166 )
  {
    if ( *(_DWORD *)v166 == 1634496585 )
    {
      IppDereferenceLocalAddress(v166);
    }
    else if ( *(_DWORD *)v166 == 1701736521 )
    {
      if ( *(_DWORD *)(v166 + 4) == 2 && (*(_BYTE *)(v166 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v166 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v65 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v166);
    }
  }
  return (unsigned int)Path;
}
