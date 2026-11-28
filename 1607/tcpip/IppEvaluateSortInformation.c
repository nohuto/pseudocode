/*
 * XREFs of IppEvaluateSortInformation @ 0x1C00561C0
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0055DDC (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindWolContext @ 0x1C009202C (IppFindWolContext.c)
 *     CommonPrefixLength @ 0x1C00A4FDC (CommonPrefixLength.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     IppMatchRttRow @ 0x1C0169E04 (IppMatchRttRow.c)
 */

void __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        char *a7)
{
  __int64 v7; // r14
  __int64 *v8; // r13
  volatile signed __int32 *InterfaceByIndex; // r15
  char *v10; // rbx
  char *v11; // r9
  __int64 v12; // r12
  unsigned int v13; // esi
  char *v14; // r10
  unsigned int v15; // edx
  char *v16; // r11
  char v17; // cl
  char v18; // al
  int ThreadObjectCompartmentId; // esi
  KIRQL v20; // r12
  _QWORD **v21; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v23; // rbx
  __int64 v24; // r12
  IN6_ADDR *v25; // rsi
  unsigned int v26; // ebx
  __int64 v27; // r13
  int v28; // eax
  int v29; // r8d
  __int64 v30; // r12
  int v31; // eax
  BOOLEAN v32; // al
  int v33; // eax
  __int64 *v34; // r10
  int InterfaceScopeZoneInline; // eax
  int v36; // ebx
  __int64 v37; // rdx
  char *v38; // rcx
  char v39; // r9
  __int64 v40; // rax
  unsigned int v41; // edx
  int v42; // ecx
  __int64 *v43; // r8
  int *v44; // rax
  int v45; // r8d
  __m128i v46; // xmm0
  unsigned int v47; // r8d
  unsigned __int64 v48; // rcx
  __m128i *v49; // rcx
  int v50; // eax
  _DWORD *v51; // r15
  unsigned int v52; // ebx
  __int64 v53; // rsi
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned int v57; // r8d
  char v58; // al
  char v59; // r9
  int v60; // r11d
  __int64 *v61; // rbx
  KIRQL v62; // r12
  char *v63; // r9
  __int64 v64; // r15
  unsigned int v65; // esi
  char *v66; // r11
  unsigned int v67; // edx
  char *v68; // r10
  char v69; // cl
  char v70; // al
  __int64 *v71; // rdx
  char v72; // al
  __int64 v73; // rbx
  KIRQL v74; // al
  unsigned int LockArray_high; // r15d
  KIRQL v76; // r12
  __int64 v77; // rsi
  __int64 v78; // rsi
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 *v81; // r8
  int *v82; // r9
  char v83; // dl
  __int64 v84; // rcx
  __int64 v85; // rbx
  KIRQL v86; // al
  unsigned int v87; // r12d
  KIRQL v88; // r13
  __int64 v89; // r15
  __int64 v90; // r15
  _BYTE *v91; // r13
  __int64 v92; // r12
  unsigned int v93; // eax
  __int64 v94; // rbx
  __int64 v95; // rbx
  _QWORD *v96; // rcx
  char v97; // al
  __int64 v98; // rbx
  __int64 v99; // rbx
  int v100; // ecx
  int *v101; // rax
  int v102; // ecx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int128 v105; // xmm0
  __int128 *v106; // rax
  __int128 v107; // xmm0
  __int64 v108; // rax
  __int128 v109; // xmm0
  char *v110; // rbx
  __int64 WolContext; // rax
  char v112; // al
  __int64 v113; // r8
  __int64 *v114; // r12
  __int64 v115; // r15
  int v116; // ebx
  int v117; // eax
  int v118; // eax
  _LIST_ENTRY *v119; // rbx
  KIRQL v120; // r12
  __int128 v121; // xmm6
  KIRQL v122; // al
  KIRQL v123; // r12
  unsigned int v124; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v125; // rax
  __int64 matched; // rax
  __int64 v127; // rsi
  unsigned int v128; // ebx
  unsigned int v129; // eax
  int v130; // esi
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r15
  unsigned int v134; // eax
  int v135; // esi
  int v136; // ecx
  bool v137; // al
  __int64 v138; // rcx
  char *v139; // rdx
  __int64 v140; // [rsp+30h] [rbp-D8h]
  __int64 v141; // [rsp+38h] [rbp-D0h]
  __int64 v142; // [rsp+40h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+58h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+58h] [rbp-B0h]
  char v145; // [rsp+59h] [rbp-AFh] BYREF
  char v146[2]; // [rsp+5Ah] [rbp-AEh] BYREF
  unsigned int v147; // [rsp+5Ch] [rbp-ACh]
  KIRQL v148[8]; // [rsp+60h] [rbp-A8h] BYREF
  int *v149; // [rsp+68h] [rbp-A0h]
  __int64 v150; // [rsp+70h] [rbp-98h] BYREF
  char *v151; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v152; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v153; // [rsp+88h] [rbp-80h]
  __int64 v154; // [rsp+90h] [rbp-78h]
  __int64 v155; // [rsp+98h] [rbp-70h]
  int v156; // [rsp+A0h] [rbp-68h] BYREF
  int v157; // [rsp+A4h] [rbp-64h] BYREF
  int *v158; // [rsp+A8h] [rbp-60h] BYREF
  int *v159; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v160; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int *v161; // [rsp+C0h] [rbp-48h]
  __int64 v162; // [rsp+C8h] [rbp-40h]
  unsigned int *v163; // [rsp+D0h] [rbp-38h]
  __int64 v164; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v165; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v166; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v167; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v168; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v169; // [rsp+108h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+178h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+190h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE Buf2[24]; // [rsp+1C0h] [rbp+B8h] BYREF
  int v178; // [rsp+1D8h] [rbp+D0h]
  __m128i v179; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v180[56]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v181[80]; // [rsp+228h] [rbp+120h] BYREF

  v7 = a3 + 8;
  v149 = a1;
  v163 = a5;
  v8 = a2;
  InterfaceByIndex = 0LL;
  v161 = a6;
  v10 = 0LL;
  v155 = a4;
  v162 = a3;
  v153 = a2;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_QWORD *)&Buf2[16] = 0LL;
  v178 = 0;
  *(_WORD *)a7 = 0;
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_15;
  v11 = (char *)Src;
  v12 = (unsigned int)dword_1C01CBF50;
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
  v8 = v153;
  if ( !v10 )
LABEL_15:
    v10 = (char *)&NullPrefixPolicy;
  v154 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  KeLowerIrql(NewIrql);
  *((_DWORD *)a7 + 2) = v154;
  v147 = HIDWORD(v154);
  if ( *(_DWORD *)v7 || *(_WORD *)(v7 + 4) || *(_WORD *)(v7 + 6) || *(_WORD *)(v7 + 8) || *(_WORD *)(v7 + 10) != 0xFFFF )
  {
    v24 = (__int64)v149;
    v25 = (IN6_ADDR *)v7;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_22;
    if ( !*v8 )
    {
      ThreadObjectCompartmentId = *v149;
      if ( !*v149 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01C1540);
      if ( !KeTestSpinLock(&qword_1C01C1538) )
      {
        _InterlockedDecrement(&dword_1C01C1540);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v171);
        _InterlockedIncrement(&dword_1C01C1540);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
      }
      v21 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
      for ( i = *v21; ; i = (_QWORD *)*i )
      {
        if ( i == v21 )
        {
          v23 = 0LL;
          goto LABEL_33;
        }
        v23 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
          break;
      }
      _InterlockedIncrement(v23 + 8);
LABEL_33:
      _InterlockedDecrement(&dword_1C01C1540);
      KeLowerIrql(v20);
      *v8 = (__int64)v23;
      if ( !v23 )
        goto LABEL_22;
    }
    v24 = *v8;
    v25 = (IN6_ADDR *)(v7 + 12);
    v149 = (int *)*v8;
  }
  a7[12] = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v24 + 40) + 168LL))(v25);
  v26 = *(_DWORD *)(v162 + 24);
  if ( (v26 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(v24, v26 & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
LABEL_22:
      *a7 |= 1u;
      return;
    }
    v26 = 0;
  }
  v27 = *(_QWORD *)(v24 + 40);
  v28 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v27 + 168))(v25);
  if ( v26 >> 28 )
  {
    if ( v26 >> 28 != v28 )
      goto LABEL_290;
    v29 = 0xFFFFFFF;
  }
  else
  {
    v29 = 0xFFFFFFF;
    v26 = v26 & 0xFFFFFFF | (v28 << 28);
  }
  if ( (v26 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v26 & 0xFFFFFFF) == 0 )
    {
      v30 = (__int64)v149;
      v31 = *v149 ^ v26;
LABEL_47:
      v26 ^= v29 & v31;
      goto LABEL_56;
    }
    goto LABEL_290;
  }
  if ( *(_WORD *)(v27 + 28) == 23 )
  {
    v32 = IN6_IS_ADDR_LOOPBACK(v25);
  }
  else
  {
    if ( v25->u.Byte[0] == 127 )
      goto LABEL_53;
    v32 = 0;
  }
  if ( v32 )
  {
LABEL_53:
    if ( (v26 & v29) == 0 )
    {
      v30 = (__int64)v149;
      v31 = v26 ^ v149[7];
      goto LABEL_47;
    }
LABEL_290:
    *a7 |= 1u;
    if ( InterfaceByIndex )
      IppDereferenceInterface((PVOID)InterfaceByIndex);
    return;
  }
  v30 = (__int64)v149;
LABEL_56:
  v33 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v30 + 40) + 176LL))(v25);
  v34 = 0LL;
  LODWORD(v149) = -1073741275;
  if ( !v33 )
    goto LABEL_64;
  if ( InterfaceByIndex )
  {
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline((unsigned int *)InterfaceByIndex, v26 >> 28);
    if ( (v26 & 0xFFFFFFF) == 0 )
    {
      v26 ^= (v26 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
      goto LABEL_61;
    }
    if ( (v26 & 0xFFFFFFF) == InterfaceScopeZoneInline )
      goto LABEL_61;
LABEL_64:
    v36 = -1073741305;
    goto LABEL_65;
  }
LABEL_61:
  v36 = IppFindOrCreatePath(v30, v25, v26, (unsigned int *)InterfaceByIndex, (__int64)v34, v140, v141, v142, v34, &v151);
  if ( v36 == -1073741275 )
    v36 = -1073741252;
  v34 = 0LL;
LABEL_65:
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface((PVOID)InterfaceByIndex);
    v34 = 0LL;
  }
  if ( v36 < 0 )
    goto LABEL_22;
  v37 = *(_QWORD *)v151;
  v153 = *(__int64 **)v151;
  if ( *(_WORD *)v7 != (_WORD)v34
    || *(_WORD *)(v7 + 2) != (_WORD)v34
    || *(_WORD *)(v7 + 4) != (_WORD)v34
    || *(_WORD *)(v7 + 6) != (_WORD)v34
    || *(_WORD *)(v7 + 8) != (_WORD)v34
    || *(_WORD *)(v7 + 10) != 0xFFFF )
  {
    v46 = *(__m128i *)**(_QWORD **)(v37 + 16);
    *(__m128i *)&Buf2[8] = v46;
    v47 = *(_DWORD *)(*(_QWORD *)(v37 + 16) + 8LL);
    v178 = v47;
    if ( (unsigned __int8)_mm_cvtsi128_si32(v46) == 0xFF )
    {
      v48 = ((unsigned __int64)v46.m128i_i64[0] >> 8) & 0xF;
    }
    else
    {
      v49 = (__m128i *)&Buf2[8];
      if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
      {
        v179 = v46;
        v49 = &v179;
      }
      if ( v49->m128i_i8[0] == -2 && (v49->m128i_i8[1] & 0xC0) == 0x80
        || v49->m128i_i16[0] == (_WORD)v34
        && v49->m128i_i16[1] == (_WORD)v34
        && v49->m128i_i16[2] == (_WORD)v34
        && v49->m128i_i16[3] == (_WORD)v34
        && v49->m128i_i16[4] == (_WORD)v34
        && v49->m128i_i16[5] == (_WORD)v34
        && v49->m128i_i16[6] == (_WORD)v34
        && v49->m128i_i16[7] == 256 )
      {
        v50 = 2;
      }
      else if ( v49->m128i_i8[0] != -2 || (v50 = 5, (v49->m128i_i8[1] & 0xC0) != 0xC0) )
      {
        v50 = 14;
      }
      LODWORD(v48) = v50;
    }
    if ( *(_WORD *)&Buf2[8] == (_WORD)v34
      && !v46.m128i_i16[1]
      && !v46.m128i_i16[2]
      && !v46.m128i_i16[3]
      && *(_QWORD *)&Buf2[16] == ((unsigned __int16)v34 | 0x100000000000000LL)
      || (_DWORD)v48 == 14 )
    {
      v47 = (unsigned int)v34;
      v178 = (int)v34;
    }
    if ( v47 >> 28 == (_DWORD)v48 )
      v178 = v47 & 0xFFFFFFF;
    goto LABEL_123;
  }
  v38 = **(char ***)(v37 + 16);
  *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
  v39 = *v38;
  *(_DWORD *)&Buf2[20] = *(_DWORD *)v38;
  v40 = *(_QWORD *)(v37 + 16);
  LODWORD(v150) = *(_DWORD *)&Buf2[20];
  v41 = *(_DWORD *)(v40 + 8);
  v178 = v41;
  if ( *(_DWORD *)&Buf2[20] != -1 )
  {
    v43 = &v150;
    v44 = (int *)&v150;
    if ( (Buf2[20] & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v150 & 3) != 0 )
      {
        v156 = *(_DWORD *)&Buf2[20];
        v44 = &v156;
      }
      v45 = *v44;
      if ( (*v44 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v45 == 0xFFEF )
        {
          v42 = 4;
        }
        else
        {
          v42 = 14;
          if ( (_BYTE)v45 == 0xEF )
            v42 = 5;
        }
        goto LABEL_90;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v150 & 3) != 0 )
      {
        v157 = *(_DWORD *)&Buf2[20];
        v43 = (__int64 *)&v157;
      }
      if ( (unsigned __int16)*(_DWORD *)v43 != 0xFEA9 )
      {
        v42 = 14;
        if ( (unsigned __int8)*(_DWORD *)v43 != 127 )
          goto LABEL_90;
      }
    }
    v42 = 2;
LABEL_90:
    if ( v39 == 127 || v42 == 14 )
    {
      v41 = (unsigned int)v34;
      v178 = (int)v34;
    }
    goto LABEL_93;
  }
  v42 = 2;
LABEL_93:
  if ( v41 >> 28 == v42 )
    v178 = v41 & 0xFFFFFFF;
LABEL_123:
  v51 = v163;
  v52 = (unsigned int)v34;
  v53 = *v163;
  if ( (_DWORD)v53 )
  {
    while ( 1 )
    {
      v54 = memcmp((const void *)(v155 + 28LL * v52), Buf2, 0x1CuLL);
      v34 = 0LL;
      if ( !v54 )
        break;
      if ( ++v52 >= (unsigned int)v53 )
        goto LABEL_126;
    }
  }
  else
  {
LABEL_126:
    v55 = v155;
    v56 = 28 * v53;
    *(_OWORD *)(v56 + v155) = *(_OWORD *)Buf2;
    *(_QWORD *)(v56 + v55 + 16) = *(_QWORD *)&Buf2[16];
    *(_DWORD *)(v56 + v55 + 24) = v178;
    v52 = (*v51)++;
  }
  *v161 = v52;
  if ( *(_BYTE *)(*(_QWORD *)(v30 + 40) + 17609LL) == (_BYTE)v34 )
  {
    v57 = (unsigned int)v34;
    while ( *(_BYTE *)(v57 + v7) == Buf2[v57 + 8] )
    {
      if ( ++v57 == 16 )
      {
        v58 = 0x80;
        goto LABEL_135;
      }
    }
    v59 = (char)v34;
    v60 = *(unsigned __int8 *)(v57 + v7);
    if ( ((v60 ^ Buf2[v57 + 8]) & 0x80u) == 0 )
    {
      do
        ++v59;
      while ( ((1 << (7 - v59)) & v60) == ((1 << (7 - v59)) & (unsigned __int8)Buf2[v57 + 8]) );
    }
    v58 = v59 + 8 * v57;
    v34 = 0LL;
LABEL_135:
    a7[13] = v58;
    if ( *(_WORD *)v7 == (_WORD)v34
      && *(_WORD *)(v7 + 2) == (_WORD)v34
      && *(_WORD *)(v7 + 4) == (_WORD)v34
      && *(_WORD *)(v7 + 6) == (_WORD)v34
      && *(_WORD *)(v7 + 8) == (_WORD)v34
      && *(_WORD *)(v7 + 10) == 0xFFFF )
    {
      a7[13] = v58 - 96;
    }
    if ( (unsigned int)(unsigned __int8)a7[13] > *((_DWORD *)v153 + 39) )
      a7[13] = *((_BYTE *)v153 + 156);
  }
  else
  {
    a7[13] = (char)v34;
  }
  v61 = v34;
  v62 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01CBF48);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01CBF48);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v172);
    _InterlockedIncrement(&dword_1C01CBF48);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
  }
  if ( !dword_1C01CBF50 )
    goto LABEL_159;
  v63 = (char *)Src;
  v64 = (unsigned int)dword_1C01CBF50;
  do
  {
    v65 = *((_DWORD *)v63 + 4);
    v66 = &Buf2[8];
    v67 = v65;
    v68 = v63;
    if ( v65 <= 8 )
    {
LABEL_152:
      if ( (!v67 || (unsigned __int8)*v66 >> (8 - v67) == (unsigned __int8)*v68 >> (8 - v67))
        && (!v61 || *((_DWORD *)v61 + 4) < v65) )
      {
        v61 = (__int64 *)v63;
      }
    }
    else
    {
      while ( 1 )
      {
        v69 = *v66++;
        v70 = *v68++;
        if ( v69 != v70 )
          break;
        v67 -= 8;
        if ( v67 <= 8 )
          goto LABEL_152;
      }
    }
    v63 += 28;
    --v64;
  }
  while ( v64 );
  if ( !v61 )
LABEL_159:
    v61 = (__int64 *)&NullPrefixPolicy;
  v154 = *(__int64 *)((char *)v61 + 20);
  _InterlockedDecrement(&dword_1C01CBF48);
  KeLowerIrql(v62);
  if ( v147 != -1 && HIDWORD(v154) != -1 && v147 != HIDWORD(v154) )
    *a7 |= 8u;
  v71 = v153;
  v72 = *a7 ^ (*a7 ^ (2 * (*(_DWORD *)(v153[2] + 8) >> 28 != a7[12]))) & 2;
  *a7 = v72;
  if ( *((_DWORD *)v71 + 26) != 4 )
    *a7 = v72 | 4;
  v73 = **(_QWORD **)(*(_QWORD *)v151 + 8LL) + 768LL;
  v74 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v76 = v74;
  v77 = ((*(_DWORD *)(v73 + 8) & LockArray_high) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v77 + v73));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v73) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v77 + v73));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v73, &v173);
    _InterlockedIncrement((volatile signed __int32 *)(v77 + v73));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v173);
  }
  v78 = *((_QWORD *)v151 + 28);
  if ( v78 )
  {
    if ( *(_DWORD *)v78 == 1634496585 )
    {
      v79 = *(_QWORD *)(v78 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v79
                                        + (unsigned int)(*(_DWORD *)(v79 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v79 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v79 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v78 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v78 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v73 + 8) & LockArray_high) + 1LL) << 6) + v73));
  KeLowerIrql(v76);
  if ( v78 )
  {
    v83 = *a7;
    *((_DWORD *)a7 + 1) = *(_DWORD *)(*(_QWORD *)(v78 + 8) + 408LL);
    v84 = *(_QWORD *)(*(_QWORD *)(v78 + 8) + 40LL);
    LOBYTE(v80) = ((*(_DWORD *)(v84 + 20) == 131) << 7) | v83 & 0x7F;
    *a7 = v80;
    if ( *(_DWORD *)v78 == 1701736521 )
    {
      if ( *(_BYTE *)(v78 + 68)
        || *(_DWORD *)(*(_QWORD *)(v78 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v78 + 8) + 403LL) & 8) != 0 )
      {
        *a7 = v80 | 1;
      }
      v85 = **(_QWORD **)(*(_QWORD *)v151 + 8LL) + 768LL;
      v86 = KfRaiseIrql(2u);
      v87 = HIDWORD(KeGetPcr()[1].LockArray);
      v88 = v86;
      v89 = ((*(_DWORD *)(v85 + 8) & v87) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)(v89 + v85));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v85) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v89 + v85));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v85, &v174);
        _InterlockedIncrement((volatile signed __int32 *)(v89 + v85));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
      }
      v90 = *((_QWORD *)v151 + 27);
      if ( v90 )
        _InterlockedIncrement((volatile signed __int32 *)(v90 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v85 + 8) & v87) + 1LL) << 6) + v85));
      KeLowerIrql(v88);
      if ( v90 )
      {
        memset(&v180[4], 0, 0x2CuLL);
        memset(&v181[4], 0, 0x44uLL);
        v91 = v180;
        if ( *(int **)(**(_QWORD **)(v78 + 8) + 40LL) != &Ipv4Global )
          v91 = v181;
        v92 = **(_QWORD **)(v90 + 48) + 192LL;
        NewIrqla = KfRaiseIrql(2u);
        v93 = HIDWORD(KeGetPcr()[1].LockArray);
        v94 = (*(_DWORD *)(v92 + 8) & v93) + 1LL;
        v147 = v93;
        v95 = v94 << 6;
        _InterlockedIncrement((volatile signed __int32 *)(v95 + v92));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v92) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v95 + v92));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v92, &v175);
          _InterlockedIncrement((volatile signed __int32 *)(v95 + v92));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
        }
        v96 = *(_QWORD **)(v90 + 48);
        v155 = *(_QWORD *)(*v96 + 40LL);
        v97 = *(_BYTE *)(v90 + 28);
        if ( v97 < 0 )
        {
          LODWORD(v149) = 0;
          if ( (v97 & 1) != 0 || (v98 = *(_QWORD *)(v90 + 136)) == 0 )
            v99 = v96[2];
          else
            v99 = *(_QWORD *)(*(_QWORD *)(v98 + 16) + 16LL);
          PtGetKey(v90, &v164, &v152);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v155 + 192))(
            v164,
            v152,
            &v158,
            &v145,
            &v159,
            v146);
          if ( (int *)v155 == &Ipv4Global )
          {
            v100 = *v158;
            v91[8] = v145;
            v101 = v159;
            *((_DWORD *)v91 + 1) = v100;
            *((_QWORD *)v91 + 4) = v99;
            v102 = *v101;
            v91[16] = v146[0];
            v103 = *(_QWORD *)(v90 + 48);
            *((_DWORD *)v91 + 3) = v102;
            v104 = *(_QWORD *)(v103 + 16);
            LODWORD(v103) = *(_DWORD *)(v90 + 152);
            *((_QWORD *)v91 + 3) = v104;
            *((_DWORD *)v91 + 10) = v103;
          }
          else
          {
            v105 = *(_OWORD *)v158;
            v91[20] = v145;
            v106 = (__int128 *)v159;
            *(_OWORD *)(v91 + 4) = v105;
            *((_QWORD *)v91 + 6) = v99;
            v107 = *v106;
            v91[38] = v146[0];
            v108 = *(_QWORD *)(v90 + 48);
            *(_OWORD *)(v91 + 22) = v107;
            v109 = *(_OWORD *)(v90 + 152);
            *((_QWORD *)v91 + 5) = *(_QWORD *)(v108 + 16);
            *(_OWORD *)(v91 + 56) = v109;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v92 + 8) & v147) + 1LL) << 6) + v92));
        KeLowerIrql(NewIrqla);
        if ( (int)v149 < 0 )
        {
          *a7 |= 1u;
        }
        else
        {
          v81 = *(__int64 **)(v78 + 8);
          v82 = &Ipv4Global;
          v80 = v181[20];
          v84 = *v81;
          if ( *(int **)(*v81 + 40) == &Ipv4Global )
            v80 = v180[8];
          if ( !(_BYTE)v80 && *((_DWORD *)v81 + 103) == 1 && *((char *)v81 + 403) >= 0 )
            a7[1] |= 1u;
        }
        v165 = v90;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v90 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v165);
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v84, v80, v81, v82) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 8) + 40LL) + 40LL) & 0x1400) == 0x1400 )
      {
        v110 = v151;
        RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v151 + 8LL) + 384LL), v148);
        WolContext = IppFindWolContext(*(_QWORD *)v110);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
          a7[1] |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v110 + 8LL) + 392LL));
        KeLowerIrql(v148[0]);
      }
      else
      {
        a7[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v78 == 1634496585 )
    {
      if ( *(_DWORD *)(v78 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v78);
      }
      else
      {
        v113 = *(_QWORD *)(v78 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v113
                                          + (unsigned int)(*(_DWORD *)(v113 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v113 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v113 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v78);
        }
      }
    }
    else if ( *(_DWORD *)v78 == 1701736521 )
    {
      if ( *(_DWORD *)(v78 + 4) == 2 )
      {
        v112 = *(_BYTE *)(v78 + 69);
        if ( (v112 & 1) == 0 && (v112 & 8) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v78 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v78 + 8) + 336LL) + 56LL));
        }
      }
      if ( *(int *)(v78 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v78 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v78);
    }
  }
  else
  {
    *a7 |= 1u;
  }
  v114 = v153;
  _InterlockedIncrement((volatile signed __int32 *)(v153[1] + 144));
  v115 = v114[1];
  v116 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v115 + 40LL) + 17610LL) )
  {
    do
    {
      v117 = LocalityGlobalState;
      if ( (LocalityGlobalState & 1) != 0 )
        goto LABEL_281;
    }
    while ( v117 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
    *((_DWORD *)a7 + 7) = 1;
    do
    {
      v118 = LocalityGlobalState;
      if ( (LocalityGlobalState & 1) != 0 )
      {
        v130 = -1;
        goto LABEL_258;
      }
    }
    while ( v118 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
    v119 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
    v120 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v115 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v115 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v115 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v115 + 384), &v176);
      _InterlockedIncrement((volatile signed __int32 *)(v115 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
    }
    v121 = *(_OWORD *)(v115 + 896);
    _InterlockedDecrement((volatile signed __int32 *)(v115 + 392));
    KeLowerIrql(v120);
    v122 = KeAcquireSpinLockRaiseToDpc(&qword_1C01CC058);
    v169 = v121;
    v123 = v122;
    v124 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v169, 16LL);
    v125 = RtlLookupEntryHashTable(&HashTable, v124, 0LL);
    if ( v125 && LODWORD(v125[2].Signature) )
    {
      v125[2].Linkage.Flink = v119;
      matched = IppMatchRttRow(v125, v7, &v160, &v166);
      v127 = matched;
      if ( matched )
      {
        v128 = CommonPrefixLength(v7, matched + 24, 16LL);
        v129 = CommonPrefixLength(v7, v127 + 8, 16LL);
        if ( v129 < v128 )
          LOBYTE(v128) = v129;
        goto LABEL_243;
      }
      v127 = v166;
      if ( v166 )
      {
        v133 = v160;
        v132 = v7;
        if ( !v160 )
        {
          v131 = v166 + 8;
          goto LABEL_249;
        }
        v128 = CommonPrefixLength(v7, v160 + 24, 16LL);
        v134 = CommonPrefixLength(v7, v127 + 8, 16LL);
        if ( v128 <= v134 )
          goto LABEL_250;
        v130 = *(_DWORD *)(v133 + 40);
LABEL_254:
        KeReleaseSpinLock(&qword_1C01CC058, v123);
        if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
          KeSetEvent(&Object, 0, 0);
        v114 = v153;
        v116 = v128 & 0x7F;
LABEL_258:
        *((_DWORD *)a7 + 9) = v130;
        if ( !*(_DWORD *)&Buf2[8]
          && __PAIR32__(*(unsigned __int16 *)&Buf2[12], 0) == *(unsigned __int16 *)&Buf2[14]
          && *(_DWORD *)&Buf2[16] == -65536 )
        {
          v135 = RegistryV4[Buf2[20]];
        }
        else if ( (int)PtGetLongestMatch(qword_1C01CC060, &Buf2[8], &v167) < 0 )
        {
          v135 = 0;
        }
        else
        {
          v135 = *(_DWORD *)(v167 + 8);
        }
        if ( *(_WORD *)v7
          || *(_WORD *)(v7 + 2)
          || *(_WORD *)(v7 + 4)
          || *(_WORD *)(v7 + 6)
          || *(_WORD *)(v7 + 8)
          || *(_WORD *)(v7 + 10) != 0xFFFF )
        {
          if ( (int)PtGetLongestMatch(qword_1C01CC060, v7, &v168) < 0 )
            v136 = 0;
          else
            v136 = *(_DWORD *)(v168 + 8);
        }
        else
        {
          v136 = RegistryV4[*(unsigned __int8 *)(v7 + 12)];
        }
        v137 = v135 && v136 && v135 == v136;
        a7[32] ^= (a7[32] ^ v137) & 1;
        if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
          KeSetEvent(&Object, 0, 0);
        goto LABEL_282;
      }
      v127 = v160;
      if ( v160 )
      {
        v131 = v160 + 24;
        v132 = v7;
LABEL_249:
        LOBYTE(v134) = CommonPrefixLength(v132, v131, 16LL);
LABEL_250:
        LOBYTE(v128) = v134;
LABEL_243:
        v130 = *(_DWORD *)(v127 + 40);
        goto LABEL_254;
      }
    }
    LOBYTE(v128) = 0;
    v130 = 60000;
    goto LABEL_254;
  }
LABEL_281:
  a7[32] &= ~1u;
  *((_DWORD *)a7 + 9) = -1;
LABEL_282:
  v161[2] = v116;
  v138 = v114[1];
  if ( *(int *)(v138 + 144) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v138 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v138 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v138);
  v139 = v151;
  *((_DWORD *)v151 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)v139 + 34) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v139 + 34, 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(v151);
    FsbFree(v151);
  }
}
