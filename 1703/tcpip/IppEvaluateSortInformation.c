/*
 * XREFs of IppEvaluateSortInformation @ 0x1C003833C
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0037F50 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     IppLocalityDereferenceGlobal @ 0x1C007806C (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C00A7184 (IppFindWolContext.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     GetRemoteContinent @ 0x1C016DCA8 (GetRemoteContinent.c)
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 */

void __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        unsigned int *a6,
        char *a7)
{
  __int64 v7; // r12
  volatile signed __int32 **v8; // r13
  void *InterfaceByIndex; // r14
  char *v10; // rbx
  char *v11; // r9
  __int64 v12; // r15
  unsigned int v13; // esi
  char *v14; // r10
  unsigned int v15; // edx
  char *v16; // r11
  char v17; // cl
  char v18; // al
  volatile signed __int32 ThreadObjectCompartmentId; // esi
  KIRQL v20; // r15
  _QWORD **v21; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // r15
  const IN6_ADDR *v25; // rsi
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // ebx
  __int64 v29; // r13
  int v30; // eax
  int v31; // r8d
  volatile signed __int32 *v32; // r15
  int v33; // eax
  int v34; // eax
  __int64 v35; // r10
  int Path; // ebx
  __int64 v37; // r13
  char *v38; // rcx
  char v39; // r9
  __int64 v40; // rax
  unsigned int v41; // edx
  int *v42; // r8
  int *v43; // rax
  int v44; // ecx
  unsigned int v45; // ebx
  __int64 v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // rcx
  char *v49; // rbx
  KIRQL v50; // r15
  char *v51; // r9
  __int64 v52; // r14
  unsigned int v53; // esi
  char *v54; // r11
  unsigned int v55; // edx
  char *v56; // r10
  char v57; // cl
  char v58; // al
  char v59; // al
  __int64 v60; // rbx
  KIRQL v61; // r15
  unsigned int LockArray_high; // r14d
  __int64 v63; // rsi
  volatile signed __int32 **v64; // r13
  __int64 v65; // rsi
  char v66; // dl
  __int64 v67; // rcx
  char v68; // dl
  __int64 v69; // rbx
  KIRQL v70; // r13
  unsigned int v71; // r15d
  __int64 v72; // r14
  __int64 v73; // r14
  _BYTE *v74; // r15
  __int64 v75; // r12
  KIRQL v76; // al
  __int64 v77; // rbx
  _QWORD *v78; // rcx
  __int64 v79; // r13
  unsigned __int8 v80; // al
  __int64 v81; // rbx
  __int64 v82; // rbx
  int v83; // ecx
  int *v84; // rax
  int v85; // ecx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 *v88; // r8
  char v89; // dl
  __int64 v90; // rsi
  __int64 v91; // r10
  unsigned int v92; // eax
  __int64 v93; // rcx
  _QWORD *v94; // rdx
  __int64 v95; // r14
  int v96; // eax
  unsigned int v97; // r8d
  char v98; // al
  __m128i v99; // xmm0
  unsigned int v100; // r8d
  __m128i *v101; // rcx
  int v102; // eax
  unsigned __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r8
  char v106; // r9
  int v107; // r10d
  __int128 v108; // xmm0
  __int128 *v109; // rax
  __int128 v110; // xmm0
  __int64 v111; // rax
  __int128 v112; // xmm0
  BOOLEAN v113; // al
  int InterfaceScopeZoneInline; // eax
  int v115; // r8d
  _QWORD *v116; // rbx
  __int64 WolContext; // rax
  __int64 v118; // rdx
  __int64 v119; // r10
  int RemoteContinent; // ebx
  int v121; // eax
  bool v122; // cl
  __int64 *v123; // rbx
  _DWORD *v124; // rax
  unsigned int v125; // ecx
  volatile signed __int32 *v126; // rcx
  void *v127; // rcx
  int v128; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  char v131; // [rsp+51h] [rbp-AFh] BYREF
  char v132; // [rsp+52h] [rbp-AEh] BYREF
  KIRQL v133[5]; // [rsp+53h] [rbp-ADh] BYREF
  volatile signed __int32 **v134; // [rsp+58h] [rbp-A8h]
  int v135; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v136; // [rsp+68h] [rbp-98h]
  _QWORD *v137; // [rsp+70h] [rbp-90h]
  unsigned __int16 v138[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v139; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v140; // [rsp+80h] [rbp-80h]
  int v141; // [rsp+88h] [rbp-78h] BYREF
  int v142; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v143; // [rsp+90h] [rbp-70h]
  _DWORD *v144; // [rsp+98h] [rbp-68h]
  int *v145; // [rsp+A0h] [rbp-60h] BYREF
  int *v146; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v147; // [rsp+B0h] [rbp-50h]
  unsigned int *v148; // [rsp+B8h] [rbp-48h]
  __int64 v149; // [rsp+C0h] [rbp-40h]
  __int64 v150; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v151; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v152; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v154; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v157; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v158; // [rsp+158h] [rbp+58h] BYREF
  _BYTE Buf2[24]; // [rsp+170h] [rbp+70h] BYREF
  int v160; // [rsp+188h] [rbp+88h]
  __m128i v161; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v162[48]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v163[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v7 = a3 + 8;
  v136 = a1;
  v144 = a5;
  v8 = a2;
  InterfaceByIndex = 0LL;
  v148 = a6;
  v10 = 0LL;
  v149 = a4;
  v143 = a3;
  v134 = a2;
  v147 = a3 + 8;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_QWORD *)&Buf2[16] = 0LL;
  v160 = 0;
  *(_WORD *)a7 = 0;
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E10A8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E10A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v153);
    _InterlockedIncrement(&dword_1C01E10A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v153);
  }
  if ( !dword_1C01E10B0 )
    goto LABEL_212;
  v11 = (char *)Src;
  v12 = (unsigned int)dword_1C01E10B0;
  do
  {
    v13 = *((_DWORD *)v11 + 4);
    v14 = v11;
    v15 = v13;
    v16 = (char *)v7;
    if ( v13 <= 8 )
    {
LABEL_8:
      if ( (!v15 || (unsigned __int8)*v16 >> (8 - v15) == (unsigned __int8)*v14 >> (8 - v15))
        && (!v10 || *((_DWORD *)v10 + 4) < v13) )
      {
        v10 = v11;
      }
    }
    else
    {
      while ( 1 )
      {
        v17 = *v16++;
        v18 = *v14++;
        if ( v17 != v18 )
          break;
        v15 -= 8;
        if ( v15 <= 8 )
          goto LABEL_8;
      }
    }
    v11 += 28;
    --v12;
  }
  while ( v12 );
  v8 = v134;
  if ( !v10 )
LABEL_212:
    v10 = (char *)&NullPrefixPolicy;
  v140 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C01E10A8);
  KeLowerIrql(NewIrql);
  *((_DWORD *)a7 + 2) = v140;
  LODWORD(v134) = HIDWORD(v140);
  if ( *(_DWORD *)v7 || *(_WORD *)(v7 + 4) || *(_WORD *)(v7 + 6) || *(_WORD *)(v7 + 8) || *(_WORD *)(v7 + 10) != 0xFFFF )
  {
    v24 = v136;
    v25 = (const IN6_ADDR *)v7;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_213;
    if ( !*v8 )
    {
      ThreadObjectCompartmentId = *v136;
      if ( !*v136 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01D6558);
      if ( !KeTestSpinLock(&qword_1C01D6550) )
      {
        _InterlockedDecrement(&dword_1C01D6558);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v154);
        _InterlockedIncrement(&dword_1C01D6558);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v154);
      }
      v21 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
      for ( i = *v21; i != v21; i = (_QWORD *)*i )
      {
        v23 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement(v23 + 8);
          goto LABEL_29;
        }
      }
      v23 = 0LL;
LABEL_29:
      _InterlockedDecrement(&dword_1C01D6558);
      KeLowerIrql(v20);
      *v8 = v23;
      if ( !v23 )
        goto LABEL_213;
    }
    v24 = *v8;
    v25 = (const IN6_ADDR *)(v7 + 12);
    v136 = *v8;
  }
  a7[12] = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v24 + 5) + 168LL))(v25);
  v28 = *(_DWORD *)(v143 + 24);
  if ( (v28 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (void *)IppFindInterfaceByIndex(v24, v28 & 0xFFFFFFF, v26, v27);
    if ( !InterfaceByIndex )
    {
LABEL_213:
      *a7 |= 1u;
      return;
    }
    v28 = 0;
  }
  v29 = *((_QWORD *)v24 + 5);
  v30 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v29 + 168))(v25);
  if ( v28 >> 28 )
  {
    if ( v28 >> 28 != v30 )
      goto LABEL_279;
    v31 = 0xFFFFFFF;
  }
  else
  {
    v31 = 0xFFFFFFF;
    v28 = v28 & 0xFFFFFFF | (v30 << 28);
  }
  if ( (v28 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v29 + 28) == 23 )
    {
      v113 = IN6_IS_ADDR_LOOPBACK(v25);
    }
    else
    {
      if ( v25->u.Byte[0] == 127 )
        goto LABEL_180;
      v113 = 0;
    }
    if ( !v113 )
    {
      v32 = v136;
      goto LABEL_38;
    }
LABEL_180:
    if ( (v28 & v31) == 0 )
    {
      v32 = v136;
      v33 = v28 ^ *((_DWORD *)v136 + 7);
      goto LABEL_37;
    }
LABEL_279:
    *a7 |= 1u;
    if ( InterfaceByIndex )
      IppDereferenceInterface(InterfaceByIndex);
    return;
  }
  if ( (v28 & 0xFFFFFFF) != 0 )
    goto LABEL_279;
  v32 = v136;
  v33 = *v136 ^ v28;
LABEL_37:
  v28 ^= v31 & v33;
LABEL_38:
  v34 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v32 + 5) + 176LL))(v25);
  v35 = 0LL;
  LODWORD(v136) = -1073741275;
  if ( !v34 )
    goto LABEL_219;
  if ( InterfaceByIndex )
  {
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v28 >> 28);
    if ( (v28 & 0xFFFFFFF) == 0 )
    {
      v28 ^= (v28 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
      goto LABEL_40;
    }
    if ( (v28 & 0xFFFFFFF) != InterfaceScopeZoneInline )
    {
LABEL_219:
      Path = -1073741305;
      goto LABEL_43;
    }
  }
LABEL_40:
  Path = IppFindOrCreatePath((_DWORD)v32, (_DWORD)v25, v28, (_DWORD)InterfaceByIndex, v35, v128);
  if ( Path == -1073741275 )
    Path = -1073741252;
  v35 = 0LL;
LABEL_43:
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
    v35 = 0LL;
  }
  if ( Path < 0 )
    goto LABEL_213;
  v37 = *v137;
  v152 = *v137;
  if ( *(_WORD *)v7 != (_WORD)v35
    || *(_WORD *)(v7 + 2) != (_WORD)v35
    || *(_WORD *)(v7 + 4) != (_WORD)v35
    || *(_WORD *)(v7 + 6) != (_WORD)v35
    || *(_WORD *)(v7 + 8) != (_WORD)v35
    || *(_WORD *)(v7 + 10) != 0xFFFF )
  {
    v99 = *(__m128i *)**(_QWORD **)(v37 + 16);
    *(__m128i *)&Buf2[8] = v99;
    v100 = *(_DWORD *)(*(_QWORD *)(v37 + 16) + 8LL);
    v160 = v100;
    if ( (unsigned __int8)_mm_cvtsi128_si32(v99) == 0xFF )
    {
      v103 = ((unsigned __int64)v99.m128i_i64[0] >> 8) & 0xF;
    }
    else
    {
      if ( (((unsigned __int8)&v154.LockQueue.Lock + 120) & 1) != 0 )
        v161 = v99;
      v101 = (__m128i *)&Buf2[8];
      if ( (((unsigned __int8)&v154.LockQueue.Lock + 120) & 1) != 0 )
        v101 = &v161;
      if ( v101->m128i_i8[0] == -2 && (v101->m128i_i8[1] & 0xC0) == 0x80
        || v101->m128i_i16[0] == (_WORD)v35
        && v101->m128i_i16[1] == (_WORD)v35
        && v101->m128i_i16[2] == (_WORD)v35
        && v101->m128i_i16[3] == (_WORD)v35
        && v101->m128i_i16[4] == (_WORD)v35
        && v101->m128i_i16[5] == (_WORD)v35
        && v101->m128i_i16[6] == (_WORD)v35
        && v101->m128i_i16[7] == 256 )
      {
        v102 = 2;
      }
      else if ( v101->m128i_i8[0] != -2 || (v102 = 5, (v101->m128i_i8[1] & 0xC0) != 0xC0) )
      {
        v102 = 14;
      }
      LODWORD(v103) = v102;
    }
    if ( *(_WORD *)&Buf2[8] == (_WORD)v35
      && !v99.m128i_i16[1]
      && !v99.m128i_i16[2]
      && !v99.m128i_i16[3]
      && *(_QWORD *)&Buf2[16] == ((unsigned __int16)v35 | 0x100000000000000LL)
      || (_DWORD)v103 == 14 )
    {
      v100 = v35;
      v160 = v35;
    }
    if ( v100 >> 28 == (_DWORD)v103 )
      v160 = v100 & 0xFFFFFFF;
    goto LABEL_62;
  }
  v38 = **(char ***)(v37 + 16);
  *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
  v39 = *v38;
  *(_DWORD *)&Buf2[20] = *(_DWORD *)v38;
  v40 = *(_QWORD *)(v37 + 16);
  v135 = *(_DWORD *)&Buf2[20];
  v41 = *(_DWORD *)(v40 + 8);
  v160 = v41;
  if ( *(_DWORD *)&Buf2[20] != -1 )
  {
    v42 = &v135;
    v43 = &v135;
    if ( (Buf2[20] & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v135 & 3) != 0 )
      {
        v141 = *(_DWORD *)&Buf2[20];
        v43 = &v141;
      }
      v115 = *v43;
      if ( (*v43 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v115 == 0xFFEF )
        {
          v44 = 4;
        }
        else
        {
          v44 = 14;
          if ( (_BYTE)v115 == 0xEF )
            v44 = 5;
        }
        goto LABEL_58;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v135 & 3) != 0 )
      {
        v142 = *(_DWORD *)&Buf2[20];
        v42 = &v142;
      }
      if ( (unsigned __int16)*v42 != 0xFEA9 )
      {
        v44 = 14;
        if ( (unsigned __int8)*v42 != 127 )
          goto LABEL_58;
      }
    }
    v44 = 2;
LABEL_58:
    if ( v44 == 14 || v39 == 127 )
    {
      v41 = v35;
      v160 = v35;
    }
    goto LABEL_60;
  }
  v44 = 2;
LABEL_60:
  if ( v41 >> 28 == v44 )
    v160 = v41 & 0xFFFFFFF;
LABEL_62:
  v45 = v35;
  v46 = (unsigned int)*v144;
  if ( (_DWORD)v46 )
  {
    v95 = v149;
    while ( 1 )
    {
      v96 = memcmp((const void *)(v95 + 28LL * v45), Buf2, 0x1CuLL);
      v35 = 0LL;
      if ( !v96 )
        break;
      if ( ++v45 >= (unsigned int)v46 )
        goto LABEL_63;
    }
  }
  else
  {
LABEL_63:
    v47 = v149;
    v48 = 28 * v46;
    *(_OWORD *)(v48 + v149) = *(_OWORD *)Buf2;
    *(_QWORD *)(v48 + v47 + 16) = *(_QWORD *)&Buf2[16];
    *(_DWORD *)(v48 + v47 + 24) = v160;
    v45 = (*v144)++;
  }
  *v148 = v45;
  if ( *(_BYTE *)(*((_QWORD *)v32 + 5) + 17625LL) == (_BYTE)v35 )
  {
    v97 = v35;
    while ( *(_BYTE *)(v97 + v7) == Buf2[v97 + 8] )
    {
      if ( ++v97 == 16 )
      {
        v98 = 0x80;
        goto LABEL_144;
      }
    }
    v106 = v35;
    v107 = (unsigned __int8)Buf2[v97 + 8];
    if ( ((v107 ^ *(_BYTE *)(v97 + v7)) & 0x80u) == 0 )
    {
      do
        ++v106;
      while ( ((1 << (7 - v106)) & *(unsigned __int8 *)(v97 + v7)) == ((1 << (7 - v106)) & v107) );
    }
    v98 = v106 + 8 * v97;
    v35 = 0LL;
LABEL_144:
    a7[13] = v98;
    if ( *(_WORD *)v7 == (_WORD)v35
      && *(_WORD *)(v7 + 2) == (_WORD)v35
      && *(_WORD *)(v7 + 4) == (_WORD)v35
      && *(_WORD *)(v7 + 6) == (_WORD)v35
      && *(_WORD *)(v7 + 8) == (_WORD)v35
      && *(_WORD *)(v7 + 10) == 0xFFFF )
    {
      a7[13] = v98 - 96;
    }
    if ( (unsigned int)(unsigned __int8)a7[13] > *(_DWORD *)(v37 + 156) )
      a7[13] = *(_BYTE *)(v37 + 156);
  }
  else
  {
    a7[13] = v35;
  }
  v49 = (char *)v35;
  v50 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01E10A8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01E10A8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v155);
    _InterlockedIncrement(&dword_1C01E10A8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v155);
  }
  if ( !dword_1C01E10B0 )
    goto LABEL_232;
  v51 = (char *)Src;
  v52 = (unsigned int)dword_1C01E10B0;
  do
  {
    v53 = *((_DWORD *)v51 + 4);
    v54 = &Buf2[8];
    v55 = v53;
    v56 = v51;
    if ( v53 <= 8 )
    {
LABEL_73:
      if ( (!v55 || (unsigned __int8)*v54 >> (8 - v55) == (unsigned __int8)*v56 >> (8 - v55))
        && (!v49 || *((_DWORD *)v49 + 4) < v53) )
      {
        v49 = v51;
      }
    }
    else
    {
      while ( 1 )
      {
        v57 = *v54++;
        v58 = *v56++;
        if ( v57 != v58 )
          break;
        v55 -= 8;
        if ( v55 <= 8 )
          goto LABEL_73;
      }
    }
    v51 += 28;
    --v52;
  }
  while ( v52 );
  if ( !v49 )
LABEL_232:
    v49 = (char *)&NullPrefixPolicy;
  v140 = *(_QWORD *)(v49 + 20);
  _InterlockedDecrement(&dword_1C01E10A8);
  KeLowerIrql(v50);
  if ( (_DWORD)v134 != HIDWORD(v140) && (_DWORD)v134 != -1 && HIDWORD(v140) != -1 )
    *a7 |= 8u;
  v59 = *a7 ^ (*a7 ^ (2 * (*(_DWORD *)(*(_QWORD *)(v37 + 16) + 8LL) >> 28 != a7[12]))) & 2;
  *a7 = v59;
  if ( *(_DWORD *)(v37 + 104) != 4 )
    *a7 = v59 | 4;
  v60 = **(_QWORD **)(*v137 + 8LL) + 768LL;
  v61 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v63 = ((LockArray_high & *(_DWORD *)(v60 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v63 + v60));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v60) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v63 + v60));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v60, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v63 + v60));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v64 = (volatile signed __int32 **)v137;
  v134 = (volatile signed __int32 **)v137;
  v65 = v137[28];
  if ( v65 )
  {
    if ( *(_DWORD *)v65 == 1634496585 )
    {
      v104 = *(_QWORD *)(v65 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v104
                                        + (unsigned int)(*(_DWORD *)(v104 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v104 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v104 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v65 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v65 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v60 + 8)) + 1LL) << 6) + v60));
  KeLowerIrql(v61);
  if ( v65 )
  {
    v66 = *a7;
    *((_DWORD *)a7 + 1) = *(_DWORD *)(*(_QWORD *)(v65 + 8) + 408LL);
    v67 = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 40LL);
    v68 = ((*(_DWORD *)(v67 + 20) == 131) << 7) | v66 & 0x7F;
    *a7 = v68;
    if ( *(_DWORD *)v65 == 1701736521 )
    {
      if ( *(_BYTE *)(v65 + 68)
        || *(_DWORD *)(*(_QWORD *)(v65 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v65 + 8) + 403LL) & 8) != 0 )
      {
        *a7 = v68 | 1;
      }
      v69 = **(_QWORD **)(*v137 + 8LL) + 768LL;
      v70 = KfRaiseIrql(2u);
      v71 = HIDWORD(KeGetPcr()[1].LockArray);
      v72 = ((v71 & *(_DWORD *)(v69 + 8)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v72 + v69));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v69) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v72 + v69));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v69, &v157);
        _InterlockedIncrement((volatile signed __int32 *)(v72 + v69));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v157);
      }
      v73 = v137[27];
      if ( v73 )
        _InterlockedIncrement((volatile signed __int32 *)(v73 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((v71 & *(_DWORD *)(v69 + 8)) + 1LL) << 6) + v69));
      KeLowerIrql(v70);
      if ( v73 )
      {
        memset(&v162[4], 0, 0x2CuLL);
        memset(&v163[4], 0, 0x44uLL);
        v74 = v163;
        if ( *(int **)(**(_QWORD **)(v65 + 8) + 40LL) == &Ipv4Global )
          v74 = v162;
        v75 = **(_QWORD **)(v73 + 48) + 192LL;
        v76 = KfRaiseIrql(2u);
        LODWORD(v69) = *(_DWORD *)(v75 + 8);
        NewIrqla = v76;
        v143 = HIDWORD(KeGetPcr()[1].LockArray);
        v77 = ((v143 & v69) + 1) << 6;
        _InterlockedIncrement((volatile signed __int32 *)(v77 + v75));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v75) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v77 + v75));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v75, &v158);
          _InterlockedIncrement((volatile signed __int32 *)(v77 + v75));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v158);
        }
        v78 = *(_QWORD **)(v73 + 48);
        v79 = *(_QWORD *)(*v78 + 40LL);
        v80 = *(_BYTE *)(v73 + 28);
        if ( v80 >= 0x80u )
        {
          LODWORD(v136) = 0;
          if ( (v80 & 1) != 0 || (v81 = *(_QWORD *)(v73 + 144)) == 0 )
            v82 = v78[2];
          else
            v82 = *(_QWORD *)(*(_QWORD *)(v81 + 16) + 16LL);
          PtGetKey(v73, &v150, v138);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v79 + 192))(
            v150,
            v138[0],
            &v145,
            &v131,
            &v146,
            &v132);
          if ( (int *)v79 == &Ipv4Global )
          {
            v83 = *v145;
            v74[8] = v131;
            v84 = v146;
            *((_DWORD *)v74 + 1) = v83;
            *((_QWORD *)v74 + 4) = v82;
            v85 = *v84;
            v74[16] = v132;
            v86 = *(_QWORD *)(v73 + 48);
            *((_DWORD *)v74 + 3) = v85;
            v87 = *(_QWORD *)(v86 + 16);
            LODWORD(v86) = *(_DWORD *)(v73 + 160);
            *((_QWORD *)v74 + 3) = v87;
            *((_DWORD *)v74 + 10) = v86;
          }
          else
          {
            v108 = *(_OWORD *)v145;
            v74[20] = v131;
            v109 = (__int128 *)v146;
            *(_OWORD *)(v74 + 4) = v108;
            *((_QWORD *)v74 + 6) = v82;
            v110 = *v109;
            v74[38] = v132;
            v111 = *(_QWORD *)(v73 + 48);
            *(_OWORD *)(v74 + 22) = v110;
            v112 = *(_OWORD *)(v73 + 160);
            *((_QWORD *)v74 + 5) = *(_QWORD *)(v111 + 16);
            *(_OWORD *)(v74 + 56) = v112;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v143 & *(_DWORD *)(v75 + 8)) + 1LL) << 6)
                                                        + v75));
        KeLowerIrql(NewIrqla);
        if ( (int)v136 < 0 )
        {
          *a7 |= 1u;
        }
        else
        {
          v88 = *(__int64 **)(v65 + 8);
          v89 = v163[20];
          v67 = *v88;
          if ( *(int **)(*v88 + 40) == &Ipv4Global )
            v89 = v162[8];
          if ( !v89 && *((_DWORD *)v88 + 103) == 1 && *((_BYTE *)v88 + 403) < 0x80u )
            a7[1] |= 1u;
        }
        v151 = v73;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v151);
        v7 = v147;
      }
      v64 = v134;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v67) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 40LL) + 40LL) & 0x1400) == 0x1400 )
      {
        v116 = v137;
        RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v137 + 8LL) + 384LL), v133);
        WolContext = IppFindWolContext(*v116);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
          a7[1] |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v116 + 8LL) + 392LL));
        KeLowerIrql(v133[0]);
      }
      else
      {
        a7[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v65 == 1634496585 )
    {
      if ( *(_DWORD *)(v65 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v65);
      }
      else
      {
        v105 = *(_QWORD *)(v65 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v105
                                          + (unsigned int)(*(_DWORD *)(v105 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v105 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v65);
        }
      }
    }
    else if ( *(_DWORD *)v65 == 1701736521 )
    {
      if ( *(_DWORD *)(v65 + 4) == 2 && (*(_BYTE *)(v65 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v65 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v65);
    }
  }
  else
  {
    *a7 |= 1u;
  }
  v90 = v152;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v152 + 8) + 144LL));
  v91 = *(_QWORD *)(v90 + 8);
  v139 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v91 + 40LL) + 17626LL) || !(unsigned __int8)RoReferenceEx(&dword_1C01E5060) )
  {
    v92 = 0;
    a7[32] &= ~1u;
    *((_DWORD *)a7 + 9) = -1;
  }
  else
  {
    *((_DWORD *)a7 + 7) = 1;
    *((_DWORD *)a7 + 9) = IppGetRttEstimate(v119, v118, v7, &v139);
    RemoteContinent = GetRemoteContinent(&Buf2[8]);
    v121 = GetRemoteContinent(v7);
    v122 = RemoteContinent && v121 && RemoteContinent == v121;
    a7[32] = v122 | a7[32] & 0xFE;
    IppLocalityDereferenceGlobal();
    v92 = v139;
  }
  v148[2] = v92;
  v93 = *(_QWORD *)(v90 + 8);
  if ( *(int *)(v93 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v93 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v93 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v93);
  v94 = v137;
  *((_DWORD *)v137 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)v94 + 34) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v94 + 34, 0xFFFFFFFF) == 1 )
  {
    v123 = v137;
    v124 = (_DWORD *)v137[27];
    if ( v124 )
    {
      v125 = *((_DWORD *)v137 + 52);
      if ( v125 )
      {
        if ( !*((_BYTE *)v137 + 128) && !v124[29] && v125 > v124[30] )
          --v124[33];
        --*(_DWORD *)(v123[27] + 124);
      }
      IppDereferenceRoute(v123[27]);
      v123[27] = 0LL;
    }
    v126 = v64[28];
    if ( v126 )
    {
      if ( *v126 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v126);
      }
      else if ( *v126 == 1701736521 )
      {
        IppDereferenceNeighbor(v126);
      }
      v64[28] = 0LL;
    }
    if ( *v123 )
      IppDereferenceLocalAddress(*v123);
    v127 = (void *)v123[29];
    if ( v127 )
      ExFreePoolWithTag(v127, 0x676E7049u);
    FsbFree(v123);
  }
}
