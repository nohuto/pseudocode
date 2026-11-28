/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x1C01555DC (IppFindNextHopAndSource.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00649D8 (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8,
        __int64 *a9,
        _DWORD *a10)
{
  IN6_ADDR *v10; // r14
  __int64 v11; // r15
  unsigned int v12; // edi
  __int64 v13; // r13
  char v14; // bl
  __int64 v15; // rsi
  PVOID PoolWithTag; // rax
  _DWORD *v17; // r12
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // r13d
  __int64 v22; // r14
  IN6_ADDR *v23; // rbx
  __int64 v24; // r8
  int NextHopAtDpc; // eax
  char v26; // bl
  int v27; // r15d
  int v28; // r14d
  bool v29; // zf
  __int64 v30; // rax
  __int64 *v31; // rbx
  __int64 v32; // r8
  __int64 v33; // r13
  __int64 v34; // rcx
  int v35; // esi
  char *v36; // rbx
  IN6_ADDR *v37; // r15
  KIRQL v38; // r12
  char *v39; // r9
  __int64 v40; // r14
  unsigned int v41; // esi
  char *v42; // r10
  unsigned int v43; // edx
  IN6_ADDR *v44; // r11
  UCHAR v45; // cl
  char v46; // al
  __int64 v47; // rax
  _QWORD *v48; // rax
  __int64 v49; // r14
  __int64 v50; // r12
  __int64 v51; // rdx
  int v52; // eax
  __int64 v53; // r8
  int v54; // edx
  int v55; // eax
  __int64 v56; // rbx
  __int64 v57; // r14
  __int64 v58; // rax
  __int64 v59; // rcx
  int v60; // edx
  int v61; // eax
  __int64 *v62; // rdi
  _QWORD *v63; // rdx
  __int64 *v64; // r8
  char *v65; // r15
  __int64 **v66; // rbx
  __int64 *v67; // rdi
  void *v68; // rcx
  _DWORD *v70; // rax
  char *v71; // rbx
  __int64 v72; // rcx
  int v73; // esi
  __int64 (__fastcall *v74)(IN6_ADDR *); // rax
  IN6_ADDR *v75; // r15
  KIRQL v76; // r13
  char *v77; // r9
  __int64 v78; // r14
  unsigned int v79; // esi
  char *v80; // r10
  unsigned int v81; // edx
  IN6_ADDR *v82; // r11
  UCHAR v83; // cl
  char v84; // al
  __int64 v85; // rax
  int v86; // r13d
  PRTL_AVL_TABLE *v87; // r15
  int v88; // edi
  PRTL_AVL_TABLE *v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rbx
  __int64 v92; // rsi
  int v93; // r14d
  __int64 v94; // r12
  __int64 v95; // rcx
  int v96; // edi
  char *v97; // rbx
  KIRQL v98; // r15
  char *v99; // r9
  __int64 v100; // rsi
  unsigned int v101; // edi
  char *v102; // r10
  unsigned int v103; // edx
  IN6_ADDR *v104; // r11
  UCHAR v105; // cl
  char v106; // al
  __int64 v107; // rax
  _QWORD *v108; // r13
  __int64 v109; // r14
  __int64 v110; // rdi
  __int64 v111; // rdx
  IN6_ADDR *v112; // r15
  int v113; // eax
  __int64 v114; // r8
  int v115; // edx
  int v116; // eax
  _DWORD *v117; // rax
  __int64 v118; // rcx
  int v119; // esi
  char *v120; // rbx
  KIRQL v121; // r12
  char *v122; // r9
  __int64 v123; // r14
  unsigned int v124; // esi
  char *v125; // r10
  unsigned int v126; // edx
  IN6_ADDR *v127; // r11
  UCHAR v128; // cl
  char v129; // al
  __int64 v130; // rax
  int v131; // r12d
  PRTL_AVL_TABLE *v132; // rsi
  PRTL_AVL_TABLE *v133; // rcx
  IN6_ADDR *v134; // r15
  __int64 v135; // r8
  __int64 v136; // rbx
  __int64 v137; // rdi
  int updated; // esi
  int v139; // eax
  int v140; // ecx
  __int64 *v141; // rcx
  __int64 v142; // rax
  __int64 BestSourceAddressOnInterface; // rax
  char v144; // bl
  __int64 v145; // rsi
  unsigned int v146; // r14d
  char *v147; // rax
  char *v148; // rbx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v151; // rax
  char *v152; // rbx
  __int64 v153; // rax
  __int64 v154; // rcx
  _DWORD *v155; // rcx
  size_t Size; // [rsp+38h] [rbp-C8h]
  int v158; // [rsp+58h] [rbp-A8h]
  _DWORD *v159; // [rsp+60h] [rbp-A0h]
  int v160; // [rsp+68h] [rbp-98h]
  int v161; // [rsp+68h] [rbp-98h]
  int v162; // [rsp+6Ch] [rbp-94h]
  int v163; // [rsp+6Ch] [rbp-94h]
  int v164; // [rsp+70h] [rbp-90h]
  int v165; // [rsp+70h] [rbp-90h]
  int v167; // [rsp+74h] [rbp-8Ch]
  __int64 v168; // [rsp+78h] [rbp-88h]
  __int64 v169; // [rsp+78h] [rbp-88h]
  __int64 v171; // [rsp+88h] [rbp-78h]
  int v172; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h]
  __int64 v174; // [rsp+C0h] [rbp-40h]
  int v175[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v176[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v177; // [rsp+D8h] [rbp-28h]
  int v178; // [rsp+E0h] [rbp-20h] BYREF
  int v179; // [rsp+E4h] [rbp-1Ch]
  int v180; // [rsp+E8h] [rbp-18h] BYREF
  int v181; // [rsp+ECh] [rbp-14h] BYREF
  int v182; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v183; // [rsp+F8h] [rbp-8h]
  int v184; // [rsp+100h] [rbp+0h] BYREF
  int v185[2]; // [rsp+108h] [rbp+8h] BYREF
  int v186; // [rsp+110h] [rbp+10h] BYREF
  __int64 v187; // [rsp+118h] [rbp+18h]
  int v188; // [rsp+120h] [rbp+20h] BYREF
  __int64 v189; // [rsp+128h] [rbp+28h] BYREF
  int v190; // [rsp+130h] [rbp+30h] BYREF
  int v191[2]; // [rsp+138h] [rbp+38h] BYREF
  int v192[2]; // [rsp+140h] [rbp+40h]
  int v193[2]; // [rsp+148h] [rbp+48h]
  _QWORD *v194; // [rsp+150h] [rbp+50h]
  int v195; // [rsp+158h] [rbp+58h]
  int v196; // [rsp+15Ch] [rbp+5Ch]
  int v197; // [rsp+160h] [rbp+60h]
  __int64 v198; // [rsp+168h] [rbp+68h] BYREF
  __int64 v199; // [rsp+170h] [rbp+70h] BYREF
  int v200; // [rsp+178h] [rbp+78h]
  _DWORD *v201; // [rsp+180h] [rbp+80h]
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v204; // [rsp+1B8h] [rbp+B8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E8h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+200h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v208; // [rsp+218h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v209; // [rsp+230h] [rbp+130h] BYREF
  IN6_ADDR v210; // [rsp+248h] [rbp+148h] BYREF
  IN6_ADDR v211; // [rsp+258h] [rbp+158h] BYREF
  IN6_ADDR v212; // [rsp+268h] [rbp+168h] BYREF
  IN6_ADDR v213; // [rsp+278h] [rbp+178h] BYREF
  ULONG RestartKey[8]; // [rsp+288h] [rbp+188h] BYREF
  ULONG DeleteCount[8]; // [rsp+2A8h] [rbp+1A8h] BYREF

  v10 = a3;
  v11 = a5;
  v12 = a4;
  v201 = a10;
  v13 = 0LL;
  v183 = a1;
  v158 = 0;
  v14 = 0;
  v15 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  P = PoolWithTag;
  v17 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v65 = 0LL;
    v28 = -1073741670;
    goto LABEL_252;
  }
  memset(PoolWithTag, 0, 0x528uLL);
  v17[4] = -1;
  v20 = (__int64)(v17 + 6);
  *((_BYTE *)v17 + 20) |= 4u;
  *((_QWORD *)v17 + 4) = v17 + 6;
  *((_QWORD *)v17 + 3) = v17 + 6;
  while ( 2 )
  {
    if ( *(_QWORD *)v20 == v20 )
    {
      v21 = 0;
      v22 = a2;
      if ( v14 || !a2 )
      {
        v23 = a3;
      }
      else
      {
        v23 = a3;
        if ( (*(_BYTE *)(a2 + 392) & 0x30) != 0 )
        {
          v21 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v183 + 120) + 176LL))(a3);
          if ( (unsigned int)(v21 - 3) > 1 )
            v22 = 0LL;
        }
      }
      v159 = 0LL;
      v15 = 0LL;
      v171 = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
          v172 = 0;
          v24 = v11 ? **(_QWORD **)(v11 + 16) : 0LL;
          NextHopAtDpc = IppFindNextHopAtDpc(
                           v183,
                           v23,
                           v24,
                           v22,
                           v12,
                           0xFFFFFFFF,
                           (unsigned __int16 *)v17,
                           &v198,
                           &v172,
                           &v189);
          v26 = v172;
          v19 = 0LL;
          v158 = v172;
          v27 = NextHopAtDpc;
          if ( NextHopAtDpc < 0 )
            break;
          v20 = 1634496585LL;
          if ( !a2 || *(_DWORD *)v198 != 1634496585 || *(_DWORD *)(v198 + 24) != 4 || *(_QWORD *)(v198 + 8) == a2 )
          {
            if ( v21 != 4 || *(_DWORD *)v198 == 1634496585 && *(_DWORD *)(v198 + 24) == 4 )
            {
              v15 = v189;
              v13 = v198;
              v171 = v189;
              v159 = (_DWORD *)v198;
              goto LABEL_17;
            }
            if ( *(_DWORD *)v198 == 1634496585 )
            {
              IppDereferenceLocalAddress();
            }
            else if ( *(_DWORD *)v198 == 1701736521 )
            {
              IppDereferenceNeighbor(v198);
            }
            if ( v189 )
              IppDereferenceRoute(v189);
            IppCleanupRouteListInLookupContext(v17);
            v28 = -1073741251;
            v13 = 0LL;
            goto LABEL_251;
          }
          v21 = 4;
          IppDereferenceLocalAddress();
          if ( v189 )
            IppDereferenceRoute(v189);
          v22 = a2;
          IppCleanupRouteListInLookupContext(v17);
          v11 = a5;
          v23 = a3;
        }
        if ( NextHopAtDpc != -1073741275 || v22 || !a2 )
          break;
        v11 = a5;
        v22 = a2;
        v23 = a3;
      }
      if ( a5 )
      {
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3);
        v144 = BestSourceAddressOnInterface == a5 ? v26 | 2 : v26 | 1;
        v19 = 0LL;
        LOBYTE(v158) = v144;
        if ( BestSourceAddressOnInterface )
        {
          IppDereferenceLocalAddress();
          v19 = 0LL;
        }
      }
      v13 = 0LL;
LABEL_17:
      v28 = v27;
      if ( v27 >= 0 )
      {
        v11 = a5;
        v10 = a3;
        goto LABEL_19;
      }
LABEL_251:
      v65 = (char *)P;
LABEL_252:
      v64 = a8;
      v63 = a7;
      v62 = a9;
      goto LABEL_70;
    }
    v141 = *(__int64 **)v20;
    v142 = **(_QWORD **)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || *(__int64 **)(v142 + 8) != v141 )
      __fastfail(3u);
    *(_QWORD *)v20 = v142;
    *(_QWORD *)(v142 + 8) = v20;
    v15 = v141[2];
    v13 = v141[3];
    *((_OWORD *)v17 + 3) = *((_OWORD *)v141 + 3);
    v171 = v15;
    v159 = (_DWORD *)v13;
    *((_OWORD *)v17 + 4) = *((_OWORD *)v141 + 4);
    *((_OWORD *)v17 + 5) = *((_OWORD *)v141 + 5);
    *((_OWORD *)v17 + 6) = *((_OWORD *)v141 + 6);
    *((_QWORD *)v17 + 14) = v141[14];
    if ( (v141[5] & 1) != 0 )
      ExFreePoolWithTag(v141, 0);
LABEL_19:
    (*(void (__fastcall **)(IN6_ADDR *, __int64, __int64, __int64))(*(_QWORD *)(v183 + 120) + 176LL))(
      v10,
      v20,
      v18,
      v19);
    v29 = *(_DWORD *)v13 == 1634496585;
    v30 = a2;
    v168 = a2;
    v174 = v11;
    if ( v29 && *(_DWORD *)(v13 + 24) == 4 )
    {
      v30 = *(_QWORD *)(v13 + 8);
      v168 = v30;
    }
    v31 = *(__int64 **)(v13 + 8);
    v177 = (__int64)v31;
    if ( v11 )
    {
      v32 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
    }
    else
    {
      if ( !v30 )
      {
        v94 = *v31;
        v169 = v94;
        *(_QWORD *)v176 = 0LL;
        v186 = 0;
        v95 = *(_QWORD *)(v94 + 120);
        v178 = 0;
        v96 = *(unsigned __int16 *)(*(_QWORD *)(v95 + 16) + 6LL);
        v165 = v96;
        v163 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v95 + 168))(v10);
        v97 = 0LL;
        if ( v96 != 16 )
        {
          v10 = &v211;
          v139 = *(_DWORD *)a3->u.Byte;
          v140 = *(_DWORD *)a3->u.Byte >> 8;
          v211 = in6addr_v4mappedprefix;
          v211.u.Byte[13] = v140;
          v200 = v139;
          v211.u.Byte[12] = v139;
          v211.u.Byte[15] = HIBYTE(v139);
          v211.u.Byte[14] = BYTE2(v139);
        }
        v98 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01BAD08);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01BAD08);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v205);
          _InterlockedIncrement(&dword_1C01BAD08);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v205);
        }
        if ( !dword_1C01BAD10 )
          goto LABEL_253;
        v99 = (char *)qword_1C01BAD18;
        v100 = (unsigned int)dword_1C01BAD10;
        do
        {
          v101 = *((_DWORD *)v99 + 4);
          v102 = v99;
          v103 = v101;
          v104 = v10;
          if ( v101 <= 8 )
          {
LABEL_125:
            if ( (!v103 || v104->u.Byte[0] >> (8 - v103) == (unsigned __int8)*v102 >> (8 - v103))
              && (!v97 || *((_DWORD *)v97 + 4) < v101) )
            {
              v97 = v99;
            }
          }
          else
          {
            while ( 1 )
            {
              v105 = v104->u.Byte[0];
              v104 = (IN6_ADDR *)((char *)v104 + 1);
              v106 = *v102++;
              if ( v105 != v106 )
                break;
              v103 -= 8;
              if ( v103 <= 8 )
                goto LABEL_125;
            }
          }
          v99 += 28;
          --v100;
        }
        while ( v100 );
        if ( !v97 )
LABEL_253:
          v97 = (char *)&NullPrefixPolicy;
        v107 = *(_QWORD *)(v97 + 20);
        _InterlockedDecrement(&dword_1C01BAD08);
        *(_QWORD *)v193 = v107;
        KeLowerIrql(v98);
        _InterlockedIncrement((volatile signed __int32 *)(v94 + 136));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v94 + 128)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v94 + 136));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v94 + 128), &v207);
          _InterlockedIncrement((volatile signed __int32 *)(v94 + 136));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v207);
        }
        v108 = *(_QWORD **)(v94 + 144);
        v174 = (__int64)v108;
        if ( v108 == (_QWORD *)(v94 + 144) )
          goto LABEL_147;
        v109 = (__int64)v159;
LABEL_136:
        v110 = (__int64)(v108 - 21);
        v111 = *(_QWORD *)(**(_QWORD **)(v109 + 8) + 120LL);
        if ( *(_QWORD *)(*(v108 - 21) + 120LL) != v111 )
          goto LABEL_146;
        v112 = a3;
        v113 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v111 + 168))(a3);
        v114 = *(_QWORD *)(v109 + 8);
        if ( v113 <= 1 )
          v115 = *(_DWORD *)(v114 + 8);
        else
          v115 = v113 < 14 ? *(_DWORD *)(v114 + 4LL * v113 + 760) & 0xFFFFFFF : **(_DWORD **)v114;
        if ( v113 <= 1 )
          v116 = *(_DWORD *)(v110 + 8);
        else
          v116 = v113 < 14 ? *(_DWORD *)(v110 + 4LL * v113 + 760) & 0xFFFFFFF : **(_DWORD **)v110;
        if ( v116 != v115 || v110 != v114 && (*(_BYTE *)(v110 + 392) & 0x30) == 0 )
          goto LABEL_146;
        _InterlockedIncrement((volatile signed __int32 *)(v110 + 384));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v110 + 376)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v110 + 384));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v110 + 376), &v209);
          _InterlockedIncrement((volatile signed __int32 *)(v110 + 384));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v209);
        }
        v117 = *(_DWORD **)v110;
        *(_QWORD *)v191 = 0LL;
        v188 = 0;
        v184 = 0;
        v118 = *((_QWORD *)v117 + 15);
        v119 = *(unsigned __int16 *)(*(_QWORD *)(v118 + 16) + 6LL);
        v167 = v119;
        v161 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v118 + 168))(a3);
        v120 = 0LL;
        if ( v119 != 16 )
        {
          v112 = &v210;
          v210 = in6addr_v4mappedprefix;
          v195 = *(_DWORD *)a3->u.Byte;
          *(_DWORD *)&v210.u.Word[6] = v195;
        }
        v121 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01BAD08);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01BAD08);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v202);
          _InterlockedIncrement(&dword_1C01BAD08);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
        }
        if ( !dword_1C01BAD10 )
          goto LABEL_258;
        v122 = (char *)qword_1C01BAD18;
        v123 = (unsigned int)dword_1C01BAD10;
        do
        {
          v124 = *((_DWORD *)v122 + 4);
          v125 = v122;
          v126 = v124;
          v127 = v112;
          if ( v124 <= 8 )
          {
LABEL_160:
            if ( (!v126 || v127->u.Byte[0] >> (8 - v126) == (unsigned __int8)*v125 >> (8 - v126))
              && (!v120 || *((_DWORD *)v120 + 4) < v124) )
            {
              v120 = v122;
            }
          }
          else
          {
            while ( 1 )
            {
              v128 = v127->u.Byte[0];
              v127 = (IN6_ADDR *)((char *)v127 + 1);
              v129 = *v125++;
              if ( v128 != v129 )
                break;
              v126 -= 8;
              if ( v126 <= 8 )
                goto LABEL_160;
            }
          }
          v122 += 28;
          --v123;
        }
        while ( v123 );
        if ( !v120 )
LABEL_258:
          v120 = (char *)&NullPrefixPolicy;
        v130 = *(_QWORD *)(v120 + 20);
        _InterlockedDecrement(&dword_1C01BAD08);
        *(_QWORD *)v192 = v130;
        KeLowerIrql(v121);
        memset(DeleteCount, 0, sizeof(DeleteCount));
        v131 = v192[1];
        v132 = (PRTL_AVL_TABLE *)(v110 + 592);
        while ( 1 )
        {
          if ( *(_QWORD *)(v110 + 600) )
          {
            v133 = *(PRTL_AVL_TABLE **)&DeleteCount[2];
            if ( !*(_QWORD *)&DeleteCount[2] )
              v133 = (PRTL_AVL_TABLE *)*v132;
            if ( v133 == v132 )
            {
              *(_QWORD *)&DeleteCount[2] = 0LL;
              v133 = 0LL;
            }
            else
            {
              *(_QWORD *)&DeleteCount[2] = *v133;
            }
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v132)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v132)->FreeRoutine;
            v151 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *v132,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&DeleteCount[2],
                             DeleteCount,
                             (char *)&DeleteCount[4] - AllocateRoutine_low);
            v152 = v151;
            if ( !v151 )
            {
              v109 = (__int64)v159;
              v134 = a3;
LABEL_175:
              v108 = (_QWORD *)v174;
              if ( *(_QWORD *)v191 )
              {
                v135 = *(_QWORD *)(*(_QWORD *)v191 + 32LL);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v135
                                                  + (unsigned int)(*(_DWORD *)(v135 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v135 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v135 + 24), 2uLL);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v110 + 384));
              v136 = *(_QWORD *)v191;
              if ( *(_QWORD *)v191 )
              {
                v137 = *(_QWORD *)v176;
                LODWORD(Size) = v165;
                updated = IppUpdateBestSourceAddress(
                            v191[0],
                            (int)v176,
                            (int)&v186,
                            (int)&v178,
                            v134,
                            v163,
                            v193[1],
                            Size,
                            v177,
                            v109);
                if ( *(_QWORD *)v176 != v136 || v137 )
                  IppDereferenceLocalAddress();
                v94 = v169;
                if ( updated == 1 )
                  goto LABEL_147;
              }
              else
              {
                v94 = v169;
              }
LABEL_146:
              v108 = (_QWORD *)*v108;
              v174 = (__int64)v108;
              if ( v108 == (_QWORD *)(v94 + 144) )
              {
LABEL_147:
                _InterlockedDecrement((volatile signed __int32 *)(v94 + 136));
                v56 = *(_QWORD *)v176;
                goto LABEL_66;
              }
              goto LABEL_136;
            }
            memmove(&DeleteCount[4], &v151[AllocateRoutine_low], FreeRoutine);
            v133 = (PRTL_AVL_TABLE *)(v152 - 32);
          }
          v109 = (__int64)v159;
          v134 = a3;
          if ( v133 )
          {
            LODWORD(Size) = v167;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (int)v133 - 72,
                                 (int)v191,
                                 (int)&v184,
                                 (int)&v188,
                                 a3,
                                 v161,
                                 v131,
                                 Size,
                                 v110,
                                 (__int64)v159) != 1 )
              continue;
          }
          goto LABEL_175;
        }
      }
      v174 = IppFindBestSourceAddressOnInterface(v30, v10);
      if ( !v174 )
        goto LABEL_265;
    }
    v33 = *v31;
    v187 = v33;
    *(_QWORD *)v175 = 0LL;
    v190 = 0;
    v34 = *(_QWORD *)(v33 + 120);
    v180 = 0;
    v35 = *(unsigned __int16 *)(*(_QWORD *)(v34 + 16) + 6LL);
    v164 = v35;
    v36 = 0LL;
    v160 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v34 + 168))(v10);
    v37 = v10;
    if ( v35 != 16 )
    {
      v37 = &v212;
      v196 = *(_DWORD *)v10->u.Byte;
      v212 = in6addr_v4mappedprefix;
      *(_DWORD *)&v212.u.Word[6] = v196;
    }
    v38 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01BAD08);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01BAD08);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v204);
      _InterlockedIncrement(&dword_1C01BAD08);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v204);
    }
    if ( !dword_1C01BAD10 )
      goto LABEL_227;
    v39 = (char *)qword_1C01BAD18;
    v40 = (unsigned int)dword_1C01BAD10;
    do
    {
      v41 = *((_DWORD *)v39 + 4);
      v42 = v39;
      v43 = v41;
      v44 = v37;
      if ( v41 <= 8 )
      {
LABEL_32:
        if ( (!v43 || v44->u.Byte[0] >> (8 - v43) == (unsigned __int8)*v42 >> (8 - v43))
          && (!v36 || *((_DWORD *)v36 + 4) < v41) )
        {
          v36 = v39;
        }
      }
      else
      {
        while ( 1 )
        {
          v45 = v44->u.Byte[0];
          v44 = (IN6_ADDR *)((char *)v44 + 1);
          v46 = *v42++;
          if ( v45 != v46 )
            break;
          v43 -= 8;
          if ( v43 <= 8 )
            goto LABEL_32;
        }
      }
      v39 += 28;
      --v40;
    }
    while ( v40 );
    if ( !v36 )
LABEL_227:
      v36 = (char *)&NullPrefixPolicy;
    v47 = *(_QWORD *)(v36 + 20);
    _InterlockedDecrement(&dword_1C01BAD08);
    *(_QWORD *)v192 = v47;
    KeLowerIrql(v38);
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 136));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v33 + 128)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 136));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 128), &v208);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 136));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v208);
    }
    v48 = *(_QWORD **)(v33 + 144);
    v194 = v48;
    if ( v48 == (_QWORD *)(v33 + 144) )
      goto LABEL_54;
    v49 = (__int64)v159;
    while ( 1 )
    {
      v50 = (__int64)(v48 - 21);
      v51 = *(_QWORD *)(**(_QWORD **)(v49 + 8) + 120LL);
      if ( *(_QWORD *)(*(v48 - 21) + 120LL) == v51 )
      {
        v52 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v51 + 168))(a3);
        v53 = *(_QWORD *)(v49 + 8);
        if ( v52 <= 1 )
          v54 = *(_DWORD *)(v53 + 8);
        else
          v54 = v52 < 14 ? *(_DWORD *)(v53 + 4LL * v52 + 760) & 0xFFFFFFF : **(_DWORD **)v53;
        if ( v52 <= 1 )
          v55 = *(_DWORD *)(v50 + 8);
        else
          v55 = v52 < 14 ? *(_DWORD *)(v50 + 4LL * v52 + 760) & 0xFFFFFFF : **(_DWORD **)v50;
        if ( v55 == v54 && (v50 == v53 || (*(_BYTE *)(v50 + 392) & 0x30) != 0) )
          break;
      }
LABEL_52:
      v48 = (_QWORD *)*v194;
      v194 = v48;
      if ( v48 == (_QWORD *)(v33 + 144) )
        goto LABEL_53;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v50 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v50 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v50 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v50 + 376), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v70 = *(_DWORD **)v50;
    v71 = 0LL;
    *(_QWORD *)v185 = 0LL;
    v181 = 0;
    v182 = 0;
    v72 = *((_QWORD *)v70 + 15);
    v73 = *(unsigned __int16 *)(*(_QWORD *)(v72 + 16) + 6LL);
    v74 = *(__int64 (__fastcall **)(IN6_ADDR *))(v72 + 168);
    v179 = v73;
    v162 = v74(a3);
    v75 = a3;
    if ( v73 != 16 )
    {
      v75 = &v213;
      v197 = *(_DWORD *)a3->u.Byte;
      v213 = in6addr_v4mappedprefix;
      *(_DWORD *)&v213.u.Word[6] = v197;
    }
    v76 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01BAD08);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01BAD08);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v203);
      _InterlockedIncrement(&dword_1C01BAD08);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
    }
    if ( !dword_1C01BAD10 )
      goto LABEL_230;
    v77 = (char *)qword_1C01BAD18;
    v78 = (unsigned int)dword_1C01BAD10;
    do
    {
      v79 = *((_DWORD *)v77 + 4);
      v80 = v77;
      v81 = v79;
      v82 = v75;
      if ( v79 <= 8 )
      {
LABEL_91:
        if ( (!v81 || v82->u.Byte[0] >> (8 - v81) == (unsigned __int8)*v80 >> (8 - v81))
          && (!v71 || *((_DWORD *)v71 + 4) < v79) )
        {
          v71 = v77;
        }
      }
      else
      {
        while ( 1 )
        {
          v83 = v82->u.Byte[0];
          v82 = (IN6_ADDR *)((char *)v82 + 1);
          v84 = *v80++;
          if ( v83 != v84 )
            break;
          v81 -= 8;
          if ( v81 <= 8 )
            goto LABEL_91;
        }
      }
      v77 += 28;
      --v78;
    }
    while ( v78 );
    if ( !v71 )
LABEL_230:
      v71 = (char *)&NullPrefixPolicy;
    v85 = *(_QWORD *)(v71 + 20);
    _InterlockedDecrement(&dword_1C01BAD08);
    *(_QWORD *)v193 = v85;
    KeLowerIrql(v76);
    memset(RestartKey, 0, sizeof(RestartKey));
    v86 = v193[1];
    v87 = (PRTL_AVL_TABLE *)(v50 + 592);
    v88 = v179;
    while ( 1 )
    {
      if ( *(_QWORD *)(v50 + 600) )
      {
        v89 = *(PRTL_AVL_TABLE **)&RestartKey[2];
        if ( !*(_QWORD *)&RestartKey[2] )
          v89 = (PRTL_AVL_TABLE *)*v87;
        if ( v89 == v87 )
        {
          *(_QWORD *)&RestartKey[2] = 0LL;
          v89 = 0LL;
        }
        else
        {
          *(_QWORD *)&RestartKey[2] = *v89;
        }
        goto LABEL_103;
      }
      v145 = LODWORD((*v87)->AllocateRoutine);
      v146 = (unsigned int)(*v87)->FreeRoutine;
      v147 = (char *)RtlEnumerateGenericTableLikeADirectory(
                       *v87,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)&RestartKey[2],
                       RestartKey,
                       (char *)&RestartKey[4] - v145);
      v148 = v147;
      if ( !v147 )
        break;
      memmove(&RestartKey[4], &v147[v145], v146);
      v89 = (PRTL_AVL_TABLE *)(v148 - 32);
LABEL_103:
      v49 = (__int64)v159;
      if ( v89 )
      {
        LODWORD(Size) = v88;
        if ( (unsigned int)IppUpdateBestSourceAddress(
                             (int)v89 - 72,
                             (int)v185,
                             (int)&v182,
                             (int)&v181,
                             a3,
                             v162,
                             v86,
                             Size,
                             v50,
                             (__int64)v159) != 1 )
          continue;
      }
      goto LABEL_105;
    }
    v49 = (__int64)v159;
LABEL_105:
    if ( *(_QWORD *)v185 )
    {
      v90 = *(_QWORD *)(*(_QWORD *)v185 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v90
                                        + (unsigned int)(*(_DWORD *)(v90 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v90 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v90 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 384));
    v91 = *(_QWORD *)v185;
    if ( !*(_QWORD *)v185 )
    {
      v33 = v187;
      goto LABEL_52;
    }
    v92 = *(_QWORD *)v175;
    LODWORD(Size) = v164;
    v93 = IppUpdateBestSourceAddress(v185[0], (int)v175, (int)&v190, (int)&v180, a3, v160, v192[1], Size, v177, v49);
    if ( *(_QWORD *)v175 != v91 || v92 )
      IppDereferenceLocalAddress();
    v33 = v187;
    if ( v93 != 1 )
    {
      v49 = (__int64)v159;
      goto LABEL_52;
    }
LABEL_53:
    v12 = a4;
LABEL_54:
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 136));
    v56 = v174;
    v57 = v177;
    if ( *(_QWORD *)v175 == v174 )
    {
      if ( v168 != v177 )
        LOBYTE(v158) = v158 | 2;
    }
    else
    {
      LOBYTE(v158) = v158 | 1;
    }
    if ( *(_QWORD *)v175 )
      IppDereferenceLocalAddress();
    v58 = *(_QWORD *)(v56 + 16);
    v59 = *(_DWORD *)(v58 + 8) >> 28;
    if ( *(_DWORD *)(v58 + 8) >> 28 <= 1u )
    {
      v60 = *(_DWORD *)(v57 + 8);
    }
    else if ( *(_DWORD *)(v58 + 8) >> 28 < 0xEu )
    {
      v60 = *(_DWORD *)(v57 + 4 * v59 + 760) & 0xFFFFFFF;
    }
    else
    {
      v60 = **(_DWORD **)v57;
    }
    if ( *(_DWORD *)(v58 + 8) >> 28 <= 1u )
    {
      v61 = *(_DWORD *)(v168 + 8);
    }
    else if ( *(_DWORD *)(v58 + 8) >> 28 < 0xEu )
    {
      v61 = *(_DWORD *)(v168 + 4 * v59 + 760) & 0xFFFFFFF;
    }
    else
    {
      v61 = **(_DWORD **)v168;
    }
    if ( v60 != v61 )
    {
      IppDereferenceLocalAddress();
      v14 = 1;
      if ( *v159 == 1634496585 )
      {
        IppDereferenceLocalAddress();
      }
      else if ( *v159 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v159);
      }
      if ( v171 )
        IppDereferenceRoute(v171);
      v17 = P;
      IppCleanupRouteListInLookupContext(P);
      v11 = a5;
      v20 = (__int64)(v17 + 6);
      v10 = a3;
      continue;
    }
    break;
  }
LABEL_66:
  v15 = v171;
  if ( !v56 )
  {
    v13 = (__int64)v159;
LABEL_265:
    v28 = -1073741251;
    goto LABEL_251;
  }
  v62 = a9;
  if ( a9 )
  {
    *a9 = v171;
  }
  else if ( v171 )
  {
    v199 = v171;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v171 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v199);
    v15 = 0LL;
  }
  v63 = a7;
  v28 = 0;
  v64 = a8;
  v13 = (__int64)v159;
  v65 = (char *)P;
  *a7 = v159;
  *a8 = v56;
LABEL_70:
  if ( v201 )
    *v201 = v158;
  if ( v28 < 0 )
  {
    *v64 = 0LL;
    *v63 = 0LL;
    if ( v62 )
      *v62 = 0LL;
    if ( v15 )
      IppDereferenceRoute(v15);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress();
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
    }
  }
  if ( v65 )
  {
    v66 = (__int64 **)(v65 + 24);
    while ( 1 )
    {
      v67 = *v66;
      if ( *v66 == (__int64 *)v66 )
        break;
      v153 = *v67;
      if ( (__int64 **)v67[1] != v66 || *(__int64 **)(v153 + 8) != v67 )
        __fastfail(3u);
      *v66 = (__int64 *)v153;
      *(_QWORD *)(v153 + 8) = v66;
      v154 = v67[2];
      if ( v154 )
        IppDereferenceRoute(v154);
      v155 = (_DWORD *)v67[3];
      if ( *v155 == 1634496585 )
      {
        IppDereferenceLocalAddress();
      }
      else if ( *v155 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v155);
      }
      if ( (v67[5] & 1) != 0 )
        ExFreePoolWithTag(v67, 0);
      else
        memset(v67, 0, 0x78uLL);
    }
    *((_DWORD *)v65 + 10) = 0;
    *((_QWORD *)v65 + 4) = v65 + 24;
    *v66 = (__int64 *)v66;
    v68 = (void *)*((_QWORD *)v65 + 1);
    if ( v68 )
    {
      IppDereferenceInterface(v68);
      *((_QWORD *)v65 + 1) = 0LL;
    }
    v65[20] = v65[20] & 0xF3 | 4;
    ExFreePoolWithTag(v65, 0);
  }
  return (unsigned int)v28;
}
