/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C005AE84
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C005AD90 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C005AE10 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindAddressInScope @ 0x1C00AEDB8 (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        _QWORD *a5,
        IN6_ADDR *a,
        unsigned int a7,
        void *a8)
{
  int v8; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v11; // si
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  __int64 v14; // r12
  __int64 v15; // rdi
  int v16; // esi
  KIRQL v17; // r14
  _QWORD **v18; // rcx
  _QWORD *j; // rax
  _QWORD *v20; // rbx
  int v21; // r15d
  __int64 v22; // rdi
  int v23; // eax
  int v24; // r8d
  int v25; // eax
  volatile signed __int32 *v26; // r14
  unsigned int v27; // ebx
  unsigned int *v28; // rsi
  unsigned int *v29; // rdi
  int v30; // eax
  __int64 *v31; // r10
  __int64 v32; // r9
  int NextHopAndSourceAtDpc; // esi
  __int64 v34; // rbx
  KIRQL v35; // al
  unsigned int LockArray_high; // r14d
  KIRQL v37; // r13
  __int64 v38; // rdi
  __int64 v39; // rdi
  unsigned int v40; // eax
  __int64 v41; // r8
  _DWORD *v42; // rbx
  __int64 v43; // r13
  _DWORD **v44; // rax
  _DWORD *v45; // r14
  __int64 v46; // rdi
  unsigned int v47; // eax
  __int64 v48; // rbx
  __int64 v49; // rbx
  _QWORD *v50; // rcx
  __int64 v51; // r13
  char v52; // al
  __int64 v53; // rbx
  __int64 v54; // rbx
  char *v55; // rdx
  int v56; // ecx
  int *v57; // rax
  int v58; // ecx
  _QWORD *v59; // rax
  int v60; // ebx
  __int64 v61; // rbx
  int v62; // edx
  _DWORD *v63; // rcx
  __int64 v64; // rdi
  unsigned int v65; // esi
  unsigned int v66; // ebx
  int v67; // esi
  int v68; // ebx
  _DWORD *v69; // r9
  unsigned int v70; // ecx
  __int64 v71; // rdx
  const void *v72; // rdx
  _DWORD *v73; // rdx
  __int64 v74; // r14
  unsigned int *v75; // r13
  const IN6_ADDR *v76; // rdi
  __int64 v77; // r15
  int v78; // r8d
  _DWORD *v79; // rdx
  char *v80; // rdx
  __int64 v81; // rdx
  __int64 v83; // r13
  _DWORD **v84; // rax
  _DWORD *v85; // r14
  __int64 v86; // rdi
  unsigned int v87; // eax
  __int64 v88; // rbx
  __int64 v89; // rbx
  _QWORD *v90; // rcx
  __int64 v91; // r13
  char v92; // al
  __int64 v93; // rbx
  __int64 v94; // rbx
  char *v95; // rdx
  __int128 v96; // xmm0
  __int128 *v97; // rax
  __int128 v98; // xmm0
  _QWORD *v99; // rax
  int v100; // ebx
  __int64 v101; // rbx
  int v102; // edx
  _DWORD *v103; // rcx
  __int64 v104; // rdi
  unsigned int v105; // ebx
  unsigned int v106; // esi
  unsigned int v107; // eax
  unsigned int v108; // ebx
  int v109; // esi
  int v110; // ebx
  int *v111; // r9
  unsigned int v112; // ecx
  __int64 v113; // rdx
  const void *v114; // rdx
  IN6_ADDR *v115; // rdx
  __int64 v116; // r14
  unsigned int *v117; // r13
  const IN6_ADDR *v118; // rdi
  __int64 v119; // r15
  int v120; // r8d
  char *v121; // rdx
  KIRQL v122; // di
  BOOLEAN v123; // al
  BOOLEAN v124; // al
  int InterfaceScopeZoneInline; // eax
  int v126; // r9d
  int v127; // eax
  __int64 v128; // rcx
  __int64 AddressInScope; // rax
  __int128 v130; // xmm0
  __int128 *v131; // rax
  __int128 v132; // xmm0
  _QWORD *v133; // rax
  unsigned int v134; // ebx
  unsigned int v135; // eax
  BOOLEAN v136; // al
  int v137; // ecx
  int *v138; // rax
  int v139; // ecx
  _QWORD *v140; // rax
  __int64 v141; // [rsp+28h] [rbp-D8h]
  __int64 v142; // [rsp+30h] [rbp-D0h]
  __int64 v143; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  char v146; // [rsp+51h] [rbp-AFh] BYREF
  char v147; // [rsp+52h] [rbp-AEh] BYREF
  char v148; // [rsp+53h] [rbp-ADh] BYREF
  char v149[4]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v150; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v151; // [rsp+60h] [rbp-A0h]
  PVOID Context; // [rsp+68h] [rbp-98h]
  _QWORD *v153; // [rsp+70h] [rbp-90h]
  char *v154; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v155[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v156; // [rsp+84h] [rbp-7Ch] BYREF
  void *v157; // [rsp+88h] [rbp-78h]
  const IN6_ADDR *v158; // [rsp+90h] [rbp-70h]
  unsigned int v159; // [rsp+98h] [rbp-68h] BYREF
  __int64 v160; // [rsp+A0h] [rbp-60h] BYREF
  IN6_ADDR *v161; // [rsp+A8h] [rbp-58h]
  __int64 v162; // [rsp+B0h] [rbp-50h]
  __int64 v163; // [rsp+B8h] [rbp-48h]
  char v164[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v165; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v166; // [rsp+D0h] [rbp-30h]
  int *v167; // [rsp+D8h] [rbp-28h] BYREF
  int *v168; // [rsp+E0h] [rbp-20h] BYREF
  int *v169; // [rsp+E8h] [rbp-18h] BYREF
  int *v170; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v171; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v172; // [rsp+100h] [rbp+0h] BYREF
  __int64 v173; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v181; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v182; // [rsp+1C0h] [rbp+C0h]

  v8 = (int)a;
  ThreadObjectCompartmentId = a2;
  v157 = a8;
  v158 = a3;
  v163 = a1;
  v159 = a4;
  v153 = a5;
  v161 = a;
  v162 = 0LL;
  v160 = 0LL;
  Context = 0LL;
  v154 = 0LL;
  v165 = 0LL;
  v150 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v11 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17720), &v174);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
  }
  v12 = (_QWORD **)(*(_QWORD *)(a1 + 17712)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17708) - 1)));
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    v14 = (__int64)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 32));
      goto LABEL_9;
    }
  }
  v14 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
  KeLowerIrql(v11);
  if ( !v14 )
    return 3221226021LL;
  v15 = *(_QWORD *)(v14 + 40);
  v181 = 0LL;
  v182 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v181, (char *)&v181 + 4);
  v16 = HIDWORD(v181);
  if ( !HIDWORD(v181) )
    v16 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v17 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 17728));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v15 + 17720)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 17728));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 17720), &v175);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 17728));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
  }
  v18 = (_QWORD **)(*(_QWORD *)(v15 + 17712) + 16LL * (v16 & (unsigned int)(*(_DWORD *)(v15 + 17708) - 1)));
  for ( j = *v18; j != v18; j = (_QWORD *)*j )
  {
    v20 = j - 6;
    if ( *((_DWORD *)j - 12) == v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v20 + 8);
      goto LABEL_18;
    }
  }
  v20 = 0LL;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 17728));
  KeLowerIrql(v17);
  if ( v20 )
  {
    v182 = *(_OWORD *)((char *)v20 + 4);
    if ( *((int *)v20 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v20 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v20[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v20);
  }
  v21 = -1;
  if ( HIDWORD(v181) != *(_DWORD *)v14 )
  {
    v128 = v182 - *(_QWORD *)(v14 + 4);
    if ( (_QWORD)v182 == *(_QWORD *)(v14 + 4) )
      v128 = *((_QWORD *)&v182 + 1) - *(_QWORD *)(v14 + 12);
    if ( v128 && v181 != 0x1FFFFFFFFLL )
    {
      v26 = (volatile signed __int32 *)Context;
      NextHopAndSourceAtDpc = -1073741275;
      goto LABEL_85;
    }
  }
  v22 = *(_QWORD *)(v14 + 40);
  v23 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v22 + 168))(a);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v23 )
      goto LABEL_236;
    v24 = a7;
  }
  else
  {
    v24 = (v23 << 28) | a7 & 0xFFFFFFF;
    a7 = v24;
  }
  if ( (v24 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v24 & 0xFFFFFFF) != 0 )
      goto LABEL_236;
    v25 = *(_DWORD *)v14;
    goto LABEL_28;
  }
  if ( *(_WORD *)(v22 + 28) == 23 )
  {
    v123 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      goto LABEL_164;
    v123 = 0;
  }
  if ( v123 )
  {
LABEL_164:
    if ( (v24 & 0xFFFFFFF) != 0 )
      goto LABEL_236;
    v25 = *(_DWORD *)(v14 + 28);
LABEL_28:
    a7 = (v24 ^ v25) & 0xFFFFFFF ^ v24;
  }
  if ( (*(unsigned int (__fastcall **)(const IN6_ADDR *))(v163 + 176))(v158) )
  {
    if ( IppCanonicalizeScopeId((int *)v14, v158, (int *)&v159) )
    {
      AddressInScope = IppFindAddressInScope(v14, v159, v158);
      v162 = AddressInScope;
      if ( !AddressInScope )
      {
        NextHopAndSourceAtDpc = -1073741275;
        goto LABEL_84;
      }
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v26 = *(volatile signed __int32 **)(AddressInScope + 8);
        Context = (PVOID)v26;
        _InterlockedIncrement(v26 + 36);
        if ( !v26 )
          goto LABEL_32;
LABEL_172:
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)v26, a7 >> 28);
        if ( (v126 & 0xFFFFFFF) != 0 )
        {
          if ( (v126 & 0xFFFFFFF) != InterfaceScopeZoneInline )
          {
            NextHopAndSourceAtDpc = -1073741811;
            goto LABEL_85;
          }
        }
        else
        {
          a7 = (v126 ^ InterfaceScopeZoneInline) & 0xFFFFFFF ^ v126;
        }
        goto LABEL_32;
      }
    }
LABEL_236:
    NextHopAndSourceAtDpc = -1073741811;
    goto LABEL_84;
  }
  if ( v153 )
  {
    Context = (PVOID)IppFindInterfaceByLuid(v163, v153);
    v26 = (volatile signed __int32 *)Context;
    if ( !Context )
    {
      NextHopAndSourceAtDpc = -1073741275;
      goto LABEL_85;
    }
    goto LABEL_172;
  }
  v26 = (volatile signed __int32 *)Context;
LABEL_32:
  if ( !(*(unsigned int (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v14 + 40) + 176LL))(a) )
    goto LABEL_143;
  v27 = a7;
  v28 = (unsigned int *)v26;
  v29 = (unsigned int *)v26;
  v30 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v14 + 40) + 176LL))(a);
  v31 = 0LL;
  if ( !v30 )
    goto LABEL_207;
  v32 = v162;
  if ( v162 )
  {
    if ( *(_DWORD *)(v162 + 24) != 1 )
      goto LABEL_207;
    if ( v26 )
    {
      if ( v26 != *(volatile signed __int32 **)(v162 + 8) )
        goto LABEL_207;
    }
    else
    {
      v29 = *(unsigned int **)(v162 + 8);
    }
  }
  if ( v29 )
  {
    v127 = IppGetInterfaceScopeZoneInline(v29, a7 >> 28);
    if ( (a7 & 0xFFFFFFF) == 0 )
    {
      v27 = (a7 ^ v127) & 0xFFFFFFF ^ a7;
      goto LABEL_36;
    }
    if ( (a7 & 0xFFFFFFF) != v127 )
    {
LABEL_207:
      NextHopAndSourceAtDpc = -1073741305;
      goto LABEL_85;
    }
  }
LABEL_36:
  if ( v32 )
    v28 = *(unsigned int **)(v32 + 8);
  NextHopAndSourceAtDpc = IppFindOrCreatePath(v14, a, v27, v28, v32, v141, v142, v143, v31, &v154);
  if ( NextHopAndSourceAtDpc == -1073741275 )
    NextHopAndSourceAtDpc = -1073741252;
  if ( NextHopAndSourceAtDpc < 0 )
    goto LABEL_85;
  v34 = **(_QWORD **)(*(_QWORD *)v154 + 8LL) + 768LL;
  v35 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = v35;
  v38 = ((LockArray_high & *(_DWORD *)(v34 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v38 + v34));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v34) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v38 + v34));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34, &v176);
    _InterlockedIncrement((volatile signed __int32 *)(v38 + v34));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
  }
  v39 = *((_QWORD *)v154 + 27);
  if ( v39 )
    _InterlockedIncrement((volatile signed __int32 *)(v39 + 32));
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v34 + 8)) + 1LL) << 6) + v34));
  KeLowerIrql(v37);
  v26 = (volatile signed __int32 *)Context;
  v150 = v39;
  if ( v39 )
  {
    v40 = HIDWORD(KeGetPcr()[1].LockArray);
    v160 = *(_QWORD *)v154;
    v41 = *(_QWORD *)(v160 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v41 + *(_DWORD *)(v41 + 16) * (v40 % *(_DWORD *)(v41 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
    goto LABEL_48;
  }
  v8 = (int)v161;
LABEL_143:
  v122 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(
                            v14,
                            (_DWORD)v26,
                            v8,
                            a7,
                            v162,
                            v141,
                            (__int64)&v165,
                            (__int64)&v160,
                            (__int64)&v150,
                            (__int64)v164);
  KeLowerIrql(v122);
  if ( NextHopAndSourceAtDpc < 0 )
    goto LABEL_85;
LABEL_48:
  v42 = v157;
  if ( v157 )
  {
    if ( (int *)v163 == &Ipv4Global )
    {
      memset(v157, 0, 0x68uLL);
      v43 = v150;
      v153 = (_QWORD *)v150;
      if ( !v150 )
      {
        v60 = 0;
        goto LABEL_82;
      }
      v166 = v42 + 21;
      v44 = *(_DWORD ***)(v150 + 48);
      v45 = v42 + 12;
      v161 = (IN6_ADDR *)(v42 + 19);
      *v42 = **v44;
      v46 = **(_QWORD **)(v43 + 48) + 192LL;
      NewIrql = KfRaiseIrql(2u);
      v47 = HIDWORD(KeGetPcr()[1].LockArray);
      v48 = (*(_DWORD *)(v46 + 8) & v47) + 1LL;
      v151 = v47;
      v49 = v48 << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v49 + v46));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v49 + v46));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &v177);
        _InterlockedIncrement((volatile signed __int32 *)(v49 + v46));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
      }
      v50 = *(_QWORD **)(v43 + 48);
      v51 = v150;
      v158 = *(const IN6_ADDR **)(*v50 + 40LL);
      v52 = *(_BYTE *)(v150 + 28);
      if ( v52 >= 0 )
      {
        NextHopAndSourceAtDpc = -1073741275;
      }
      else
      {
        NextHopAndSourceAtDpc = 0;
        if ( (v52 & 1) != 0 || (v53 = *(_QWORD *)(v150 + 136)) == 0 )
          v54 = v50[2];
        else
          v54 = *(_QWORD *)(*(_QWORD *)(v53 + 16) + 16LL);
        PtGetKey(v150, &v171, v155);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))v158[12].u.Byte)(
          v171,
          v155[0],
          &v169,
          &v146,
          &v170,
          &v147);
        v55 = (char *)v157;
        if ( v158 == (const IN6_ADDR *)&Ipv4Global )
        {
          v56 = *v169;
          *((_BYTE *)v157 + 8) = v146;
          v57 = v170;
          *((_DWORD *)v55 + 1) = v56;
          v58 = *v57;
          v55[16] = v147;
          v59 = v153;
          *((_DWORD *)v55 + 3) = v58;
          *((_QWORD *)v55 + 3) = *(_QWORD *)(v59[6] + 16LL);
          *((_QWORD *)v55 + 4) = v54;
          *((_DWORD *)v55 + 10) = *(_DWORD *)(v51 + 152);
        }
        else
        {
          v130 = *(_OWORD *)v169;
          *((_BYTE *)v157 + 20) = v146;
          v131 = (__int128 *)v170;
          *(_OWORD *)(v55 + 4) = v130;
          v132 = *v131;
          v55[38] = v147;
          v133 = v153;
          *(_OWORD *)(v55 + 22) = v132;
          *((_QWORD *)v55 + 5) = *(_QWORD *)(v133[6] + 16LL);
          *(_QWORD *)v45 = v54;
          *(_OWORD *)(v55 + 56) = *(_OWORD *)(v51 + 152);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v46 + 8) & v151) + 1LL) << 6) + v46));
      KeLowerIrql(NewIrql);
      v60 = 0;
      if ( NextHopAndSourceAtDpc < 0 )
      {
LABEL_82:
        v74 = v160;
        v75 = *(unsigned int **)(v160 + 8);
        v76 = **(const IN6_ADDR ***)(v160 + 16);
        v77 = *(_QWORD *)(*(_QWORD *)v75 + 40LL);
        v78 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v77 + 168))(v76);
        if ( v78 == 14 )
        {
LABEL_83:
          v79 = v157;
          *((_DWORD *)v157 + 23) = v60;
          v79[24] = ***(_DWORD ***)(v74 + 16);
LABEL_84:
          v26 = (volatile signed __int32 *)Context;
          goto LABEL_85;
        }
        if ( *(_WORD *)(v77 + 28) == 23 )
        {
          v136 = IN6_IS_ADDR_LOOPBACK(v76);
        }
        else
        {
          if ( v76->u.Byte[0] == 127 )
            goto LABEL_83;
          v136 = 0;
        }
        if ( !v136 )
          v60 = IppGetInterfaceScopeZoneInline(v75, v78) & 0xFFFFFFF;
        goto LABEL_83;
      }
      if ( !v45 )
      {
        v64 = v150;
LABEL_72:
        v69 = v161;
        if ( v161 )
        {
          *(_DWORD *)v161->u.Byte = 0;
          v64 = v150;
          v70 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v150 + 96);
          if ( v70 != -1 )
            v21 = v70 >> 1;
          *v69 = v21;
          if ( (*(_BYTE *)(v51 + 28) & 1) != 0 )
          {
            v72 = **(const void ***)(*(_QWORD *)(v64 + 136) + 16LL);
          }
          else
          {
            v71 = *(_QWORD *)(v64 + 136);
            if ( v71 )
              v72 = (const void *)(v71 + 208);
            else
              v72 = (const void *)(v64 + 152);
          }
          memmove(v69 + 1, v72, *(unsigned __int16 *)(*(_QWORD *)(v163 + 16) + 6LL));
        }
        v73 = v166;
        if ( v166 )
        {
          *v166 = 0LL;
          v73[1] = *(_DWORD *)(v153[6] + 8LL);
          *v73 = *(_DWORD *)(v64 + 40);
        }
        NextHopAndSourceAtDpc = 0;
        goto LABEL_82;
      }
      v61 = *(_QWORD *)v153[6];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v61 + 192), &LockHandle);
      v62 = 0;
      if ( *(int *)(v61 + 200) >= 0 )
      {
        v63 = (_DWORD *)(v61 + 256);
        do
        {
          while ( *v63 )
            ;
          ++v62;
          v63 += 16;
        }
        while ( v62 <= *(_DWORD *)(v61 + 200) );
      }
      v64 = v150;
      if ( (*(_BYTE *)(v51 + 28) & 4) == 0 && (unsigned int)(*(_DWORD *)(v150 + 100) - 1) <= 0xFFFFFFFD )
      {
        v64 = v150;
        v134 = *(_DWORD *)(v150 + 104);
        v65 = *(_DWORD *)(v150 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v65 > 0x7FFFFFFF )
          v65 = 0;
        if ( v134 )
        {
          if ( v134 == -1 )
          {
            v66 = -1;
            goto LABEL_67;
          }
          v135 = *(_DWORD *)(v150 + 100) - v65;
          if ( v134 > v135 )
          {
            v66 = v134 - v135;
            goto LABEL_67;
          }
        }
        v66 = 0;
        goto LABEL_67;
      }
      v65 = *(_DWORD *)(v150 + 100);
      v66 = *(_DWORD *)(v150 + 104);
LABEL_67:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)v45 = 0LL;
      *((_QWORD *)v45 + 1) = 0LL;
      *((_QWORD *)v45 + 2) = 0LL;
      v45[6] = 0;
      *(_BYTE *)v45 = *(_BYTE *)(v64 + 64);
      if ( v65 == -1 )
        v67 = -1;
      else
        v67 = v65 >> 1;
      v45[1] = v67;
      if ( v66 == -1 )
        v68 = -1;
      else
        v68 = v66 >> 1;
      v45[2] = v68;
      v45[3] = *(_DWORD *)(v64 + 108);
      v45[4] = *(_DWORD *)(v64 + 112);
      *((_BYTE *)v45 + 20) = *(_BYTE *)(v51 + 28) & 1;
      *((_BYTE *)v45 + 21) = (*(_BYTE *)(v51 + 28) & 8) != 0;
      *((_BYTE *)v45 + 26) = (*(_BYTE *)(v51 + 28) & 0x10) != 0;
      *((_BYTE *)v45 + 22) = (*(_BYTE *)(v51 + 28) & 2) != 0;
      *((_BYTE *)v45 + 23) = (*(_BYTE *)(v51 + 28) & 4) != 0;
      *((_BYTE *)v45 + 24) = *(_BYTE *)(v64 + 29) & 1;
      *((_BYTE *)v45 + 25) = (*(_BYTE *)(v64 + 29) & 2) != 0;
      v60 = 0;
      goto LABEL_72;
    }
    memset(v157, 0, 0x98uLL);
    v83 = v150;
    v153 = (_QWORD *)v150;
    if ( !v150 )
    {
      v100 = 0;
      goto LABEL_141;
    }
    v161 = (IN6_ADDR *)(v42 + 30);
    v84 = *(_DWORD ***)(v150 + 48);
    v85 = v42 + 18;
    v166 = v42 + 25;
    *v42 = **v84;
    v86 = **(_QWORD **)(v83 + 48) + 192LL;
    NewIrqla = KfRaiseIrql(2u);
    v87 = HIDWORD(KeGetPcr()[1].LockArray);
    v88 = (*(_DWORD *)(v86 + 8) & v87) + 1LL;
    v151 = v87;
    v89 = v88 << 6;
    _InterlockedIncrement((volatile signed __int32 *)(v89 + v86));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v86) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v89 + v86));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v86, &v179);
      _InterlockedIncrement((volatile signed __int32 *)(v89 + v86));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
    }
    v90 = *(_QWORD **)(v83 + 48);
    v91 = v150;
    v158 = *(const IN6_ADDR **)(*v90 + 40LL);
    v92 = *(_BYTE *)(v150 + 28);
    if ( v92 >= 0 )
    {
      NextHopAndSourceAtDpc = -1073741275;
    }
    else
    {
      NextHopAndSourceAtDpc = 0;
      if ( (v92 & 1) != 0 || (v93 = *(_QWORD *)(v150 + 136)) == 0 )
        v94 = v90[2];
      else
        v94 = *(_QWORD *)(*(_QWORD *)(v93 + 16) + 16LL);
      PtGetKey(v150, &v172, &v156);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))v158[12].u.Byte)(
        v172,
        v156,
        &v167,
        &v148,
        &v168,
        v149);
      v95 = (char *)v157;
      if ( v158 == (const IN6_ADDR *)&Ipv4Global )
      {
        v137 = *v167;
        *((_BYTE *)v157 + 8) = v148;
        v138 = v168;
        *((_DWORD *)v95 + 1) = v137;
        v139 = *v138;
        v95[16] = v149[0];
        v140 = v153;
        *((_DWORD *)v95 + 3) = v139;
        *((_QWORD *)v95 + 3) = *(_QWORD *)(v140[6] + 16LL);
        *((_QWORD *)v95 + 4) = v94;
        *((_DWORD *)v95 + 10) = *(_DWORD *)(v91 + 152);
      }
      else
      {
        v96 = *(_OWORD *)v167;
        *((_BYTE *)v157 + 20) = v148;
        v97 = (__int128 *)v168;
        *(_OWORD *)(v95 + 4) = v96;
        v98 = *v97;
        v95[38] = v149[0];
        v99 = v153;
        *(_OWORD *)(v95 + 22) = v98;
        *((_QWORD *)v95 + 5) = *(_QWORD *)(v99[6] + 16LL);
        *((_QWORD *)v95 + 6) = v94;
        *(_OWORD *)(v95 + 56) = *(_OWORD *)(v91 + 152);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v86 + 8) & v151) + 1LL) << 6) + v86));
    KeLowerIrql(NewIrqla);
    v100 = 0;
    if ( NextHopAndSourceAtDpc < 0 )
    {
LABEL_141:
      v116 = v160;
      v117 = *(unsigned int **)(v160 + 8);
      v118 = **(const IN6_ADDR ***)(v160 + 16);
      v119 = *(_QWORD *)(*(_QWORD *)v117 + 40LL);
      v120 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v119 + 168))(v118);
      if ( v120 == 14 )
      {
LABEL_142:
        v121 = (char *)v157;
        *((_DWORD *)v157 + 32) = v100;
        *(_OWORD *)(v121 + 132) = *(_OWORD *)**(_QWORD **)(v116 + 16);
        goto LABEL_84;
      }
      if ( *(_WORD *)(v119 + 28) == 23 )
      {
        v124 = IN6_IS_ADDR_LOOPBACK(v118);
      }
      else
      {
        if ( v118->u.Byte[0] == 127 )
          goto LABEL_142;
        v124 = 0;
      }
      if ( !v124 )
        v100 = IppGetInterfaceScopeZoneInline(v117, v120) & 0xFFFFFFF;
      goto LABEL_142;
    }
    if ( !v85 )
    {
      v104 = v150;
LABEL_131:
      v111 = (int *)v166;
      if ( v166 )
      {
        *(_DWORD *)v166 = 0;
        v104 = v150;
        v112 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v150 + 96);
        if ( v112 != -1 )
          v21 = v112 >> 1;
        *v111 = v21;
        if ( (*(_BYTE *)(v91 + 28) & 1) != 0 )
        {
          v114 = **(const void ***)(*(_QWORD *)(v104 + 136) + 16LL);
        }
        else
        {
          v113 = *(_QWORD *)(v104 + 136);
          if ( v113 )
            v114 = (const void *)(v113 + 208);
          else
            v114 = (const void *)(v104 + 152);
        }
        memmove(v111 + 1, v114, *(unsigned __int16 *)(*(_QWORD *)(v163 + 16) + 6LL));
      }
      v115 = v161;
      if ( v161 )
      {
        *(_QWORD *)v161->u.Byte = 0LL;
        *(_DWORD *)&v115->u.Word[2] = *(_DWORD *)(v153[6] + 8LL);
        *(_DWORD *)v115->u.Byte = *(_DWORD *)(v104 + 40);
      }
      NextHopAndSourceAtDpc = 0;
      goto LABEL_141;
    }
    v101 = *(_QWORD *)v153[6];
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v101 + 192), &v180);
    v102 = 0;
    if ( *(int *)(v101 + 200) >= 0 )
    {
      v103 = (_DWORD *)(v101 + 256);
      do
      {
        while ( *v103 )
          ;
        ++v102;
        v103 += 16;
      }
      while ( v102 <= *(_DWORD *)(v101 + 200) );
    }
    v104 = v150;
    if ( (*(_BYTE *)(v91 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(v150 + 100) - 1) > 0xFFFFFFFD )
    {
      v106 = *(_DWORD *)(v150 + 100);
      v108 = *(_DWORD *)(v150 + 104);
    }
    else
    {
      v104 = v150;
      v105 = *(_DWORD *)(v150 + 104);
      v106 = *(_DWORD *)(v150 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v106 > 0x7FFFFFFF )
        v106 = 0;
      if ( !v105 )
        goto LABEL_230;
      if ( v105 == -1 )
      {
        v108 = -1;
        goto LABEL_126;
      }
      v107 = *(_DWORD *)(v150 + 100) - v106;
      if ( v105 > v107 )
        v108 = v105 - v107;
      else
LABEL_230:
        v108 = 0;
    }
LABEL_126:
    KeReleaseInStackQueuedSpinLock(&v180);
    *(_QWORD *)v85 = 0LL;
    *((_QWORD *)v85 + 1) = 0LL;
    *((_QWORD *)v85 + 2) = 0LL;
    v85[6] = 0;
    *(_BYTE *)v85 = *(_BYTE *)(v104 + 64);
    if ( v106 == -1 )
      v109 = -1;
    else
      v109 = v106 >> 1;
    v85[1] = v109;
    if ( v108 == -1 )
      v110 = -1;
    else
      v110 = v108 >> 1;
    v85[2] = v110;
    v85[3] = *(_DWORD *)(v104 + 108);
    v85[4] = *(_DWORD *)(v104 + 112);
    *((_BYTE *)v85 + 20) = *(_BYTE *)(v91 + 28) & 1;
    *((_BYTE *)v85 + 21) = (*(_BYTE *)(v91 + 28) & 8) != 0;
    *((_BYTE *)v85 + 26) = (*(_BYTE *)(v91 + 28) & 0x10) != 0;
    *((_BYTE *)v85 + 22) = (*(_BYTE *)(v91 + 28) & 2) != 0;
    *((_BYTE *)v85 + 23) = (*(_BYTE *)(v91 + 28) & 4) != 0;
    *((_BYTE *)v85 + 24) = *(_BYTE *)(v104 + 29) & 1;
    *((_BYTE *)v85 + 25) = (*(_BYTE *)(v104 + 29) & 2) != 0;
    v100 = 0;
    goto LABEL_131;
  }
LABEL_85:
  if ( *(int *)(v14 + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v14 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v14);
  if ( v162 )
    IppDereferenceLocalAddress(v162);
  if ( v26 )
    IppDereferenceInterface((PVOID)v26);
  if ( v154 )
  {
    v80 = v154;
    *((_DWORD *)v154 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*((_DWORD *)v80 + 34) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v80 + 34, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v154);
      FsbFree(v154);
    }
  }
  if ( v150 )
  {
    v173 = v150;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v150 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v173);
  }
  if ( v160 )
    IppDereferenceLocalAddress(v160);
  v81 = v165;
  if ( v165 )
  {
    if ( *(_DWORD *)v165 == 1634496585 )
    {
      IppDereferenceLocalAddress(v165);
    }
    else if ( *(_DWORD *)v165 == 1701736521 )
    {
      if ( *(_DWORD *)(v165 + 4) == 2 && (*(_BYTE *)(v165 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v165 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v81 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v81 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v165);
    }
  }
  return (unsigned int)NextHopAndSourceAtDpc;
}
