/*
 * XREFs of IppEvaluateSortInformation @ 0x1C0025170
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0021960 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindWolContext @ 0x1C0004F74 (IppFindWolContext.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppEvaluateSortInformation(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        _WORD *a7)
{
  _WORD *v7; // rbx
  _WORD *v8; // rdi
  volatile signed __int32 *InterfaceByIndex; // r13
  char *v12; // rsi
  KIRQL v13; // r14
  char *v14; // r10
  __int64 v15; // r11
  unsigned int v16; // edx
  char *v17; // r9
  unsigned int v18; // ebx
  char *v19; // r8
  char v20; // cl
  char v21; // al
  __int64 result; // rax
  _WORD *v23; // rsi
  unsigned int v24; // ebx
  __int64 v25; // r15
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int Path; // ebx
  __int64 v30; // r15
  __int64 v31; // rcx
  __m128i *v32; // rax
  unsigned int v33; // ebx
  __m128i v34; // xmm1
  __m128i *v35; // rcx
  int v36; // eax
  unsigned __int64 v37; // rcx
  char **v38; // rdx
  char *v39; // rcx
  char v40; // r8
  int *v41; // rdx
  int v42; // edx
  unsigned int v43; // esi
  __int64 v44; // r14
  __int64 v45; // rax
  __int64 v46; // xmm1_8
  __int64 v47; // rcx
  __int64 v48; // r8
  unsigned __int8 v49; // cl
  unsigned __int8 v50; // dl
  char v51; // al
  _BYTE *v52; // r12
  char *v53; // rdi
  KIRQL v54; // si
  char *v55; // r10
  __int64 v56; // r11
  unsigned int v57; // r8d
  char *v58; // rax
  unsigned int v59; // ebx
  char *v60; // r9
  char v61; // dl
  char v62; // cl
  char v63; // dl
  char v64; // dl
  __int64 v65; // rbx
  KIRQL v66; // r14
  unsigned int LockArray_high; // esi
  volatile signed __int32 *v68; // rdi
  __int64 *v69; // r15
  __int64 v70; // rdi
  __int64 v71; // r8
  char v72; // al
  char v73; // dl
  __int64 v74; // r8
  __int64 v75; // rdx
  bool v76; // zf
  int ThreadObjectCompartmentId; // esi
  KIRQL v78; // r14
  _QWORD **v79; // rcx
  _QWORD *v80; // rax
  volatile signed __int32 *v81; // rbx
  __int64 v82; // rbx
  KIRQL v83; // r12
  unsigned int v84; // r15d
  volatile signed __int32 *v85; // rsi
  __int64 v86; // rsi
  _BYTE *v87; // r13
  __int64 v88; // r15
  KIRQL v89; // al
  unsigned int v90; // ecx
  unsigned int v91; // ebx
  volatile signed __int32 *v92; // rbx
  _QWORD *v93; // rcx
  __int64 v94; // r12
  char v95; // al
  __int64 v96; // rbx
  __int64 v97; // rbx
  int v98; // ecx
  int *v99; // rax
  int v100; // ecx
  __int64 v101; // rax
  __int64 v102; // rcx
  KIRQL v103; // cl
  __int64 v104; // r8
  char v105; // dl
  char v106; // r9
  __int128 v107; // xmm0
  __int128 *v108; // rax
  __int128 v109; // xmm0
  __int64 v110; // rax
  __int128 v111; // xmm0
  int InterfaceScopeZoneInline; // eax
  int v113; // ecx
  __int64 *v114; // rbx
  __int64 *WolContext; // rax
  __int64 *v116; // rbx
  _DWORD *v117; // rax
  unsigned int v118; // ecx
  _DWORD *v119; // rcx
  void *v120; // rcx
  char v121; // [rsp+50h] [rbp-B0h] BYREF
  char v122; // [rsp+51h] [rbp-AFh] BYREF
  KIRQL v123; // [rsp+52h] [rbp-AEh]
  KIRQL v124[5]; // [rsp+53h] [rbp-ADh] BYREF
  _BYTE *v125; // [rsp+58h] [rbp-A8h]
  __int64 *v126; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v127[2]; // [rsp+68h] [rbp-98h] BYREF
  int v128; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 *v129; // [rsp+70h] [rbp-90h]
  __int64 v130; // [rsp+78h] [rbp-88h]
  __int64 v131; // [rsp+80h] [rbp-80h]
  int v132; // [rsp+88h] [rbp-78h]
  int v133; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v134; // [rsp+90h] [rbp-70h]
  __int64 v135; // [rsp+98h] [rbp-68h]
  _DWORD *v136; // [rsp+A0h] [rbp-60h]
  int *v137; // [rsp+A8h] [rbp-58h] BYREF
  int *v138; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v139; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v140; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v141; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+140h] [rbp+40h] BYREF
  _BYTE Buf2[24]; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v148; // [rsp+170h] [rbp+70h]
  __m128i v149; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v150[56]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v151[80]; // [rsp+1C0h] [rbp+C0h] BYREF

  v7 = a7;
  v8 = (_WORD *)(a3 + 8);
  v135 = a4;
  v136 = a5;
  v134 = a6;
  InterfaceByIndex = 0LL;
  *a7 = 0;
  v12 = 0LL;
  v130 = a3;
  v125 = a7;
  *(_OWORD *)Buf2 = 0x17uLL;
  *(_QWORD *)&Buf2[16] = 0LL;
  v148 = 0;
  v13 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v141);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v141);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_215;
  v14 = (char *)Src;
  v15 = (unsigned int)dword_1C01F3010;
  do
  {
    v16 = *((_DWORD *)v14 + 4);
    v17 = v14;
    v18 = v16;
    v19 = (char *)v8;
    if ( v16 <= 8 )
    {
LABEL_8:
      if ( (!v16 || (unsigned __int8)*v19 >> (8 - v16) == (unsigned __int8)*v17 >> (8 - v16))
        && (!v12 || *((_DWORD *)v12 + 4) < v18) )
      {
        v12 = v14;
      }
    }
    else
    {
      while ( 1 )
      {
        v20 = *v19++;
        v21 = *v17++;
        if ( v20 != v21 )
          break;
        v16 -= 8;
        if ( v16 <= 8 )
          goto LABEL_8;
      }
    }
    v14 += 28;
    --v15;
  }
  while ( v15 );
  v7 = v125;
  if ( !v12 )
LABEL_215:
    v12 = (char *)&NullPrefixPolicy;
  v131 = *(_QWORD *)(v12 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  KeLowerIrql(v13);
  *((_DWORD *)v7 + 2) = v131;
  LODWORD(v129) = HIDWORD(v131);
  result = 0xFFFFLL;
  if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] != 0xFFFF )
  {
    v23 = v8;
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
      ThreadObjectCompartmentId = *(_DWORD *)a1;
      if ( !*(_DWORD *)a1 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v78 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E8550);
      if ( !KeTestSpinLock(&qword_1C01E8548) )
      {
        _InterlockedDecrement(&dword_1C01E8550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v142);
        _InterlockedIncrement(&dword_1C01E8550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
      }
      v79 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
      v80 = *v79;
      if ( *v79 == v79 )
      {
LABEL_218:
        v81 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v81 = (volatile signed __int32 *)(v80 - 6);
          if ( *((_DWORD *)v80 - 12) == ThreadObjectCompartmentId )
            break;
          v80 = (_QWORD *)*v80;
          if ( v80 == v79 )
            goto LABEL_218;
        }
        _InterlockedIncrement(v81 + 8);
      }
      _InterlockedDecrement(&dword_1C01E8550);
      KeLowerIrql(v78);
      *a2 = (__int64)v81;
      if ( !v81 )
        goto LABEL_179;
      v7 = v125;
    }
    a1 = *a2;
    v23 = v8 + 6;
  }
  *((_BYTE *)v7 + 12) = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(a1 + 40) + 168LL))(v23);
  v24 = *(_DWORD *)(v130 + 24);
  if ( (v24 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a1, v24 & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
LABEL_179:
      result = (__int64)v125;
      *v125 |= 1u;
      return result;
    }
    v24 = 0;
  }
  v25 = *(_QWORD *)(a1 + 40);
  v26 = (*(__int64 (__fastcall **)(_WORD *))(v25 + 168))(v23);
  if ( v24 >> 28 )
  {
    if ( v24 >> 28 != v26 )
      goto LABEL_220;
  }
  else
  {
    v24 = v24 & 0xFFFFFFF | (v26 << 28);
  }
  if ( (v24 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v27 = *(_DWORD *)a1 ^ v24;
LABEL_20:
      v24 ^= v27 & 0xFFFFFFF;
      goto LABEL_21;
    }
    goto LABEL_220;
  }
  if ( *(_WORD *)(v25 + 28) != 23 )
  {
    if ( *(_BYTE *)v23 != 127 )
      goto LABEL_21;
LABEL_181:
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v27 = v24 ^ *(_DWORD *)(a1 + 28);
      goto LABEL_20;
    }
LABEL_220:
    result = (__int64)v125;
    *v125 |= 1u;
    if ( InterfaceByIndex )
      return IppDereferenceInterface((PVOID)InterfaceByIndex);
    return result;
  }
  if ( !*v23 && !v23[1] && !v23[2] && !v23[3] && !v23[4] && !v23[5] && !v23[6] && v23[7] == 256 )
    goto LABEL_181;
LABEL_21:
  v28 = (*(__int64 (__fastcall **)(_WORD *))(*(_QWORD *)(a1 + 40) + 176LL))(v23);
  LODWORD(v130) = -1073741275;
  if ( !v28 )
  {
LABEL_223:
    Path = -1073741305;
    goto LABEL_25;
  }
  if ( !InterfaceByIndex )
    goto LABEL_23;
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v24 >> 28);
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    if ( (v24 & 0xFFFFFFF) != InterfaceScopeZoneInline )
      goto LABEL_223;
  }
  else
  {
    v24 ^= (v24 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
  }
LABEL_23:
  Path = IppFindOrCreatePath(a1, (_DWORD)v23, v24, (_DWORD)InterfaceByIndex, 0LL);
  if ( Path == -1073741275 )
    Path = -1073741252;
LABEL_25:
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( Path < 0 )
    goto LABEL_179;
  v30 = *v126;
  if ( !*v8 && !v8[1] && !v8[2] && !v8[3] && !v8[4] && v8[5] == 0xFFFF )
  {
    v38 = *(char ***)(v30 + 16);
    v39 = *v38;
    v33 = *((_DWORD *)v38 + 2);
    *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
    v148 = v33;
    v40 = *v39;
    *(_WORD *)&Buf2[21] = *(_WORD *)(v39 + 1);
    Buf2[23] = v39[3];
    Buf2[20] = v40;
    v128 = *(_DWORD *)&Buf2[20];
    if ( *(_DWORD *)&Buf2[20] == -1 )
    {
      v42 = 2;
      goto LABEL_58;
    }
    v41 = &v128;
    if ( (Buf2[20] & 0xF0) == 0xE0 )
    {
      v113 = v132;
      if ( ((unsigned __int64)&v128 & 3) != 0 )
        v113 = *(_DWORD *)&Buf2[20];
      v132 = v113;
      if ( ((unsigned __int64)&v128 & 3) == 0 )
        v113 = *(_DWORD *)&Buf2[20];
      if ( (v113 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v113 == 0xFFEF )
        {
          v42 = 4;
        }
        else
        {
          v42 = 14;
          if ( (_BYTE)v113 == 0xEF )
            v42 = 5;
        }
        goto LABEL_56;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v128 & 3) != 0 )
      {
        v133 = *(_DWORD *)&Buf2[20];
        v41 = &v133;
      }
      if ( (unsigned __int8)*v41 != 127 && (unsigned __int16)*v41 != 0xFEA9 )
      {
        v42 = 14;
LABEL_56:
        if ( v42 == 14 || v40 == 127 )
        {
          v33 = 0;
          v148 = 0;
        }
LABEL_58:
        if ( v33 >> 28 != v42 )
          goto LABEL_59;
        goto LABEL_41;
      }
    }
    v42 = 2;
    goto LABEL_56;
  }
  v31 = *(_QWORD *)(v30 + 16);
  v32 = *(__m128i **)v31;
  v33 = *(_DWORD *)(v31 + 8);
  v148 = v33;
  v34 = *v32;
  LOBYTE(v32) = _mm_cvtsi128_si32(*v32);
  *(__m128i *)&Buf2[8] = v34;
  if ( (_BYTE)v32 == 0xFF )
  {
    v37 = ((unsigned __int64)v34.m128i_i64[0] >> 8) & 0xF;
  }
  else
  {
    v35 = (__m128i *)&Buf2[8];
    if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
    {
      v149 = v34;
      v35 = &v149;
    }
    if ( (v35->m128i_i8[0] != -2 || (v35->m128i_i8[1] & 0xC0) != 0x80)
      && (v35->m128i_i16[0]
       || v35->m128i_i16[1]
       || v35->m128i_i16[2]
       || v35->m128i_i16[3]
       || v35->m128i_i16[4]
       || v35->m128i_i16[5]
       || v35->m128i_i16[6]
       || v35->m128i_i16[7] != 256) )
    {
      if ( v35->m128i_i8[0] == -2 && (v35->m128i_i8[1] & 0xC0) == 0xC0 )
        v36 = 5;
      else
        v36 = 14;
    }
    else
    {
      v36 = 2;
    }
    LODWORD(v37) = v36;
  }
  if ( !*(_WORD *)&Buf2[8]
    && !v34.m128i_i16[1]
    && !v34.m128i_i16[2]
    && !HIWORD(v34.m128i_i64[0])
    && !*(_WORD *)&Buf2[16]
    && __PAIR32__(*(unsigned __int16 *)&Buf2[18], 0) == *(unsigned __int16 *)&Buf2[20]
    && HIWORD(*(_QWORD *)&Buf2[16]) == 256
    || (_DWORD)v37 == 14 )
  {
    v33 = 0;
    v148 = 0;
  }
  if ( v33 >> 28 != (_DWORD)v37 )
    goto LABEL_59;
LABEL_41:
  v33 &= 0xFFFFFFFu;
  v148 = v33;
LABEL_59:
  v43 = 0;
  v44 = (unsigned int)*v136;
  if ( (_DWORD)v44 )
  {
    while ( memcmp((const void *)(v135 + 28LL * v43), Buf2, 0x1CuLL) )
    {
      if ( ++v43 >= (unsigned int)v44 )
        goto LABEL_62;
    }
  }
  else
  {
LABEL_62:
    v45 = v135;
    v46 = *(_QWORD *)&Buf2[16];
    v47 = 28 * v44;
    *(_OWORD *)(v47 + v135) = *(_OWORD *)Buf2;
    *(_QWORD *)(v47 + v45 + 16) = v46;
    *(_DWORD *)(v47 + v45 + 24) = v33;
    v43 = (*v136)++;
  }
  *(_DWORD *)v134 = v43;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 40) + 17625LL) )
  {
    v52 = v125;
    v125[13] = 0;
  }
  else
  {
    v48 = 0LL;
    while ( 1 )
    {
      v49 = *((_BYTE *)v8 + v48);
      v50 = Buf2[v48 + 8];
      if ( v49 != v50 )
        break;
      v48 = (unsigned int)(v48 + 1);
      if ( (_DWORD)v48 == 16 )
      {
        v51 = 0x80;
        goto LABEL_68;
      }
    }
    v106 = 0;
    if ( ((v50 ^ v49) & 0x80u) == 0 )
    {
      do
        ++v106;
      while ( ((1 << (7 - v106)) & v49) == ((1 << (7 - v106)) & v50) );
    }
    v51 = v106 + 8 * v48;
LABEL_68:
    v52 = v125;
    v125[13] = v51;
    if ( !*v8 && !v8[1] && !v8[2] && !v8[3] && !v8[4] && v8[5] == 0xFFFF )
      v52[13] = v51 - 96;
    if ( (unsigned int)(unsigned __int8)v52[13] > *(_DWORD *)(v30 + 156) )
      v52[13] = *(_BYTE *)(v30 + 156);
  }
  v53 = 0LL;
  v54 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C01F3008);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C01F3008);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v143);
    _InterlockedIncrement(&dword_1C01F3008);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
  }
  if ( !dword_1C01F3010 )
    goto LABEL_238;
  v55 = (char *)Src;
  v56 = (unsigned int)dword_1C01F3010;
  do
  {
    v57 = *((_DWORD *)v55 + 4);
    v58 = &Buf2[8];
    v59 = v57;
    v60 = v55;
    if ( v57 <= 8 )
    {
LABEL_79:
      if ( (!v57 || (unsigned __int8)*v58 >> (8 - v57) == (unsigned __int8)*v60 >> (8 - v57))
        && (!v53 || *((_DWORD *)v53 + 4) < v59) )
      {
        v53 = v55;
      }
    }
    else
    {
      while ( 1 )
      {
        v61 = *v58++;
        v62 = *v60++;
        if ( v61 != v62 )
          break;
        v57 -= 8;
        if ( v57 <= 8 )
          goto LABEL_79;
      }
    }
    v55 += 28;
    --v56;
  }
  while ( v56 );
  if ( !v53 )
LABEL_238:
    v53 = (char *)&NullPrefixPolicy;
  v131 = *(_QWORD *)(v53 + 20);
  _InterlockedDecrement(&dword_1C01F3008);
  KeLowerIrql(v54);
  if ( (_DWORD)v129 != -1 && (_DWORD)v129 != HIDWORD(v131) && HIDWORD(v131) != -1 )
    *v52 |= 8u;
  v63 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v30 + 16) + 8LL) >> 28 != v52[12] )
    v63 = 2;
  v64 = *v52 & 0xFD | v63;
  *v52 = v64;
  if ( *(_DWORD *)(v30 + 104) != 4 )
    *v52 = v64 | 4;
  v65 = **(_QWORD **)(*v126 + 8) + 768LL;
  v66 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v68 = (volatile signed __int32 *)(v65 + (((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v68);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v65) )
  {
    _InterlockedDecrement(v68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v65, &LockHandle);
    _InterlockedIncrement(v68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v69 = v126;
  v129 = v126;
  v70 = v126[28];
  if ( v70 )
  {
    if ( *(_DWORD *)v70 == 1634496585 )
    {
      v71 = *(_QWORD *)(v70 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v71
                                        + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v71 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v70 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v70 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v65 + 8)) + 1LL) << 6) + v65));
  KeLowerIrql(v66);
  if ( v70 )
  {
    *((_DWORD *)v52 + 1) = *(_DWORD *)(*(_QWORD *)(v70 + 8) + 408LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 40LL) + 20LL) == 131 )
      v72 = 0x80;
    else
      v72 = 0;
    v73 = v72 | *v52 & 0x7F;
    *v52 = v73;
    if ( *(_DWORD *)v70 == 1701736521 )
    {
      if ( *(_BYTE *)(v70 + 68)
        || *(_DWORD *)(*(_QWORD *)(v70 + 16) + 88LL) != 1
        || (*(_BYTE *)(*(_QWORD *)(v70 + 8) + 403LL) & 8) != 0 )
      {
        *v52 = v73 | 1;
      }
      v82 = **(_QWORD **)(*v126 + 8) + 768LL;
      v83 = KfRaiseIrql(2u);
      v84 = HIDWORD(KeGetPcr()[1].LockArray);
      v85 = (volatile signed __int32 *)(v82 + (((v84 & *(_DWORD *)(v82 + 8)) + 1LL) << 6));
      _InterlockedIncrement(v85);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v82) )
      {
        _InterlockedDecrement(v85);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v82, &v145);
        _InterlockedIncrement(v85);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
      }
      v86 = v126[27];
      if ( v86 )
        _InterlockedIncrement((volatile signed __int32 *)(v86 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((v84 & *(_DWORD *)(v82 + 8)) + 1LL) << 6) + v82));
      KeLowerIrql(v83);
      if ( v86 )
      {
        memset(&v150[4], 0, 0x2CuLL);
        memset(&v151[4], 0, 0x44uLL);
        v87 = v151;
        if ( *(int **)(**(_QWORD **)(v70 + 8) + 40LL) == &Ipv4Global )
          v87 = v150;
        v88 = **(_QWORD **)(v86 + 48) + 192LL;
        v89 = KfRaiseIrql(2u);
        v90 = HIDWORD(KeGetPcr()[1].LockArray);
        v91 = *(_DWORD *)(v88 + 8);
        v123 = v89;
        v134 = v90;
        v92 = (volatile signed __int32 *)(v88 + (((v90 & v91) + 1LL) << 6));
        _InterlockedIncrement(v92);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v88) )
        {
          _InterlockedDecrement(v92);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v88, &v146);
          _InterlockedIncrement(v92);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
        }
        v93 = *(_QWORD **)(v86 + 48);
        v94 = *(_QWORD *)(*v93 + 40LL);
        v95 = *(_BYTE *)(v86 + 28);
        if ( v95 < 0 )
        {
          LODWORD(v130) = 0;
          if ( (v95 & 1) != 0 || (v96 = *(_QWORD *)(v86 + 144)) == 0 )
            v97 = v93[2];
          else
            v97 = *(_QWORD *)(*(_QWORD *)(v96 + 16) + 16LL);
          PtGetKey(v86, &v139, v127);
          (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v94 + 192))(
            v139,
            v127[0],
            &v137,
            &v121,
            &v138,
            &v122);
          if ( (int *)v94 == &Ipv4Global )
          {
            v98 = *v137;
            v87[8] = v121;
            v99 = v138;
            *((_DWORD *)v87 + 1) = v98;
            *((_QWORD *)v87 + 4) = v97;
            v100 = *v99;
            v87[16] = v122;
            v101 = *(_QWORD *)(v86 + 48);
            *((_DWORD *)v87 + 3) = v100;
            v102 = *(_QWORD *)(v101 + 16);
            LODWORD(v101) = *(_DWORD *)(v86 + 160);
            *((_QWORD *)v87 + 3) = v102;
            *((_DWORD *)v87 + 10) = v101;
          }
          else
          {
            v107 = *(_OWORD *)v137;
            v87[20] = v121;
            v108 = (__int128 *)v138;
            *(_OWORD *)(v87 + 4) = v107;
            *((_QWORD *)v87 + 6) = v97;
            v109 = *v108;
            v87[38] = v122;
            v110 = *(_QWORD *)(v86 + 48);
            *(_OWORD *)(v87 + 22) = v109;
            v111 = *(_OWORD *)(v86 + 160);
            *((_QWORD *)v87 + 5) = *(_QWORD *)(v110 + 16);
            *(_OWORD *)(v87 + 56) = v111;
          }
        }
        v103 = v123;
        _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v134 & *(_DWORD *)(v88 + 8)) + 1LL) << 6)
                                                        + v88));
        KeLowerIrql(v103);
        v52 = v125;
        if ( (int)v130 < 0 )
        {
          *v125 |= 1u;
        }
        else
        {
          v104 = *(_QWORD *)(v70 + 8);
          v105 = v151[20];
          if ( *(int **)(*(_QWORD *)v104 + 40LL) == &Ipv4Global )
            v105 = v150[8];
          if ( !v105 && *(_DWORD *)(v104 + 412) == 1 && *(char *)(v104 + 403) >= 0 )
            v125[1] |= 1u;
        }
        v140 = v86;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 32), 0xFFFFFFFF) == 1 )
          IppFreeRoute(&v140);
      }
      else
      {
        v52 = v125;
      }
      v69 = v129;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 40LL) + 36LL) & 0x1400) == 0x1400 )
      {
        v114 = v126;
        RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*v126 + 8) + 384LL), v124);
        WolContext = IppFindWolContext(*v114);
        if ( !WolContext || !*((_DWORD *)WolContext + 4) )
          v52[1] |= 4u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v114 + 8) + 392LL));
        KeLowerIrql(v124[0]);
      }
      else
      {
        v52[1] |= 4u;
      }
    }
    if ( *(_DWORD *)v70 == 1634496585 )
    {
      if ( *(_DWORD *)(v70 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v70);
      }
      else
      {
        v74 = *(_QWORD *)(v70 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v74
                                          + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v70);
        }
      }
    }
    else if ( *(_DWORD *)v70 == 1701736521 )
    {
      if ( *(_DWORD *)(v70 + 4) == 2 && (*(_BYTE *)(v70 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v70 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v70 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v70);
    }
  }
  else
  {
    *v52 |= 1u;
  }
  v75 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = (__int64)v126;
  v76 = *((_DWORD *)v126 + 34) == 0;
  *((_DWORD *)v126 + 35) = (v75 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v75) >> 1)) >> 8;
  if ( v76 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(result + 136), 0xFFFFFFFF) == 1 )
  {
    v116 = v126;
    v117 = (_DWORD *)v126[27];
    if ( v117 )
    {
      v118 = *((_DWORD *)v126 + 52);
      if ( v118 )
      {
        if ( !*((_BYTE *)v126 + 128) && !v117[29] && v118 > v117[30] )
          --v117[33];
        --*(_DWORD *)(v116[27] + 124);
      }
      IppDereferenceRoute(v116[27]);
      v116[27] = 0LL;
    }
    v119 = (_DWORD *)v69[28];
    if ( v119 )
    {
      if ( *v119 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v119);
      }
      else if ( *v119 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v119);
      }
      v69[28] = 0LL;
    }
    if ( *v116 )
      IppDereferenceLocalAddress(*v116);
    v120 = (void *)v116[29];
    if ( v120 )
      ExFreePoolWithTag(v120, 0x676E7049u);
    return FsbFree(v116);
  }
  return result;
}
