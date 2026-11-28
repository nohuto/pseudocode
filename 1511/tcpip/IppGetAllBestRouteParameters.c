/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C002D3C4
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C002D2D0 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C002D350 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppFillUnicastRouteData @ 0x1C002DE50 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x1C00616BC (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCanonicalizeScopeId @ 0x1C0068F14 (IppCanonicalizeScopeId.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppFindAddressInScope @ 0x1C007CAE4 (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        IN6_ADDR *a,
        unsigned int a7,
        char *a8)
{
  int ThreadObjectCompartmentId; // edi
  __int64 v11; // r13
  volatile signed __int32 *v12; // r12
  KIRQL v13; // r14
  _QWORD **v14; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v16; // r15
  __int64 v17; // rdi
  const IN6_ADDR *v18; // r14
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // r9d
  int v22; // r8d
  volatile signed __int32 v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rsi
  volatile signed __int32 *v26; // rdi
  int Path; // esi
  __int64 v28; // rbx
  unsigned int LockArray_high; // eax
  __int64 v30; // rdi
  __int64 v31; // rdi
  __int64 v32; // rdi
  unsigned int v33; // eax
  __int64 v34; // r8
  char *v35; // rdi
  __int64 v36; // r12
  _QWORD *v37; // r13
  __int64 v38; // r14
  unsigned int v39; // eax
  __int64 v40; // rbx
  __int64 v41; // rbx
  _QWORD *v42; // rcx
  __int64 v43; // r12
  char v44; // al
  __int64 v45; // rbx
  __int64 v46; // rbx
  int v47; // ecx
  int *v48; // rax
  int v49; // ecx
  __int64 v50; // rax
  int v51; // r14d
  __int64 v52; // rbx
  int v53; // edx
  _DWORD *v54; // rcx
  __int64 v55; // rsi
  unsigned int v56; // r12d
  unsigned int v57; // ebx
  int v58; // r12d
  int v59; // ebx
  int *v60; // r9
  unsigned int v61; // ecx
  __int64 v62; // rdx
  const void *v63; // rdx
  _QWORD *v64; // rdx
  __int64 v65; // r12
  int v66; // ebx
  const IN6_ADDR *v67; // r14
  unsigned int v68; // r8d
  volatile signed __int32 *v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v73; // r12
  const IN6_ADDR **v74; // rcx
  const IN6_ADDR *v75; // r14
  int v76; // ebx
  unsigned int v77; // r8d
  unsigned int v78; // ebx
  KIRQL v79; // di
  BOOLEAN v80; // al
  BOOLEAN v81; // al
  int InterfaceScopeZoneInline; // eax
  int v83; // r8d
  int v84; // eax
  __int64 AddressInScope; // rax
  __int128 v86; // xmm0
  __int128 *v87; // rax
  __int128 v88; // xmm0
  __int64 v89; // rax
  unsigned int v90; // ebx
  unsigned int v91; // eax
  BOOLEAN v92; // al
  __int64 *v93; // [rsp+38h] [rbp-D0h]
  __int64 *v94; // [rsp+40h] [rbp-C8h]
  __int64 *v95; // [rsp+48h] [rbp-C0h]
  char *v96; // [rsp+50h] [rbp-B8h]
  KIRQL NewIrql[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v98; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v99; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v100; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v101; // [rsp+74h] [rbp-94h]
  __int64 v102; // [rsp+78h] [rbp-90h] BYREF
  __int64 v103; // [rsp+80h] [rbp-88h]
  __int64 InterfaceByLuid; // [rsp+88h] [rbp-80h]
  __int64 v105; // [rsp+90h] [rbp-78h]
  __int64 v106; // [rsp+98h] [rbp-70h]
  __int64 v107; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v108; // [rsp+A8h] [rbp-60h]
  int *v109; // [rsp+B0h] [rbp-58h] BYREF
  int *v110; // [rsp+B8h] [rbp-50h] BYREF
  char v111; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v112; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v113; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+D8h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+F0h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  __int64 v119; // [rsp+178h] [rbp+70h]
  __int64 v120; // [rsp+178h] [rbp+70h]
  char v121; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v122; // [rsp+190h] [rbp+88h] BYREF

  v122 = a4;
  v106 = 0LL;
  ThreadObjectCompartmentId = a2;
  v102 = 0LL;
  InterfaceByLuid = 0LL;
  v11 = 0LL;
  v99 = 0LL;
  v12 = 0LL;
  v107 = 0LL;
  v98 = 0LL;
  if ( !(_DWORD)a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17920)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920), &v114);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17928));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
  }
  v14 = (_QWORD **)(*(_QWORD *)(a1 + 17912)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17908) - 1)));
  for ( i = *v14; i != v14; i = (_QWORD *)*i )
  {
    v16 = (volatile signed __int32 *)(i - 3);
    if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v16 + 4);
      goto LABEL_9;
    }
  }
  v16 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
  KeLowerIrql(v13);
  if ( !v16 )
    return 3221226021LL;
  v17 = *((_QWORD *)v16 + 15);
  v18 = a;
  v19 = a7 >> 28;
  v20 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v17 + 168))(a);
  if ( v19 )
  {
    if ( v19 != v20 )
      goto LABEL_162;
    v22 = a7;
    v21 = 0xFFFFFFF;
  }
  else
  {
    v21 = 0xFFFFFFF;
    v22 = (v20 << 28) | a7 & 0xFFFFFFF;
    a7 = v22;
  }
  if ( (v22 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v22 & 0xFFFFFFF) == 0 )
    {
      v23 = *v16;
LABEL_15:
      a7 = v21 & (v22 ^ v23) ^ v22;
      goto LABEL_16;
    }
    goto LABEL_162;
  }
  if ( *(_WORD *)(v17 + 28) == 23 )
  {
    v80 = IN6_IS_ADDR_LOOPBACK(v18);
  }
  else
  {
    if ( v18->u.Byte[0] == 127 )
    {
LABEL_102:
      if ( (v22 & v21) == 0 )
      {
        v23 = *((_DWORD *)v16 + 3);
        goto LABEL_15;
      }
LABEL_162:
      Path = -1073741811;
      goto LABEL_72;
    }
    v80 = 0;
  }
  if ( v80 )
    goto LABEL_102;
LABEL_16:
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) )
  {
    if ( (unsigned __int8)IppCanonicalizeScopeId(v16, a3, &v122) )
    {
      AddressInScope = IppFindAddressInScope(v16, v122, a3);
      v106 = AddressInScope;
      v11 = AddressInScope;
      if ( !AddressInScope )
        goto LABEL_121;
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v12 = *(volatile signed __int32 **)(AddressInScope + 8);
        InterfaceByLuid = (__int64)v12;
        _InterlockedIncrement(v12 + 36);
        if ( !v12 )
          goto LABEL_18;
        goto LABEL_115;
      }
    }
LABEL_137:
    Path = -1073741811;
    goto LABEL_72;
  }
  if ( !a5 )
    goto LABEL_18;
  InterfaceByLuid = IppFindInterfaceByLuid(a1);
  v12 = (volatile signed __int32 *)InterfaceByLuid;
  if ( !InterfaceByLuid )
  {
LABEL_121:
    Path = -1073741275;
    goto LABEL_72;
  }
LABEL_115:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v12, a7 >> 28);
  if ( (v83 & 0xFFFFFFF) != 0 )
  {
    if ( (v83 & 0xFFFFFFF) != InterfaceScopeZoneInline )
      goto LABEL_137;
  }
  else
  {
    a7 = (v83 ^ InterfaceScopeZoneInline) & 0xFFFFFFF ^ v83;
  }
LABEL_18:
  if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v16 + 15) + 176LL))(v18) )
    goto LABEL_92;
  v24 = a7;
  LODWORD(v25) = (_DWORD)v12;
  v26 = v12;
  if ( !(*(unsigned int (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v16 + 15) + 176LL))(v18) )
    goto LABEL_143;
  if ( !v11 )
    goto LABEL_21;
  if ( *(_DWORD *)(v11 + 24) != 1 )
    goto LABEL_143;
  if ( !v12 )
  {
    v26 = *(volatile signed __int32 **)(v11 + 8);
    goto LABEL_21;
  }
  if ( v12 != *(volatile signed __int32 **)(v11 + 8) )
  {
LABEL_143:
    Path = -1073741305;
    goto LABEL_72;
  }
LABEL_21:
  if ( !v26 )
    goto LABEL_22;
  v84 = IppGetInterfaceScopeZoneInline(v26, v24 >> 28);
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    if ( (v24 & 0xFFFFFFF) != v84 )
      goto LABEL_143;
  }
  else
  {
    v24 ^= (v24 ^ v84) & 0xFFFFFFF;
  }
LABEL_22:
  if ( v11 )
    v25 = *(_QWORD *)(v11 + 8);
  v96 = (char *)&v99;
  v95 = 0LL;
  Path = IppFindOrCreatePath((_DWORD)v16, (_DWORD)v18, v24, v25, v11);
  if ( Path == -1073741275 )
    Path = -1073741252;
  if ( Path < 0 )
    goto LABEL_72;
  v28 = **(_QWORD **)(*(_QWORD *)v99 + 8LL) + 768LL;
  NewIrql[0] = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = LockArray_high & *(_DWORD *)(v28 + 8);
  v101 = LockArray_high;
  v31 = (v30 + 1) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v31 + v28));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v31 + v28));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v116);
    _InterlockedIncrement((volatile signed __int32 *)(v31 + v28));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
  }
  v32 = *((_QWORD *)v99 + 28);
  if ( v32 )
    _InterlockedIncrement((volatile signed __int32 *)(v32 + 32));
  _InterlockedDecrement((volatile signed __int32 *)((((v101 & *(_DWORD *)(v28 + 8)) + 1LL) << 6) + v28));
  KeLowerIrql(NewIrql[0]);
  v98 = v32;
  if ( v32 )
  {
    v33 = HIDWORD(KeGetPcr()[1].LockArray);
    v102 = *(_QWORD *)v99;
    v34 = *(_QWORD *)(v102 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34 + *(_DWORD *)(v34 + 16) * (v33 % *(_DWORD *)(v34 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
    goto LABEL_34;
  }
LABEL_92:
  v78 = a7;
  v79 = KfRaiseIrql(2u);
  v96 = &v111;
  v95 = &v98;
  v94 = &v102;
  v93 = &v107;
  Path = IppFindNextHopAndSourceAtDpc((_DWORD)v16, (_DWORD)v12, (_DWORD)v18, v78, v11);
  KeLowerIrql(v79);
  if ( Path < 0 )
    goto LABEL_72;
LABEL_34:
  v35 = a8;
  if ( a8 )
  {
    if ( (int *)a1 == &Ipv4Global )
    {
      memset(a8, 0, 0x68uLL);
      v36 = v98;
      v105 = v98;
      if ( !v98 )
        goto LABEL_69;
      v37 = v35 + 48;
      *(_DWORD *)v35 = ***(_DWORD ***)(v98 + 48);
      v38 = **(_QWORD **)(v36 + 48) + 192LL;
      NewIrql[0] = KfRaiseIrql(2u);
      v39 = HIDWORD(KeGetPcr()[1].LockArray);
      v40 = (*(_DWORD *)(v38 + 8) & v39) + 1LL;
      v101 = v39;
      v41 = v40 << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v41 + v38));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + v38));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v115);
        _InterlockedIncrement((volatile signed __int32 *)(v41 + v38));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v115);
      }
      v42 = *(_QWORD **)(v36 + 48);
      v43 = v98;
      v103 = v98;
      v108 = *(_QWORD *)(*v42 + 120LL);
      v44 = *(_BYTE *)(v98 + 28);
      if ( v44 >= 0 )
      {
        Path = -1073741275;
      }
      else
      {
        Path = 0;
        if ( (v44 & 1) != 0 || (v45 = *(_QWORD *)(v98 + 136)) == 0 )
          v46 = v42[2];
        else
          v46 = *(_QWORD *)(*(_QWORD *)(v45 + 16) + 16LL);
        PtGetKey(v98, &v112, &v100);
        (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, KIRQL *, __int64 *, __int64 *, __int64 *, char *, _DWORD))(v108 + 192))(
          v112,
          v100,
          &v109,
          &v121,
          &v110,
          &NewIrql[1],
          v93,
          v94,
          v95,
          v96,
          *(_DWORD *)NewIrql);
        if ( (int *)v108 == &Ipv4Global )
        {
          v47 = *v109;
          v35[8] = v121;
          v48 = v110;
          *((_DWORD *)v35 + 1) = v47;
          v49 = *v48;
          v35[16] = NewIrql[1];
          v50 = v105;
          *((_DWORD *)v35 + 3) = v49;
          *((_QWORD *)v35 + 3) = *(_QWORD *)(*(_QWORD *)(v50 + 48) + 16LL);
          *((_QWORD *)v35 + 4) = v46;
          *((_DWORD *)v35 + 10) = *(_DWORD *)(v43 + 152);
        }
        else
        {
          v86 = *(_OWORD *)v109;
          v35[20] = v121;
          v87 = (__int128 *)v110;
          *(_OWORD *)(v35 + 4) = v86;
          v88 = *v87;
          v35[38] = NewIrql[1];
          v89 = v105;
          *(_OWORD *)(v35 + 22) = v88;
          *((_QWORD *)v35 + 5) = *(_QWORD *)(*(_QWORD *)(v89 + 48) + 16LL);
          *v37 = v46;
          *(_OWORD *)(v35 + 56) = *(_OWORD *)(v43 + 152);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v38 + 8) & v101) + 1LL) << 6) + v38));
      KeLowerIrql(NewIrql[0]);
      if ( Path < 0 )
      {
LABEL_68:
        v11 = v106;
LABEL_69:
        v65 = v102;
        v66 = 0;
        v67 = **(const IN6_ADDR ***)(v102 + 16);
        v103 = *(_QWORD *)(v102 + 8);
        v119 = *(_QWORD *)(*(_QWORD *)v103 + 120LL);
        v68 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v119 + 168))(v67);
        if ( v68 == 14 )
        {
LABEL_70:
          *((_DWORD *)v35 + 23) = v66;
          *((_DWORD *)v35 + 24) = ***(_DWORD ***)(v65 + 16);
LABEL_71:
          v12 = (volatile signed __int32 *)InterfaceByLuid;
          goto LABEL_72;
        }
        if ( *(_WORD *)(v119 + 28) == 23 )
        {
          v92 = IN6_IS_ADDR_LOOPBACK(v67);
        }
        else
        {
          if ( v67->u.Byte[0] == 127 )
            goto LABEL_70;
          v92 = 0;
        }
        if ( !v92 )
          v66 = IppGetInterfaceScopeZoneInline(v103, v68) & 0xFFFFFFF;
        goto LABEL_70;
      }
      v51 = -1;
      if ( v35 == (char *)-48LL )
      {
        v55 = v98;
LABEL_58:
        v60 = (int *)(v35 + 76);
        if ( v35 != (char *)-76LL )
        {
          *v60 = 0;
          v55 = v98;
          v61 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - *(_DWORD *)(v98 + 96);
          if ( v61 != -1 )
            v51 = v61 >> 1;
          *v60 = v51;
          if ( (*(_BYTE *)(v43 + 28) & 1) != 0 )
          {
            v63 = **(const void ***)(*(_QWORD *)(v55 + 136) + 16LL);
          }
          else
          {
            v62 = *(_QWORD *)(v55 + 136);
            if ( v62 )
              v63 = (const void *)(v62 + 208);
            else
              v63 = (const void *)(v55 + 152);
          }
          memmove(v35 + 80, v63, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        }
        v64 = v35 + 84;
        if ( v35 != (char *)-84LL )
        {
          *v64 = 0LL;
          *((_DWORD *)v35 + 22) = *(_DWORD *)(*(_QWORD *)(v105 + 48) + 8LL);
          *(_DWORD *)v64 = *(_DWORD *)(v55 + 40);
        }
        Path = 0;
        goto LABEL_68;
      }
      v52 = **(_QWORD **)(v105 + 48);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v52 + 192), &LockHandle);
      v53 = 0;
      if ( *(int *)(v52 + 200) >= 0 )
      {
        v54 = (_DWORD *)(v52 + 256);
        do
        {
          while ( *v54 )
            ;
          ++v53;
          v54 += 16;
        }
        while ( v53 <= *(_DWORD *)(v52 + 200) );
      }
      v55 = v98;
      if ( (*(_BYTE *)(v43 + 28) & 4) == 0 && (unsigned int)(*(_DWORD *)(v98 + 100) - 1) <= 0xFFFFFFFD )
      {
        v55 = v98;
        v90 = *(_DWORD *)(v98 + 104);
        v56 = *(_DWORD *)(v98 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v56 > 0x7FFFFFFF )
          v56 = 0;
        if ( v90 )
        {
          if ( v90 == -1 )
          {
            v57 = -1;
            goto LABEL_53;
          }
          v91 = *(_DWORD *)(v98 + 100) - v56;
          if ( v90 > v91 )
          {
            v57 = v90 - v91;
            goto LABEL_53;
          }
        }
        v57 = 0;
        goto LABEL_53;
      }
      v56 = *(_DWORD *)(v98 + 100);
      v57 = *(_DWORD *)(v98 + 104);
LABEL_53:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *v37 = 0LL;
      *((_QWORD *)v35 + 7) = 0LL;
      *((_QWORD *)v35 + 8) = 0LL;
      *((_DWORD *)v35 + 18) = 0;
      *(_BYTE *)v37 = *(_BYTE *)(v55 + 64);
      if ( v56 == -1 )
        v58 = -1;
      else
        v58 = v56 >> 1;
      *((_DWORD *)v35 + 13) = v58;
      if ( v57 == -1 )
        v59 = -1;
      else
        v59 = v57 >> 1;
      v43 = v103;
      *((_DWORD *)v35 + 14) = v59;
      *((_DWORD *)v35 + 15) = *(_DWORD *)(v55 + 108);
      *((_DWORD *)v35 + 16) = *(_DWORD *)(v55 + 112);
      v35[68] = *(_BYTE *)(v43 + 28) & 1;
      v35[69] = (*(_BYTE *)(v43 + 28) & 8) != 0;
      v35[74] = (*(_BYTE *)(v43 + 28) & 0x10) != 0;
      v35[70] = (*(_BYTE *)(v43 + 28) & 2) != 0;
      v35[71] = (*(_BYTE *)(v43 + 28) & 4) != 0;
      v35[72] = *(_BYTE *)(v55 + 29) & 1;
      v35[73] = (*(_BYTE *)(v55 + 29) & 2) != 0;
      goto LABEL_58;
    }
    memset(a8, 0, 0x98uLL);
    if ( v98 )
      Path = IppFillUnicastRouteData(a1, v98, (_DWORD)v35, (int)v35 + 72, (__int64)(v35 + 100), (__int64)(v35 + 120));
    v73 = v102;
    v74 = *(const IN6_ADDR ***)(v102 + 16);
    v103 = *(_QWORD *)(v102 + 8);
    v75 = *v74;
    v120 = *(_QWORD *)(*(_QWORD *)v103 + 120LL);
    v76 = 0;
    v77 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v120 + 168))(*v74);
    if ( v77 == 14 )
    {
LABEL_91:
      *((_DWORD *)v35 + 32) = v76;
      *(_OWORD *)(v35 + 132) = *(_OWORD *)**(_QWORD **)(v73 + 16);
      goto LABEL_71;
    }
    if ( *(_WORD *)(v120 + 28) == 23 )
    {
      v81 = IN6_IS_ADDR_LOOPBACK(v75);
    }
    else
    {
      if ( v75->u.Byte[0] == 127 )
        goto LABEL_91;
      v81 = 0;
    }
    if ( !v81 )
      v76 = IppGetInterfaceScopeZoneInline(v103, v77) & 0xFFFFFFF;
    goto LABEL_91;
  }
LABEL_72:
  if ( _InterlockedExchangeAdd(v16 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v16);
  if ( v11 )
    IppDereferenceLocalAddress();
  if ( v12 )
    IppDereferenceInterface((PVOID)v12);
  if ( v99 )
  {
    v69 = v99;
    v70 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *((_DWORD *)v99 + 37) = (v70 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v70) >> 1)) >> 8;
    if ( _InterlockedExchangeAdd(v69 + 36, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(v99);
  }
  if ( v98 )
  {
    v113 = v98;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v98 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v113);
  }
  if ( v102 )
    IppDereferenceLocalAddress();
  v71 = v107;
  if ( v107 )
  {
    if ( *(_DWORD *)v107 == 1634496585 )
    {
      IppDereferenceLocalAddress();
    }
    else if ( *(_DWORD *)v107 == 1701736521 )
    {
      if ( *(_DWORD *)(v107 + 4) == 2 && (*(_BYTE *)(v107 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v107 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v71 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v107, v71);
    }
  }
  return (unsigned int)Path;
}
