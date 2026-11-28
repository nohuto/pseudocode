/*
 * XREFs of IppEvaluateSortInformation @ 0x1C0034160
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0033D74 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C002B7AC (CommonPrefixLength.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppFindWolContext @ 0x1C00A9668 (IppFindWolContext.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __m128i *v8; // rsi
  char *v11; // r14
  KIRQL v12; // r13
  char *v13; // r11
  __int64 v14; // rbx
  unsigned int v15; // edi
  char *v16; // r9
  unsigned int v17; // r10d
  __m128i *v18; // rax
  __int8 v19; // dl
  char v20; // cl
  __int64 v21; // rbx
  __int64 v22; // rdx
  bool v23; // zf
  __int64 result; // rax
  volatile signed __int32 ThreadObjectCompartmentId; // edi
  KIRQL v26; // r14
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  volatile signed __int32 *v29; // rbx
  const IN6_ADDR *v30; // rdi
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // ebx
  PVOID v34; // r13
  __int64 v35; // r15
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int Path; // ebx
  __int64 v40; // rdx
  char *v41; // rcx
  char v42; // r9
  __int64 v43; // rax
  unsigned int v44; // edx
  int *v45; // r8
  int *v46; // rax
  int v47; // eax
  int v48; // ecx
  _DWORD *v49; // r14
  unsigned int v50; // ebx
  __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r12
  char *v55; // r14
  KIRQL v56; // r15
  char *v57; // r11
  __int64 v58; // rbx
  unsigned int v59; // edi
  char *v60; // rdx
  unsigned int v61; // r10d
  char *v62; // r9
  char v63; // cl
  char v64; // al
  __int64 v65; // rax
  char v66; // al
  __int64 v67; // rbx
  KIRQL v68; // al
  unsigned int LockArray_high; // r14d
  KIRQL v70; // r15
  volatile signed __int32 *v71; // rdi
  __int64 v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rbx
  KIRQL v77; // al
  unsigned int v78; // r15d
  KIRQL v79; // r13
  volatile signed __int32 *v80; // r14
  __int64 v81; // r14
  _BYTE *v82; // r15
  __int64 v83; // r13
  unsigned int v84; // eax
  __int64 v85; // rbx
  volatile signed __int32 *v86; // rbx
  _QWORD *v87; // rbx
  char v88; // al
  __int64 v89; // rax
  __int64 v90; // rbx
  int v91; // ecx
  int *v92; // rax
  int v93; // ecx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 *v96; // r8
  __int64 v97; // rdx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r14
  unsigned int v101; // ebx
  int v102; // eax
  __int64 v103; // r13
  int v104; // eax
  _LIST_ENTRY *v105; // rbx
  KIRQL v106; // r15
  __int128 v107; // xmm6
  unsigned int v108; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v109; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v110; // rdi
  __m128i v111; // xmm0
  _LIST_ENTRY *Flink; // rcx
  __int64 v113; // r13
  __int64 v114; // r14
  unsigned int v115; // r8d
  unsigned int v116; // r8d
  unsigned int v117; // edx
  unsigned int v118; // eax
  unsigned int v119; // r8d
  __int64 v120; // rbx
  int v121; // edi
  int v122; // r8d
  unsigned __int8 v123; // al
  __m128i **v124; // rax
  __m128i v125; // xmm0
  __m128i *v126; // rcx
  int v127; // eax
  unsigned __int64 v128; // rcx
  char v129; // r9
  int v130; // r11d
  __int128 v131; // xmm0
  __int128 *v132; // rax
  __int128 v133; // xmm0
  __int64 v134; // rax
  __int128 v135; // xmm0
  unsigned int v136; // edi
  unsigned int v137; // eax
  bool v138; // al
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v141; // rdx
  __int16 v142; // ax
  unsigned __int16 v143; // r12
  unsigned __int16 v144; // si
  int v145; // r15d
  __int64 v146; // r8
  __int64 v147; // r8
  unsigned __int16 v148; // ax
  unsigned __int16 v149; // ax
  unsigned int v150; // eax
  int InterfaceScopeZoneInline; // eax
  int v152; // r8d
  int v153; // eax
  _QWORD *v154; // rbx
  __int64 WolContext; // rax
  int v156; // r9d
  int v157; // r11d
  int v158; // r11d
  int v159; // ebx
  char v160; // r9
  int v161; // r10d
  int v162; // [rsp+28h] [rbp-D8h]
  __int64 v163; // [rsp+40h] [rbp-C0h]
  _QWORD **v164; // [rsp+48h] [rbp-B8h]
  KIRQL v165; // [rsp+58h] [rbp-A8h]
  KIRQL v166; // [rsp+58h] [rbp-A8h]
  char v167; // [rsp+59h] [rbp-A7h] BYREF
  char v168[6]; // [rsp+5Ah] [rbp-A6h] BYREF
  __int64 v169; // [rsp+60h] [rbp-A0h]
  int v170; // [rsp+68h] [rbp-98h]
  KIRQL v171; // [rsp+6Ch] [rbp-94h]
  unsigned int v172; // [rsp+70h] [rbp-90h]
  int v173; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID Context; // [rsp+78h] [rbp-88h]
  _QWORD *v175; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v176; // [rsp+88h] [rbp-78h] BYREF
  __int64 v177; // [rsp+90h] [rbp-70h]
  int v178; // [rsp+98h] [rbp-68h] BYREF
  __int64 v179; // [rsp+A0h] [rbp-60h]
  int v180; // [rsp+A8h] [rbp-58h] BYREF
  int v181; // [rsp+ACh] [rbp-54h] BYREF
  int *v182; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v183; // [rsp+B8h] [rbp-48h] BYREF
  int *v184; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v185; // [rsp+C8h] [rbp-38h]
  unsigned int *v186; // [rsp+D0h] [rbp-30h]
  __m128i *v187; // [rsp+D8h] [rbp-28h]
  __int64 v188; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v189; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v190; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v191; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v192; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v193[3]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v194; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v202; // [rsp+1D8h] [rbp+D8h] BYREF
  _OWORD Buf1[3]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE Buf2[24]; // [rsp+210h] [rbp+110h] BYREF
  int v205; // [rsp+228h] [rbp+128h]
  __m128i v206; // [rsp+230h] [rbp+130h] BYREF
  __m128i v207; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v208[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v209[80]; // [rsp+280h] [rbp+180h] BYREF

  v7 = a7;
  v8 = (__m128i *)(a3 + 8);
  v179 = a4;
  v186 = a5;
  v11 = 0LL;
  v185 = a6;
  *(_QWORD *)&Buf2[16] = 0LL;
  v205 = 0;
  v177 = a3;
  v187 = (__m128i *)(a3 + 8);
  *(_OWORD *)Buf2 = 0x17uLL;
  Context = 0LL;
  *(_WORD *)a7 = 0;
  v12 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01BAD08);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01BAD08);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v195);
    _InterlockedIncrement(&dword_1C01BAD08);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
  }
  if ( !dword_1C01BAD10 )
    goto LABEL_278;
  v13 = (char *)qword_1C01BAD18;
  v14 = (unsigned int)dword_1C01BAD10;
  do
  {
    v15 = *((_DWORD *)v13 + 4);
    v16 = v13;
    v17 = v15;
    v18 = v8;
    if ( v15 <= 8 )
    {
LABEL_8:
      if ( (!v17 || (unsigned __int8)v18->m128i_i8[0] >> (8 - v17) == (unsigned __int8)*v16 >> (8 - v17))
        && (!v11 || *((_DWORD *)v11 + 4) < v15) )
      {
        v11 = v13;
      }
    }
    else
    {
      while ( 1 )
      {
        v19 = v18->m128i_i8[0];
        v18 = (__m128i *)((char *)v18 + 1);
        v20 = *v16++;
        if ( v19 != v20 )
          break;
        v17 -= 8;
        if ( v17 <= 8 )
          goto LABEL_8;
      }
    }
    v13 += 28;
    --v14;
  }
  while ( v14 );
  v7 = a7;
  if ( !v11 )
LABEL_278:
    v11 = (char *)&NullPrefixPolicy;
  v21 = *(_QWORD *)(v11 + 20);
  _InterlockedDecrement(&dword_1C01BAD08);
  v169 = v21;
  KeLowerIrql(v12);
  *(_DWORD *)(v7 + 8) = v21;
  v23 = v8->m128i_i16[0] == 0;
  v172 = HIDWORD(v21);
  if ( !v23
    || v8->m128i_i16[1]
    || v8->m128i_i16[2]
    || v8->m128i_i16[3]
    || v8->m128i_i16[4]
    || (result = 0xFFFFLL, v8->m128i_i16[5] != -1) )
  {
    v30 = (const IN6_ADDR *)v8;
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
    {
      *(_BYTE *)v7 |= 1u;
      return result;
    }
    if ( !*a2 )
    {
      ThreadObjectCompartmentId = *a1;
      if ( !*a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v22);
      v26 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01B0608);
      if ( !KeTestSpinLock(&qword_1C01B0600) )
      {
        _InterlockedDecrement(dword_1C01B0608);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v199);
        _InterlockedIncrement(dword_1C01B0608);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v199);
      }
      v27 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
      v28 = *v27;
      if ( *v27 == v27 )
      {
LABEL_281:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = (volatile signed __int32 *)(v28 - 3);
          if ( *((_DWORD *)v28 - 6) == ThreadObjectCompartmentId )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 )
            goto LABEL_281;
        }
        _InterlockedIncrement(v29 + 4);
      }
      _InterlockedDecrement(dword_1C01B0608);
      KeLowerIrql(v26);
      *a2 = v29;
      if ( !v29 )
      {
LABEL_282:
        result = a7;
        *(_BYTE *)a7 |= 1u;
        return result;
      }
    }
    a1 = *a2;
    v30 = (const IN6_ADDR *)((char *)&v8->m128i_u64[1] + 4);
  }
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)a1 + 15) + 168LL))(v30);
  v33 = *(_DWORD *)(v177 + 24);
  if ( (v33 & 0xF0000000) == 0x10000000 )
  {
    result = IppFindInterfaceByIndex(a1, v33 & 0xFFFFFFF, v31, v32);
    v34 = (PVOID)result;
    if ( !result )
    {
      *(_BYTE *)a7 |= 1u;
      return result;
    }
    v33 = 0;
  }
  else
  {
    v34 = Context;
  }
  v35 = *((_QWORD *)a1 + 15);
  v36 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v35 + 168))(v30);
  if ( v33 >> 28 )
  {
    if ( v33 >> 28 != v36 )
      goto LABEL_287;
  }
  else
  {
    v33 = v33 & 0xFFFFFFF | (v36 << 28);
  }
  if ( (v33 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v35 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v30) )
        goto LABEL_39;
    }
    else if ( v30->u.Byte[0] != 127 )
    {
      goto LABEL_39;
    }
    if ( (v33 & 0xFFFFFFF) == 0 )
    {
      v37 = v33 ^ *((_DWORD *)a1 + 3);
      goto LABEL_38;
    }
LABEL_287:
    result = a7;
    *(_BYTE *)a7 |= 1u;
    if ( v34 )
      return IppDereferenceInterface(v34);
    return result;
  }
  if ( (v33 & 0xFFFFFFF) != 0 )
    goto LABEL_287;
  v37 = *a1 ^ v33;
LABEL_38:
  v33 ^= v37 & 0xFFFFFFF;
LABEL_39:
  v38 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)a1 + 15) + 176LL))(v30);
  v170 = -1073741275;
  if ( !v38 )
    goto LABEL_292;
  if ( !v34 )
    goto LABEL_41;
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v34, v33 >> 28);
  if ( (v33 & 0xFFFFFFF) == 0 )
  {
    v33 ^= (v33 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
    goto LABEL_41;
  }
  if ( (v33 & 0xFFFFFFF) != InterfaceScopeZoneInline )
  {
LABEL_292:
    Path = -1073741305;
    goto LABEL_43;
  }
LABEL_41:
  v164 = &v175;
  v163 = 0LL;
  Path = IppFindOrCreatePath((_DWORD)a1, (_DWORD)v30, v33, (_DWORD)v34, 0LL);
  if ( Path == -1073741275 )
    Path = -1073741252;
LABEL_43:
  if ( v34 )
    IppDereferenceInterface(v34);
  if ( Path < 0 )
    goto LABEL_282;
  v23 = v8->m128i_i16[0] == 0;
  v40 = *v175;
  v177 = *v175;
  if ( !v23 || v8->m128i_i16[1] || v8->m128i_i16[2] || v8->m128i_i16[3] || v8->m128i_i16[4] || v8->m128i_i16[5] != -1 )
  {
    v124 = *(__m128i ***)(v40 + 16);
    Context = (PVOID)2;
    v125 = **v124;
    *(__m128i *)&Buf2[8] = v125;
    v44 = *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL);
    v205 = v44;
    if ( (unsigned __int8)_mm_cvtsi128_si32(v125) == 0xFF )
    {
      v128 = ((unsigned __int64)v125.m128i_i64[0] >> 8) & 0xF;
    }
    else
    {
      v126 = (__m128i *)&Buf2[8];
      if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
      {
        v207 = v125;
        v126 = &v207;
      }
      if ( (v126->m128i_i8[0] != -2 || (v126->m128i_i8[1] & 0xC0) != 0x80)
        && (v126->m128i_i16[0]
         || v126->m128i_i16[1]
         || v126->m128i_i16[2]
         || v126->m128i_i16[3]
         || v126->m128i_i16[4]
         || v126->m128i_i16[5]
         || v126->m128i_i16[6]
         || v126->m128i_i16[7] != 256) )
      {
        if ( v126->m128i_i8[0] != -2 || (v127 = 5, (v126->m128i_i8[1] & 0xC0) != 0xC0) )
          v127 = 14;
      }
      else
      {
        v127 = 2;
      }
      LODWORD(v128) = v127;
    }
    if ( !*(_WORD *)&Buf2[8]
      && !v125.m128i_i16[1]
      && !v125.m128i_i16[2]
      && !HIWORD(v125.m128i_i64[0])
      && !*(_WORD *)&Buf2[16]
      && __PAIR32__(*(unsigned __int16 *)&Buf2[18], 0) == *(unsigned __int16 *)&Buf2[20]
      && HIWORD(*(_QWORD *)&Buf2[16]) == 256
      || (_DWORD)v128 == 14 )
    {
      v44 = 0;
      v205 = 0;
    }
    if ( v44 >> 28 != (_DWORD)v128 )
      goto LABEL_62;
    goto LABEL_173;
  }
  v41 = **(char ***)(v40 + 16);
  *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
  v42 = *v41;
  *(_DWORD *)&Buf2[20] = *(_DWORD *)v41;
  v43 = *(_QWORD *)(v40 + 16);
  v173 = *(_DWORD *)&Buf2[20];
  v44 = *(_DWORD *)(v43 + 8);
  v205 = v44;
  if ( *(_DWORD *)&Buf2[20] == -1 )
  {
    Context = (PVOID)2;
    v48 = 2;
    goto LABEL_61;
  }
  v45 = &v173;
  v46 = &v173;
  if ( (Buf2[20] & 0xF0) == 0xE0 )
  {
    if ( ((unsigned __int8)&v173 & 3) != 0 )
    {
      v181 = *(_DWORD *)&Buf2[20];
      v46 = &v181;
    }
    v152 = *v46;
    v153 = *v46;
    Context = (PVOID)2;
    if ( (v153 & 0xFFFFFF) != 0xE0 )
    {
      if ( (_WORD)v152 == 0xFFEF )
      {
        v48 = 4;
      }
      else
      {
        v48 = 14;
        if ( (_BYTE)v152 == 0xEF )
          v48 = 5;
      }
      goto LABEL_59;
    }
    goto LABEL_246;
  }
  if ( ((unsigned __int8)&v173 & 3) != 0 )
  {
    v178 = *(_DWORD *)&Buf2[20];
    v45 = &v178;
  }
  v47 = *v45;
  Context = (PVOID)2;
  if ( (_BYTE)v47 == 127 || (_WORD)v47 == 0xFEA9 )
  {
LABEL_246:
    v48 = 2;
    goto LABEL_59;
  }
  v48 = 14;
LABEL_59:
  if ( v48 == 14 || v42 == 127 )
  {
    v44 = 0;
    v205 = 0;
  }
LABEL_61:
  if ( v44 >> 28 == v48 )
LABEL_173:
    v205 = v44 & 0xFFFFFFF;
LABEL_62:
  v49 = v186;
  v50 = 0;
  v51 = *v186;
  if ( (_DWORD)v51 )
  {
    while ( memcmp((const void *)(v179 + 28LL * v50), Buf2, 0x1CuLL) )
    {
      if ( ++v50 >= (unsigned int)v51 )
        goto LABEL_65;
    }
  }
  else
  {
LABEL_65:
    v52 = v179;
    v53 = 28 * v51;
    *(_OWORD *)(v53 + v179) = *(_OWORD *)Buf2;
    *(_QWORD *)(v53 + v52 + 16) = *(_QWORD *)&Buf2[16];
    *(_DWORD *)(v53 + v52 + 24) = v205;
    v50 = (*v49)++;
  }
  *v185 = v50;
  if ( *(_BYTE *)(*((_QWORD *)a1 + 15) + 17485LL) )
  {
    v54 = v177;
    *(_BYTE *)(a7 + 13) = 0;
  }
  else
  {
    v122 = 0;
    while ( v8->m128i_i8[v122] == Buf2[v122 + 8] )
    {
      if ( ++v122 == 16 )
      {
        v123 = 0x80;
        goto LABEL_176;
      }
    }
    v129 = 0;
    v130 = v8->m128i_u8[v122];
    if ( ((v130 ^ Buf2[v122 + 8]) & 0x80u) == 0 )
    {
      do
        ++v129;
      while ( ((1 << (7 - v129)) & v130) == ((1 << (7 - v129)) & (unsigned __int8)Buf2[v122 + 8]) );
    }
    v123 = v129 + 8 * v122;
LABEL_176:
    v54 = v177;
    *(_BYTE *)(a7 + 13) = v123;
    if ( (unsigned int)v123 > *(_DWORD *)(v54 + 156) )
      *(_BYTE *)(a7 + 13) = *(_BYTE *)(v54 + 156);
  }
  v55 = 0LL;
  v56 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01BAD08);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01BAD08);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v200);
    _InterlockedIncrement(&dword_1C01BAD08);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
  }
  if ( !dword_1C01BAD10 )
    goto LABEL_305;
  v57 = (char *)qword_1C01BAD18;
  v58 = (unsigned int)dword_1C01BAD10;
  do
  {
    v59 = *((_DWORD *)v57 + 4);
    v60 = &Buf2[8];
    v61 = v59;
    v62 = v57;
    if ( v59 <= 8 )
    {
LABEL_75:
      if ( (!v61 || (unsigned __int8)*v60 >> (8 - v61) == (unsigned __int8)*v62 >> (8 - v61))
        && (!v55 || *((_DWORD *)v55 + 4) < v59) )
      {
        v55 = v57;
      }
    }
    else
    {
      while ( 1 )
      {
        v63 = *v60++;
        v64 = *v62++;
        if ( v63 != v64 )
          break;
        v61 -= 8;
        if ( v61 <= 8 )
          goto LABEL_75;
      }
    }
    v57 += 28;
    --v58;
  }
  while ( v58 );
  if ( !v55 )
LABEL_305:
    v55 = (char *)&NullPrefixPolicy;
  v65 = *(_QWORD *)(v55 + 20);
  _InterlockedDecrement(&dword_1C01BAD08);
  v169 = v65;
  KeLowerIrql(v56);
  if ( v172 != -1 && v172 != HIDWORD(v169) && HIDWORD(v169) != -1 )
    *(_BYTE *)a7 |= 8u;
  v66 = *(_BYTE *)a7 ^ (*(_BYTE *)a7 ^ (2 * (*(_DWORD *)(*(_QWORD *)(v54 + 16) + 8LL) >> 28 != *(_BYTE *)(a7 + 12)))) & 2;
  *(_BYTE *)a7 = v66;
  if ( *(_DWORD *)(v54 + 104) != 4 )
    *(_BYTE *)a7 = v66 | 4;
  v67 = **(_QWORD **)(*v175 + 8LL) + 768LL;
  v68 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v70 = v68;
  v71 = (volatile signed __int32 *)(v67 + (((*(_DWORD *)(v67 + 8) & LockArray_high) + 1LL) << 6));
  _InterlockedIncrement(v71);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v67) )
  {
    _InterlockedDecrement(v71);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v67, &LockHandle);
    _InterlockedIncrement(v71);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v72 = v175[29];
  if ( v72 )
  {
    if ( *(_DWORD *)v72 == 1634496585 )
    {
      v146 = *(_QWORD *)(v72 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v146
                                        + (unsigned int)(*(_DWORD *)(v146 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v146 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v146 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v72 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v72 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v67 + 8) & LockArray_high) + 1LL) << 6) + v67));
  KeLowerIrql(v70);
  if ( v72 )
  {
    v73 = a7;
    *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 400LL);
    v74 = *(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL);
    v75 = *(_DWORD *)(v74 + 20) == 131;
    LOBYTE(v75) = *(_BYTE *)a7 & 0x7F | ((_BYTE)v75 << 7);
    *(_BYTE *)a7 = v75;
    if ( *(_DWORD *)v72 == 1701736521 )
    {
      if ( *(_BYTE *)(v72 + 68)
        || *(_DWORD *)(*(_QWORD *)(v72 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v72 + 8) + 395LL) & 8) != 0 )
      {
        *(_BYTE *)a7 = v75 | 1;
      }
      v76 = **(_QWORD **)(*v175 + 8LL) + 768LL;
      v77 = KfRaiseIrql(2u);
      v78 = HIDWORD(KeGetPcr()[1].LockArray);
      v79 = v77;
      v80 = (volatile signed __int32 *)(v76 + (((*(_DWORD *)(v76 + 8) & v78) + 1LL) << 6));
      _InterlockedIncrement(v80);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v76) )
      {
        _InterlockedDecrement(v80);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v196);
        _InterlockedIncrement(v80);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
      }
      v81 = v175[28];
      if ( v81 )
        _InterlockedIncrement((volatile signed __int32 *)(v81 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v76 + 8) & v78) + 1LL) << 6) + v76));
      KeLowerIrql(v79);
      if ( v81 )
      {
        memset(&v208[4], 0, 0x2CuLL);
        memset(&v209[4], 0, 0x44uLL);
        v82 = v208;
        if ( *(int **)(**(_QWORD **)(v72 + 8) + 120LL) != &Ipv4Global )
          v82 = v209;
        v83 = **(_QWORD **)(v81 + 48) + 192LL;
        v165 = KfRaiseIrql(2u);
        v84 = HIDWORD(KeGetPcr()[1].LockArray);
        v85 = (*(_DWORD *)(v83 + 8) & v84) + 1LL;
        v172 = v84;
        v86 = (volatile signed __int32 *)(v83 + (v85 << 6));
        _InterlockedIncrement(v86);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v83) )
        {
          _InterlockedDecrement(v86);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v83, &v197);
          _InterlockedIncrement(v86);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
        }
        v87 = *(_QWORD **)(v81 + 48);
        v179 = *(_QWORD *)(*v87 + 120LL);
        v88 = *(_BYTE *)(v81 + 28);
        if ( v88 < 0 )
        {
          v170 = 0;
          if ( (v88 & 1) == 0 )
          {
            v89 = *(_QWORD *)(v81 + 136);
            if ( v89 )
              v87 = *(_QWORD **)(v89 + 16);
          }
          v90 = v87[2];
          PtGetKey(v81, &v191, &v176);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v179 + 192))(
            v191,
            v176,
            &v182,
            &v167,
            &v184,
            v168);
          if ( (int *)v179 == &Ipv4Global )
          {
            v91 = *v182;
            v82[8] = v167;
            v92 = v184;
            *((_DWORD *)v82 + 1) = v91;
            *((_QWORD *)v82 + 4) = v90;
            v93 = *v92;
            v82[16] = v168[0];
            v94 = *(_QWORD *)(v81 + 48);
            *((_DWORD *)v82 + 3) = v93;
            v95 = *(_QWORD *)(v94 + 16);
            LODWORD(v94) = *(_DWORD *)(v81 + 152);
            *((_QWORD *)v82 + 3) = v95;
            *((_DWORD *)v82 + 10) = v94;
          }
          else
          {
            v131 = *(_OWORD *)v182;
            v82[20] = v167;
            v132 = (__int128 *)v184;
            *(_OWORD *)(v82 + 4) = v131;
            *((_QWORD *)v82 + 6) = v90;
            v133 = *v132;
            v82[38] = v168[0];
            v134 = *(_QWORD *)(v81 + 48);
            *(_OWORD *)(v82 + 22) = v133;
            v135 = *(_OWORD *)(v81 + 152);
            *((_QWORD *)v82 + 5) = *(_QWORD *)(v134 + 16);
            *(_OWORD *)(v82 + 56) = v135;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)((((*(_DWORD *)(v83 + 8) & v172) + 1LL) << 6) + v83));
        KeLowerIrql(v165);
        v73 = a7;
        if ( v170 < 0 )
        {
          *(_BYTE *)a7 |= 1u;
        }
        else
        {
          v96 = *(__int64 **)(v72 + 8);
          v75 = v209[20];
          v74 = *v96;
          if ( *(int **)(*v96 + 120) == &Ipv4Global )
            v75 = v208[8];
          if ( !(_BYTE)v75 && *((_DWORD *)v96 + 101) == 1 && *((char *)v96 + 395) >= 0 )
            *(_BYTE *)(a7 + 1) |= 1u;
        }
        v189 = v81;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v81 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v189);
      }
      else
      {
        v73 = a7;
      }
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v74, v75) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 8) + 40LL) + 40LL) & 0x1400) == 0x1400 )
      {
        v154 = v175;
        RtlAcquireReadLock((PKSPIN_LOCK)(*(_QWORD *)(*v175 + 8LL) + 376LL));
        WolContext = IppFindWolContext(*v154);
        if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
          *(_BYTE *)(a7 + 1) |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v154 + 8LL) + 384LL));
        KeLowerIrql(v171);
      }
      else
      {
        *(_BYTE *)(v73 + 1) |= 4u;
      }
    }
    if ( *(_DWORD *)v72 == 1634496585 )
    {
      if ( *(_DWORD *)(v72 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v72);
      }
      else
      {
        v147 = *(_QWORD *)(v72 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v147
                                          + (unsigned int)(*(_DWORD *)(v147 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v147 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v147 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v72);
        }
      }
    }
    else if ( *(_DWORD *)v72 == 1701736521 )
    {
      if ( *(_DWORD *)(v72 + 4) == 2 && (*(_BYTE *)(v72 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v72 + 8) + 308LL));
        v97 = *(_QWORD *)(*(_QWORD *)(v72 + 8) + 328LL);
        _InterlockedIncrement((volatile signed __int32 *)(v97 + 56));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v72, v97);
    }
    v98 = a7;
  }
  else
  {
    v98 = a7;
    *(_BYTE *)a7 |= 1u;
  }
  v99 = v177;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v177 + 8) + 144LL));
  v100 = *(_QWORD *)(v99 + 8);
  v101 = 0;
  do
  {
    v102 = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v98 + 32) &= ~1u;
      *(_DWORD *)(v98 + 36) = -1;
      goto LABEL_203;
    }
  }
  while ( v102 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
  v103 = a7;
  *(_DWORD *)(a7 + 28) = 1;
  do
  {
    v104 = LocalityGlobalState;
    if ( (LocalityGlobalState & 1) != 0 )
    {
      v121 = -1;
      goto LABEL_184;
    }
  }
  while ( v104 != _InterlockedCompareExchange(&LocalityGlobalState, LocalityGlobalState + 2, LocalityGlobalState) );
  v105 = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
  v106 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v100 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v100 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v100 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v100 + 376), &v201);
    _InterlockedIncrement((volatile signed __int32 *)(v100 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
  }
  v107 = *(_OWORD *)(v100 + 888);
  _InterlockedDecrement((volatile signed __int32 *)(v100 + 384));
  KeLowerIrql(v106);
  v166 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18);
  v194 = v107;
  v108 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v194, 16LL);
  v109 = RtlLookupEntryHashTable(&HashTable, v108, 0LL);
  v110 = v109;
  if ( !v109 || !LODWORD(v109[2].Signature) )
  {
    LOBYTE(v120) = 0;
    goto LABEL_180;
  }
  v109[2].Linkage.Flink = v105;
  v202 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  v111 = *v8;
  Flink = v110[3].Linkage.Flink;
  v169 = 0LL;
  v206 = v111;
  v113 = 0LL;
  if ( (int)PtGetLongestMatch(Flink, &v206, &v183) >= 0 )
  {
    do
    {
      v114 = v183;
      if ( !v183 )
        goto LABEL_226;
      if ( memcmp(v8, (const void *)(v183 + 8), 0x10uLL) >= 0 && memcmp(v8, (const void *)(v114 + 24), 0x10uLL) <= 0 )
      {
        v115 = 0;
        while ( v8->m128i_i8[v115] == *(_BYTE *)(v114 + v115 + 8) )
        {
          if ( ++v115 == 16 )
          {
            v116 = 128;
            goto LABEL_142;
          }
        }
        v156 = 0;
        v157 = v8->m128i_u8[v115];
        if ( ((v157 ^ *(_BYTE *)(v114 + v115 + 8)) & 0x80u) == 0 )
        {
          do
            ++v156;
          while ( (v157 & (1 << (7 - v156))) == (*(unsigned __int8 *)(v114 + v115 + 8) & (1 << (7 - v156))) );
        }
        v116 = v156 + 8 * v115;
LABEL_142:
        v117 = 0;
        while ( v8->m128i_i8[v117] == *(_BYTE *)(v114 + v117 + 24) )
        {
          if ( ++v117 == 16 )
          {
            v118 = 128;
            goto LABEL_146;
          }
        }
        v158 = 0;
        v159 = v8->m128i_u8[v117];
        if ( ((v159 ^ *(_BYTE *)(v114 + v117 + 24)) & 0x80u) == 0 )
        {
          do
            ++v158;
          while ( (v159 & (1 << (7 - v158))) == (*(unsigned __int8 *)(v114 + v117 + 24) & (1 << (7 - v158))) );
        }
        v118 = v158 + 8 * v117;
LABEL_146:
        if ( v116 < v118 )
        {
          LOBYTE(v120) = CommonPrefixLength((__int64)v8, v114 + 8, 16);
        }
        else
        {
          v119 = 0;
          while ( v8->m128i_i8[v119] == *(_BYTE *)(v114 + v119 + 24) )
          {
            if ( ++v119 == 16 )
            {
              LOBYTE(v120) = 0x80;
              goto LABEL_151;
            }
          }
          v160 = 0;
          v161 = v8->m128i_u8[v119];
          if ( ((v161 ^ *(_BYTE *)(v114 + v119 + 24)) & 0x80u) == 0 )
          {
            do
              ++v160;
            while ( (v161 & (1 << (7 - v160))) == (*(unsigned __int8 *)(v114 + v119 + 24) & (1 << (7 - v160))) );
          }
          LOBYTE(v120) = v160 + 8 * v119;
        }
LABEL_151:
        v121 = *(_DWORD *)(v114 + 40);
        v103 = a7;
        goto LABEL_181;
      }
    }
    while ( (int)PtGetNextShorterMatch(v110[3].Linkage.Flink, v114, &v183) >= 0 );
  }
  v142 = _mm_cvtsi128_si32(*v8);
  Buf1[0] = *v8;
  Buf1[1] = Buf1[0];
  if ( v142 || *(_DWORD *)((char *)Buf1 + 2) || WORD3(Buf1[0]) || DWORD2(Buf1[0]) != -65536 )
    LOWORD(Context) = 23;
  v180 = 1;
  memset(v193, 0, sizeof(v193));
  v143 = 0;
  v144 = 0;
  while ( 1 )
  {
    LOWORD(v162) = 0;
    v145 = PtEnumOverTable(v110[3].Linkage.Flink, 0LL, 0LL, v193, 0LL, v162, &v180, &v192, v163, v164);
    if ( !v180 )
      break;
    v120 = v192;
    if ( !v192 )
      break;
    if ( (__int64 *)v192 != &v202 )
    {
      if ( *(_WORD *)(v192 + 8)
        || *(_WORD *)(v192 + 10)
        || *(_WORD *)(v192 + 12)
        || *(_WORD *)(v192 + 14)
        || *(_WORD *)(v192 + 16)
        || *(_WORD *)(v192 + 18) != 0xFFFF )
      {
        if ( (_WORD)Context != 23 )
          goto LABEL_222;
      }
      else if ( (_WORD)Context != 2 )
      {
        goto LABEL_222;
      }
      if ( memcmp(Buf1, (const void *)(v192 + 24), 0x10uLL) <= 0 )
      {
        if ( memcmp(&Buf1[1], (const void *)(v120 + 8), 0x10uLL) >= 0 )
          break;
        v149 = CommonPrefixLength((__int64)&Buf1[1], v120 + 8, 16);
        if ( v113 && v149 <= v144 )
        {
          if ( v149 == v144 && memcmp((const void *)(v120 + 8), (const void *)(v113 + 8), 0x10uLL) < 0 )
            v113 = v120;
        }
        else
        {
          v144 = v149;
          v113 = v120;
        }
      }
      else
      {
        v148 = CommonPrefixLength((__int64)Buf1, v120 + 24, 16);
        if ( !v169 )
        {
          v143 = v148;
          v169 = v120;
          goto LABEL_223;
        }
        if ( v148 > v143 )
        {
          v143 = v148;
          v169 = v120;
          goto LABEL_223;
        }
        if ( v148 != v143 )
        {
          v120 = v169;
          goto LABEL_223;
        }
        if ( memcmp((const void *)(v120 + 24), (const void *)(v169 + 24), 0x10uLL) > 0 )
        {
          v169 = v120;
          goto LABEL_223;
        }
      }
    }
LABEL_222:
    v120 = v169;
LABEL_223:
    if ( v145 == -1073741197 )
      goto LABEL_224;
  }
  v120 = v169;
LABEL_224:
  v8 = v187;
  if ( v113 )
  {
    if ( v120 )
    {
      LODWORD(v120) = CommonPrefixLength((__int64)v187, v120 + 24, 16);
      v150 = CommonPrefixLength((__int64)v8, v113 + 8, 16);
      if ( (unsigned int)v120 > v150 )
      {
        v103 = a7;
        v121 = *(_DWORD *)(v169 + 40);
        goto LABEL_181;
      }
    }
    else
    {
      LOBYTE(v150) = CommonPrefixLength((__int64)v187, v113 + 8, 16);
    }
    v121 = *(_DWORD *)(v113 + 40);
    LOBYTE(v120) = v150;
    v103 = a7;
    goto LABEL_181;
  }
  if ( v120 )
  {
    LOBYTE(v120) = CommonPrefixLength((__int64)v187, v120 + 24, 16);
    v103 = a7;
    v121 = *(_DWORD *)(v169 + 40);
  }
  else
  {
LABEL_226:
    v103 = a7;
    LOBYTE(v120) = 0;
LABEL_180:
    v121 = 60000;
  }
LABEL_181:
  KeReleaseSpinLock(&qword_1C01BAE18, v166);
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
  v101 = v120 & 0x7F;
LABEL_184:
  v23 = *(_WORD *)&Buf2[8] == 0;
  *(_DWORD *)(v103 + 36) = v121;
  if ( v23
    && !*(_DWORD *)&Buf2[10]
    && __PAIR32__(*(unsigned __int16 *)&Buf2[14], 0) == *(unsigned __int16 *)&Buf2[16]
    && *(_WORD *)&Buf2[18] == 0xFFFF )
  {
    v136 = RegistryV4[Buf2[20]];
  }
  else if ( (int)PtGetLongestMatch(qword_1C01BAE20, &Buf2[8], &v188) < 0 )
  {
    v136 = 0;
  }
  else
  {
    v136 = *(_DWORD *)(v188 + 8);
  }
  if ( v8->m128i_i16[0]
    || v8->m128i_i16[1]
    || v8->m128i_i16[2]
    || v8->m128i_i16[3]
    || v8->m128i_i16[4]
    || v8->m128i_i16[5] != -1 )
  {
    if ( (int)PtGetLongestMatch(qword_1C01BAE20, v8, &v190) < 0 )
      v137 = 0;
    else
      v137 = *(_DWORD *)(v190 + 8);
  }
  else
  {
    v137 = RegistryV4[v8->m128i_u8[12]];
  }
  v138 = v136 && v137 && v136 == v137;
  *(_BYTE *)(v103 + 32) ^= (*(_BYTE *)(v103 + 32) ^ v138) & 1;
  if ( _InterlockedExchangeAdd(&LocalityGlobalState, 0xFFFFFFFE) == 3 )
    KeSetEvent(&Object, 0, 0);
LABEL_203:
  v139 = v177;
  v185[2] = v101;
  v140 = *(_QWORD *)(v139 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v140 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v140 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v140);
  v141 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = (__int64)v175;
  *((_DWORD *)v175 + 37) = (v141 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v141) >> 1)) >> 8;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(result + 144), 0xFFFFFFFF) == 1 )
    return IppCleanupPathPrimitive(v175);
  return result;
}
