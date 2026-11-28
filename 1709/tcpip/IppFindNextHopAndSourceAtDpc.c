/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C0026060
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IpNlpQueryPathInfomation @ 0x1C0085B10 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAndSource @ 0x1C00A1540 (IppFindNextHopAndSource.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00100DC (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C016B3F8 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        _QWORD *a8,
        __int64 *a9,
        _DWORD *a10)
{
  int v10; // ebx
  __int64 v11; // r15
  IN6_ADDR *v12; // r13
  __int64 v13; // r12
  __int64 v14; // rdi
  char v15; // si
  char *PoolWithTag; // rax
  char *v17; // r14
  char *v18; // rdx
  int NextHopAtDpcHelper; // eax
  int v20; // esi
  __int64 v21; // rax
  bool v22; // zf
  char *v23; // rsi
  unsigned int **v24; // r15
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 (__fastcall *v28)(IN6_ADDR *); // rax
  int v29; // edi
  char *v30; // r14
  IN6_ADDR *v31; // rsi
  KIRQL v32; // r15
  char *v33; // r10
  __int64 v34; // r11
  unsigned int v35; // eax
  char *v36; // r9
  unsigned int v37; // edi
  IN6_ADDR *v38; // r8
  UCHAR v39; // dl
  char v40; // cl
  __int64 v41; // rax
  __int64 v42; // r15
  __int64 v43; // rdi
  _QWORD *v44; // rax
  _QWORD *v45; // rbx
  __int64 v46; // rax
  __int64 v47; // r15
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // r8
  int v51; // r9d
  int v52; // eax
  _DWORD *v53; // rax
  char *v54; // r14
  __int64 v55; // rcx
  int v56; // edi
  __int64 (__fastcall *v57)(IN6_ADDR *); // rax
  IN6_ADDR *v58; // rsi
  KIRQL v59; // r12
  char *v60; // r10
  __int64 v61; // r11
  unsigned int v62; // edx
  char *v63; // r9
  unsigned int v64; // edi
  IN6_ADDR *v65; // r8
  UCHAR v66; // cl
  char v67; // al
  __int64 v68; // rax
  __int64 v69; // r12
  PRTL_AVL_TABLE *v70; // rdi
  int v71; // r13d
  int v72; // ebx
  PRTL_AVL_TABLE *v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdi
  __int64 v76; // rsi
  int v77; // r14d
  __int64 v78; // rdi
  __int64 v79; // r13
  __int64 v80; // rcx
  __int64 v81; // rdx
  int v82; // eax
  __int64 v83; // rcx
  __int64 *v84; // rcx
  __int64 *v85; // r8
  _QWORD *v86; // r9
  _QWORD **v87; // rbx
  _QWORD *v88; // rdi
  void *v89; // rcx
  __int64 v91; // r13
  IN6_ADDR *v92; // r15
  __int64 v93; // rcx
  int v94; // edi
  __int64 (__fastcall *v95)(void *); // rax
  IN6_ADDR *v96; // r14
  KIRQL v97; // r15
  char *v98; // r10
  __int64 v99; // r11
  unsigned int v100; // edx
  char *v101; // r9
  unsigned int v102; // edi
  IN6_ADDR *v103; // r8
  UCHAR v104; // cl
  char v105; // al
  __int64 v106; // rax
  _QWORD *v107; // rax
  __int64 v108; // r15
  __int64 v109; // rax
  IN6_ADDR *v110; // r14
  int v111; // eax
  __int64 v112; // r8
  int v113; // r9d
  int v114; // eax
  __int64 v115; // rax
  __int64 v116; // rcx
  int v117; // edi
  __int64 (__fastcall *v118)(IN6_ADDR *); // rax
  char *v119; // rsi
  KIRQL v120; // r12
  char *v121; // r10
  __int64 v122; // r11
  unsigned int v123; // edx
  char *v124; // r9
  unsigned int v125; // edi
  IN6_ADDR *v126; // r8
  UCHAR v127; // cl
  char v128; // al
  __int64 v129; // rax
  __int64 v130; // r12
  char *v131; // rdi
  int v132; // r13d
  int v133; // ebx
  void *v134; // r14
  char *v135; // rcx
  __int64 v136; // r8
  __int64 v137; // rdi
  __int64 v138; // rsi
  int updated; // r14d
  IN6_ADDR *v140; // rax
  int v141; // ecx
  int v142; // edx
  __int64 *v143; // rcx
  __int64 v144; // rax
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v149; // rax
  char *v150; // rsi
  __int64 v151; // rcx
  __int64 v152; // r14
  unsigned int v153; // r15d
  char *v154; // rax
  char *v155; // rsi
  __int64 v156; // rcx
  __int64 v157; // r9
  __int64 v158; // r8
  _QWORD *v159; // rax
  __int64 v160; // rcx
  _DWORD *v161; // rcx
  PVOID *RestartKey; // [rsp+20h] [rbp-E0h]
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v165; // [rsp+50h] [rbp-B0h]
  int v166; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v167; // [rsp+58h] [rbp-A8h] BYREF
  void *Buf1; // [rsp+60h] [rbp-A0h]
  __int64 v169; // [rsp+68h] [rbp-98h] BYREF
  int v170; // [rsp+70h] [rbp-90h]
  int v171; // [rsp+74h] [rbp-8Ch]
  int v172; // [rsp+78h] [rbp-88h]
  int v173; // [rsp+7Ch] [rbp-84h]
  __int64 v174; // [rsp+80h] [rbp-80h]
  _QWORD *v175; // [rsp+88h] [rbp-78h]
  int v176; // [rsp+90h] [rbp-70h]
  __int64 v177; // [rsp+98h] [rbp-68h]
  __int64 v178; // [rsp+A0h] [rbp-60h]
  __int64 BestSourceAddressOnInterface; // [rsp+A8h] [rbp-58h]
  __int64 v180; // [rsp+B0h] [rbp-50h]
  __int64 *v181; // [rsp+B8h] [rbp-48h]
  _QWORD *v182; // [rsp+C0h] [rbp-40h]
  _QWORD *v183; // [rsp+C8h] [rbp-38h]
  int v184[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v185[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v186; // [rsp+E0h] [rbp-20h]
  int v187; // [rsp+E8h] [rbp-18h] BYREF
  int v188; // [rsp+ECh] [rbp-14h] BYREF
  int v189; // [rsp+F0h] [rbp-10h] BYREF
  int v190; // [rsp+F4h] [rbp-Ch] BYREF
  int v191; // [rsp+F8h] [rbp-8h] BYREF
  int v192; // [rsp+FCh] [rbp-4h] BYREF
  int v193; // [rsp+100h] [rbp+0h] BYREF
  int v194; // [rsp+104h] [rbp+4h] BYREF
  PVOID P; // [rsp+108h] [rbp+8h]
  int v196[2]; // [rsp+110h] [rbp+10h] BYREF
  int v197[2]; // [rsp+118h] [rbp+18h]
  int v198[2]; // [rsp+120h] [rbp+20h]
  int v199[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v200; // [rsp+130h] [rbp+30h]
  __int64 v201; // [rsp+138h] [rbp+38h]
  __int64 v202; // [rsp+140h] [rbp+40h]
  int v203; // [rsp+148h] [rbp+48h]
  int v204; // [rsp+14Ch] [rbp+4Ch]
  int v205; // [rsp+150h] [rbp+50h]
  int v206; // [rsp+154h] [rbp+54h]
  __int64 v207; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v208; // [rsp+160h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v210; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v211; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v212; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+210h] [rbp+110h] BYREF
  IN6_ADDR v217; // [rsp+228h] [rbp+128h] BYREF
  IN6_ADDR v218; // [rsp+238h] [rbp+138h] BYREF
  IN6_ADDR v219; // [rsp+248h] [rbp+148h] BYREF
  IN6_ADDR v220; // [rsp+258h] [rbp+158h] BYREF
  ULONG v221[8]; // [rsp+268h] [rbp+168h] BYREF
  ULONG v222[8]; // [rsp+288h] [rbp+188h] BYREF

  v10 = a4;
  v11 = a5;
  v12 = a3;
  v186 = a7;
  v13 = 0LL;
  v14 = 0LL;
  v183 = a8;
  v15 = 0;
  v181 = a9;
  Buf1 = a3;
  v201 = a2;
  v200 = a1;
  v208 = a10;
  v176 = a4;
  v202 = a5;
  v167 = 0LL;
  v166 = 0;
  v169 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  P = PoolWithTag;
  v17 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v17 = 0LL;
    v20 = -1073741670;
LABEL_182:
    v84 = v181;
LABEL_183:
    v85 = v186;
    v86 = v183;
    goto LABEL_97;
  }
  memset(PoolWithTag, 0, 0x528uLL);
  v17[20] |= 4u;
  v18 = v17 + 24;
  *((_DWORD *)v17 + 4) = -1;
  *(_WORD *)v17 = -1;
  *((_QWORD *)v17 + 4) = v17 + 24;
  *((_QWORD *)v17 + 3) = v17 + 24;
  while ( 2 )
  {
    if ( *(char **)v18 == v18 )
    {
      LOBYTE(DeleteCount) = v15 == 0;
      NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                             v200,
                             v201,
                             v12,
                             v10,
                             v11,
                             DeleteCount,
                             (__int64)v17,
                             &v167,
                             &v169,
                             &v166);
      v13 = v167;
      v20 = NextHopAtDpcHelper;
      v14 = v169;
      if ( NextHopAtDpcHelper < 0 )
        goto LABEL_182;
      v177 = v167;
    }
    else
    {
      v143 = *(__int64 **)v18;
      if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 || (v144 = *v143, *(__int64 **)(*v143 + 8) != v143) )
        __fastfail(3u);
      *(_QWORD *)v18 = v144;
      *(_QWORD *)(v144 + 8) = v18;
      v13 = v143[3];
      v145 = *((_OWORD *)v143 + 3);
      v14 = v143[2];
      v169 = v14;
      *((_OWORD *)v17 + 3) = v145;
      v177 = v13;
      v146 = *((_OWORD *)v143 + 4);
      v167 = v13;
      *((_OWORD *)v17 + 4) = v146;
      *((_OWORD *)v17 + 5) = *((_OWORD *)v143 + 5);
      *((_OWORD *)v17 + 6) = *((_OWORD *)v143 + 6);
      *((_QWORD *)v17 + 14) = v143[14];
      if ( (v143[5] & 1) != 0 )
        ExFreePoolWithTag(v143, 0);
    }
    (*(void (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v200 + 40) + 176LL))(v12);
    v21 = v201;
    v22 = *(_DWORD *)v13 == 1634496585;
    v23 = 0LL;
    v165 = 0;
    BestSourceAddressOnInterface = v11;
    v180 = v201;
    if ( v22 && *(_DWORD *)(v13 + 24) == 4 )
    {
      v21 = *(_QWORD *)(v13 + 8);
      v180 = v21;
    }
    v24 = *(unsigned int ***)(v13 + 8);
    v178 = (__int64)v24;
    if ( v202 )
    {
      v25 = *(_QWORD *)(v202 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v25
                                        + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v25 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 24), 2uLL);
    }
    else
    {
      if ( !v21 )
      {
        v91 = (__int64)*v24;
        v92 = (IN6_ADDR *)Buf1;
        v174 = v91;
        *(_QWORD *)v185 = 0LL;
        v93 = *(_QWORD *)(v91 + 40);
        v194 = 0;
        v193 = 0;
        v94 = *(unsigned __int16 *)(*(_QWORD *)(v93 + 16) + 6LL);
        v95 = *(__int64 (__fastcall **)(void *))(v93 + 168);
        v171 = v94;
        v170 = v95(Buf1);
        v96 = v92;
        if ( v94 != 16 )
        {
          v96 = &v219;
          v205 = *(_DWORD *)v92->u.Byte;
          v219 = in6addr_v4mappedprefix;
          *(_DWORD *)&v219.u.Word[6] = v205;
        }
        v97 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01F3008);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01F3008);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v213);
          _InterlockedIncrement(&dword_1C01F3008);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
        }
        if ( !dword_1C01F3010 )
          goto LABEL_220;
        v98 = (char *)Src;
        v99 = (unsigned int)dword_1C01F3010;
        do
        {
          v100 = *((_DWORD *)v98 + 4);
          v101 = v98;
          v102 = v100;
          v103 = v96;
          if ( v100 <= 8 )
          {
LABEL_123:
            if ( (!v100 || v103->u.Byte[0] >> (8 - v100) == (unsigned __int8)*v101 >> (8 - v100))
              && (!v23 || *((_DWORD *)v23 + 4) < v102) )
            {
              v23 = v98;
            }
          }
          else
          {
            while ( 1 )
            {
              v104 = v103->u.Byte[0];
              v103 = (IN6_ADDR *)((char *)v103 + 1);
              v105 = *v101++;
              if ( v104 != v105 )
                break;
              v100 -= 8;
              if ( v100 <= 8 )
                goto LABEL_123;
            }
          }
          v98 += 28;
          --v99;
        }
        while ( v99 );
        if ( !v23 )
LABEL_220:
          v23 = (char *)&NullPrefixPolicy;
        v106 = *(_QWORD *)(v23 + 20);
        _InterlockedDecrement(&dword_1C01F3008);
        *(_QWORD *)v197 = v106;
        KeLowerIrql(v97);
        _InterlockedIncrement((volatile signed __int32 *)(v91 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v91 + 144)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v91 + 152));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v91 + 144), &v214);
          _InterlockedIncrement((volatile signed __int32 *)(v91 + 152));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
        }
        v107 = *(_QWORD **)(v91 + 160);
        v175 = v107;
        if ( v107 == (_QWORD *)(v91 + 160) )
          goto LABEL_179;
        while ( 1 )
        {
          v108 = (__int64)(v107 - 21);
          v109 = *(_QWORD *)(v13 + 8);
          v182 = (_QWORD *)v108;
          v81 = *(_QWORD *)(*(_QWORD *)v109 + 40LL);
          if ( *(_QWORD *)(*(_QWORD *)v108 + 40LL) == v81 )
          {
            v110 = (IN6_ADDR *)Buf1;
            v111 = (*(__int64 (__fastcall **)(void *))(v81 + 168))(Buf1);
            v112 = *(_QWORD *)(v13 + 8);
            v81 = (unsigned int)v111;
            if ( v111 <= 1 )
              v113 = *(_DWORD *)(v112 + 8);
            else
              v113 = v111 < 14 ? *(_DWORD *)(v112 + 4LL * (v111 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v112;
            if ( v111 <= 1 )
              v114 = *(_DWORD *)(v108 + 8);
            else
              v114 = v111 < 14 ? *(_DWORD *)(v108 + 4LL * (v111 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v108;
            if ( v114 == v113 && (v108 == v112 || (*(_BYTE *)(v108 + 400) & 0x30) != 0) )
              break;
          }
LABEL_177:
          v107 = (_QWORD *)*v175;
          v175 = v107;
          if ( v107 == (_QWORD *)(v91 + 160) )
            goto LABEL_178;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v108 + 392));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v108 + 384)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v108 + 392));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v108 + 384), &v215);
          _InterlockedIncrement((volatile signed __int32 *)(v108 + 392));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
        }
        v115 = *(_QWORD *)v108;
        *(_QWORD *)v199 = 0LL;
        v191 = 0;
        v192 = 0;
        v116 = *(_QWORD *)(v115 + 40);
        v117 = *(unsigned __int16 *)(*(_QWORD *)(v116 + 16) + 6LL);
        v118 = *(__int64 (__fastcall **)(IN6_ADDR *))(v116 + 168);
        v173 = v117;
        v172 = v118(v110);
        v119 = 0LL;
        if ( v117 != 16 )
        {
          v140 = v110;
          v110 = &v220;
          v220 = in6addr_v4mappedprefix;
          v141 = *(_DWORD *)v140->u.Byte;
          v142 = *(_DWORD *)v140->u.Byte >> 8;
          LODWORD(v140) = HIWORD(*(_DWORD *)v140->u.Byte);
          v204 = v141;
          v220.u.Byte[12] = v141;
          v220.u.Byte[15] = HIBYTE(v141);
          v220.u.Byte[13] = v142;
          v220.u.Byte[14] = (unsigned __int8)v140;
        }
        v120 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01F3008);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01F3008);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v216);
          _InterlockedIncrement(&dword_1C01F3008);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
        }
        if ( !dword_1C01F3010 )
          goto LABEL_223;
        v121 = (char *)Src;
        v122 = (unsigned int)dword_1C01F3010;
        do
        {
          v123 = *((_DWORD *)v121 + 4);
          v124 = v121;
          v125 = v123;
          v126 = v110;
          if ( v123 <= 8 )
          {
LABEL_154:
            if ( (!v123 || v126->u.Byte[0] >> (8 - v123) == (unsigned __int8)*v124 >> (8 - v123))
              && (!v119 || *((_DWORD *)v119 + 4) < v125) )
            {
              v119 = v121;
            }
          }
          else
          {
            while ( 1 )
            {
              v127 = v126->u.Byte[0];
              v126 = (IN6_ADDR *)((char *)v126 + 1);
              v128 = *v124++;
              if ( v127 != v128 )
                break;
              v123 -= 8;
              if ( v123 <= 8 )
                goto LABEL_154;
            }
          }
          v121 += 28;
          --v122;
        }
        while ( v122 );
        if ( !v119 )
LABEL_223:
          v119 = (char *)&NullPrefixPolicy;
        v129 = *(_QWORD *)(v119 + 20);
        _InterlockedDecrement(&dword_1C01F3008);
        *(_QWORD *)v198 = v129;
        KeLowerIrql(v120);
        memset(v222, 0, sizeof(v222));
        v130 = v167;
        v131 = (char *)(v108 + 600);
        v132 = v198[1];
        v133 = v173;
        v134 = Buf1;
        while ( 1 )
        {
          if ( *((_QWORD *)v131 + 1) )
          {
            v135 = *(char **)&v222[2];
            if ( !*(_QWORD *)&v222[2] )
              v135 = *(char **)v131;
            if ( v135 == v131 )
            {
              *(_QWORD *)&v222[2] = 0LL;
              v135 = 0LL;
            }
            else
            {
              *(_QWORD *)&v222[2] = *(_QWORD *)v135;
            }
          }
          else
          {
            v152 = *(unsigned int *)(*(_QWORD *)v131 + 80LL);
            v153 = *(_DWORD *)(*(_QWORD *)v131 + 88LL);
            v154 = (char *)RtlEnumerateGenericTableLikeADirectory(
                             *(PRTL_AVL_TABLE *)v131,
                             0LL,
                             0LL,
                             1u,
                             (PVOID *)&v222[2],
                             v222,
                             (char *)&v222[4] - v152);
            v155 = v154;
            if ( !v154 )
            {
              v108 = (__int64)v182;
              v134 = Buf1;
LABEL_169:
              if ( *(_QWORD *)v199 )
              {
                v136 = *(_QWORD *)(*(_QWORD *)v199 + 32LL);
                v81 = (unsigned int)(*(_DWORD *)(v136 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v136 + 20)));
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v136 + v81), 2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v136 + 24), 2uLL);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v108 + 392));
              v137 = *(_QWORD *)v199;
              if ( !*(_QWORD *)v199 )
              {
                v91 = v174;
                goto LABEL_176;
              }
              v138 = *(_QWORD *)v185;
              LODWORD(Size) = v171;
              updated = IppUpdateBestSourceAddress(
                          v199[0],
                          (int)v185,
                          (int)&v194,
                          (int)&v193,
                          v134,
                          v170,
                          v197[1],
                          Size,
                          v178,
                          v167);
              if ( *(_QWORD *)v185 == v137 )
              {
                if ( !v138 )
                  goto LABEL_175;
                v156 = v138;
              }
              else
              {
                v156 = v137;
              }
              IppDereferenceLocalAddress(v156);
LABEL_175:
              v91 = v174;
              if ( updated != 1 )
              {
LABEL_176:
                v13 = v177;
                goto LABEL_177;
              }
LABEL_178:
              v10 = v176;
LABEL_179:
              _InterlockedDecrement((volatile signed __int32 *)(v91 + 152));
              v23 = *(char **)v185;
              v13 = v167;
              v14 = v169;
              v17 = (char *)P;
              v24 = (unsigned int **)v178;
              v83 = BestSourceAddressOnInterface;
LABEL_180:
              v79 = v180;
              goto LABEL_87;
            }
            memmove(&v222[4], &v154[v152], v153);
            v108 = (__int64)v182;
            v135 = v155 - 32;
            v134 = Buf1;
          }
          if ( v135 )
          {
            LODWORD(Size) = v133;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (int)v135 - 72,
                                 (int)v199,
                                 (int)&v192,
                                 (int)&v191,
                                 v134,
                                 v172,
                                 v132,
                                 Size,
                                 v108,
                                 v130) != 1 )
              continue;
          }
          goto LABEL_169;
        }
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v21, v12, v13);
      v83 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
        goto LABEL_180;
    }
    v174 = (__int64)*v24;
    *(_QWORD *)v184 = 0LL;
    v190 = 0;
    v26 = *(_QWORD *)(v174 + 40);
    v189 = 0;
    v27 = *(_QWORD *)(v26 + 16);
    v28 = *(__int64 (__fastcall **)(IN6_ADDR *))(v26 + 168);
    v29 = *(unsigned __int16 *)(v27 + 6);
    v172 = v29;
    v30 = 0LL;
    v173 = v28(v12);
    v31 = v12;
    if ( v29 != 16 )
    {
      v31 = &v217;
      v203 = *(_DWORD *)v12->u.Byte;
      v217 = in6addr_v4mappedprefix;
      *(_DWORD *)&v217.u.Word[6] = v203;
    }
    v32 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_206;
    v33 = (char *)Src;
    v34 = (unsigned int)dword_1C01F3010;
    do
    {
      v35 = *((_DWORD *)v33 + 4);
      v36 = v33;
      v37 = v35;
      v38 = v31;
      if ( v35 <= 8 )
      {
LABEL_19:
        if ( (!v35 || v38->u.Byte[0] >> (8 - v35) == (unsigned __int8)*v36 >> (8 - v35))
          && (!v30 || *((_DWORD *)v30 + 4) < v37) )
        {
          v30 = v33;
        }
      }
      else
      {
        while ( 1 )
        {
          v39 = v38->u.Byte[0];
          v38 = (IN6_ADDR *)((char *)v38 + 1);
          v40 = *v36++;
          if ( v39 != v40 )
            break;
          v35 -= 8;
          if ( v35 <= 8 )
            goto LABEL_19;
        }
      }
      v33 += 28;
      --v34;
    }
    while ( v34 );
    if ( !v30 )
LABEL_206:
      v30 = (char *)&NullPrefixPolicy;
    v41 = *(_QWORD *)(v30 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    *(_QWORD *)v198 = v41;
    KeLowerIrql(v32);
    v42 = v174;
    v43 = v174 + 144;
    _InterlockedIncrement((volatile signed __int32 *)(v174 + 152));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v210);
      _InterlockedIncrement((volatile signed __int32 *)(v43 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v210);
    }
    v44 = *(_QWORD **)(v42 + 160);
    v175 = v44;
    if ( v44 == (_QWORD *)(v42 + 160) )
      goto LABEL_74;
    v45 = v44;
    while ( 1 )
    {
      v46 = *(_QWORD *)(v13 + 8);
      v47 = (__int64)(v45 - 21);
      v182 = v45 - 21;
      v48 = *(_QWORD *)(*(_QWORD *)v46 + 40LL);
      if ( *(_QWORD *)(*(v45 - 21) + 40LL) == v48 )
      {
        v49 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v48 + 168))(v12);
        v50 = *(_QWORD *)(v13 + 8);
        if ( v49 <= 1 )
          v51 = *(_DWORD *)(v50 + 8);
        else
          v51 = v49 < 14 ? *(_DWORD *)(v50 + 4LL * (v49 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v50;
        if ( v49 <= 1 )
          v52 = *(_DWORD *)(v47 + 8);
        else
          v52 = v49 < 14 ? *(_DWORD *)(v47 + 4LL * (v49 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v47;
        if ( v52 == v51 && (v47 == v50 || (*(_BYTE *)(v47 + 400) & 0x30) != 0) )
          break;
      }
LABEL_72:
      v45 = (_QWORD *)*v45;
      v42 = v174;
      v175 = v45;
      if ( v45 == (_QWORD *)(v174 + 160) )
        goto LABEL_73;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v47 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v47 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v47 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v47 + 384), &v211);
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
    }
    v53 = *(_DWORD **)v47;
    v54 = 0LL;
    *(_QWORD *)v196 = 0LL;
    v187 = 0;
    v188 = 0;
    v55 = *((_QWORD *)v53 + 5);
    v56 = *(unsigned __int16 *)(*(_QWORD *)(v55 + 16) + 6LL);
    v57 = *(__int64 (__fastcall **)(IN6_ADDR *))(v55 + 168);
    v170 = v56;
    v171 = v57(v12);
    v58 = v12;
    if ( v56 != 16 )
    {
      v58 = &v218;
      v206 = *(_DWORD *)v12->u.Byte;
      v218 = in6addr_v4mappedprefix;
      *(_DWORD *)&v218.u.Word[6] = v206;
    }
    v59 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01F3008);
    if ( !KeTestSpinLock(&PrefixPolicyTable) )
    {
      _InterlockedDecrement(&dword_1C01F3008);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v212);
      _InterlockedIncrement(&dword_1C01F3008);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v212);
    }
    if ( !dword_1C01F3010 )
      goto LABEL_209;
    v60 = (char *)Src;
    v61 = (unsigned int)dword_1C01F3010;
    do
    {
      v62 = *((_DWORD *)v60 + 4);
      v63 = v60;
      v64 = v62;
      v65 = v58;
      if ( v62 <= 8 )
      {
LABEL_50:
        if ( (!v62 || v65->u.Byte[0] >> (8 - v62) == (unsigned __int8)*v63 >> (8 - v62))
          && (!v54 || *((_DWORD *)v54 + 4) < v64) )
        {
          v54 = v60;
        }
      }
      else
      {
        while ( 1 )
        {
          v66 = v65->u.Byte[0];
          v65 = (IN6_ADDR *)((char *)v65 + 1);
          v67 = *v63++;
          if ( v66 != v67 )
            break;
          v62 -= 8;
          if ( v62 <= 8 )
            goto LABEL_50;
        }
      }
      v60 += 28;
      --v61;
    }
    while ( v61 );
    if ( !v54 )
LABEL_209:
      v54 = (char *)&NullPrefixPolicy;
    v68 = *(_QWORD *)(v54 + 20);
    _InterlockedDecrement(&dword_1C01F3008);
    *(_QWORD *)v197 = v68;
    KeLowerIrql(v59);
    memset(v221, 0, sizeof(v221));
    v69 = v167;
    v70 = (PRTL_AVL_TABLE *)(v47 + 600);
    v71 = v197[1];
    v72 = v170;
    while ( 1 )
    {
      if ( v70[1] )
      {
        v73 = *(PRTL_AVL_TABLE **)&v221[2];
        if ( !*(_QWORD *)&v221[2] )
          v73 = (PRTL_AVL_TABLE *)*v70;
        if ( v73 == v70 )
        {
          *(_QWORD *)&v221[2] = 0LL;
          v73 = 0LL;
        }
        else
        {
          *(_QWORD *)&v221[2] = *v73;
        }
        goto LABEL_62;
      }
      AllocateRoutine_low = LODWORD((*v70)->AllocateRoutine);
      FreeRoutine = (unsigned int)(*v70)->FreeRoutine;
      v149 = (char *)RtlEnumerateGenericTableLikeADirectory(
                       *v70,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)&v221[2],
                       v221,
                       (char *)&v221[4] - AllocateRoutine_low);
      v150 = v149;
      if ( !v149 )
        break;
      memmove(&v221[4], &v149[AllocateRoutine_low], FreeRoutine);
      v47 = (__int64)v182;
      v73 = (PRTL_AVL_TABLE *)(v150 - 32);
LABEL_62:
      if ( v73 )
      {
        LODWORD(Size) = v72;
        if ( (unsigned int)IppUpdateBestSourceAddress(
                             (int)v73 - 72,
                             (int)v196,
                             (int)&v188,
                             (int)&v187,
                             Buf1,
                             v171,
                             v71,
                             Size,
                             v47,
                             v69) != 1 )
          continue;
      }
      goto LABEL_64;
    }
    v47 = (__int64)v182;
LABEL_64:
    v45 = v175;
    if ( *(_QWORD *)v196 )
    {
      v74 = *(_QWORD *)(*(_QWORD *)v196 + 32LL);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v74
                                        + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 2uLL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v47 + 392));
    v75 = *(_QWORD *)v196;
    v12 = (IN6_ADDR *)Buf1;
    if ( !*(_QWORD *)v196 )
      goto LABEL_71;
    v76 = *(_QWORD *)v184;
    LODWORD(Size) = v172;
    v77 = IppUpdateBestSourceAddress(v196[0], (int)v184, (int)&v190, (int)&v189, Buf1, v173, v198[1], Size, v178, v167);
    if ( *(_QWORD *)v184 == v75 )
    {
      if ( !v76 )
        goto LABEL_70;
      v151 = v76;
    }
    else
    {
      v151 = v75;
    }
    IppDereferenceLocalAddress(v151);
LABEL_70:
    if ( v77 != 1 )
    {
LABEL_71:
      v13 = v177;
      goto LABEL_72;
    }
    v42 = v174;
LABEL_73:
    v10 = v176;
LABEL_74:
    _InterlockedDecrement((volatile signed __int32 *)(v42 + 152));
    v78 = BestSourceAddressOnInterface;
    v24 = (unsigned int **)v178;
    v79 = v180;
    if ( *(_QWORD *)v184 == BestSourceAddressOnInterface )
    {
      if ( v180 != v178 )
        LOBYTE(v166) = v166 | 2;
    }
    else
    {
      LOBYTE(v166) = v166 | 1;
    }
    if ( *(_QWORD *)v184 )
      IppDereferenceLocalAddress(*(__int64 *)v184);
    v23 = (char *)v78;
    v80 = *(_DWORD *)(*(_QWORD *)(v78 + 16) + 8LL) >> 28;
    if ( (unsigned int)v80 <= 1 )
    {
      v81 = *((unsigned int *)v24 + 2);
    }
    else if ( (unsigned int)v80 < 0xE )
    {
      v81 = *((_DWORD *)v24 + v80 + 192) & 0xFFFFFFF;
    }
    else
    {
      v81 = **v24;
    }
    if ( (unsigned int)v80 <= 1 )
    {
      v82 = *(_DWORD *)(v79 + 8);
    }
    else if ( (unsigned int)v80 < 0xE )
    {
      v82 = *(_DWORD *)(v79 + 4 * v80 + 768) & 0xFFFFFFF;
    }
    else
    {
      v82 = **(_DWORD **)v79;
    }
    if ( (_DWORD)v81 == v82 )
    {
      v13 = v167;
      v83 = v78;
      v14 = v169;
      v17 = (char *)P;
    }
    else
    {
      IppDereferenceLocalAddress(v78);
      v83 = BestSourceAddressOnInterface;
      v23 = 0LL;
      v13 = v167;
      v14 = v169;
      v17 = (char *)P;
      v165 = 1;
    }
LABEL_87:
    if ( (dword_1C01F6F34 & 0x200) != 0 )
    {
      if ( v23 )
        v157 = **((_QWORD **)v23 + 2);
      else
        LODWORD(v157) = 0;
      if ( v83 )
        v158 = **(_QWORD **)(v83 + 16);
      else
        LODWORD(v158) = 0;
      RestartKey = (PVOID *)v79;
      v12 = (IN6_ADDR *)Buf1;
      IppLogSrcAddrLookupEvent((unsigned int)*v24, (_DWORD)Buf1, v158, v157, (__int64)RestartKey, (__int64)v24, v166);
    }
    else
    {
      v12 = (IN6_ADDR *)Buf1;
    }
    if ( v165 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
      if ( v14 )
        IppDereferenceRoute(v14);
      v169 = 0LL;
      IppCleanupRouteListInLookupContext(v17, v81);
      v11 = v202;
      v18 = v17 + 24;
      v15 = v165;
      continue;
    }
    break;
  }
  v84 = v181;
  if ( !v23 )
  {
    v20 = -1073741251;
    goto LABEL_183;
  }
  if ( v181 )
  {
    *v181 = v14;
  }
  else if ( v14 )
  {
    v207 = v14;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 32), 0xFFFFFFFF) == 1 )
    {
      IppFreeRoute(&v207);
      v84 = v181;
    }
    v13 = v167;
    v14 = 0LL;
  }
  v85 = v186;
  v86 = v183;
  *v186 = v13;
  *v86 = v23;
  v20 = 0;
LABEL_97:
  if ( v208 )
    *v208 = v166;
  if ( v20 < 0 )
  {
    *v86 = 0LL;
    *v85 = 0LL;
    if ( v84 )
      *v84 = 0LL;
    if ( v14 )
      IppDereferenceRoute(v14);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
    }
  }
  if ( v17 )
  {
    v87 = (_QWORD **)(v17 + 24);
    while ( 1 )
    {
      v88 = *v87;
      if ( *v87 == v87 )
        break;
      if ( (_QWORD **)v88[1] != v87 || (v159 = (_QWORD *)*v88, *(_QWORD **)(*v88 + 8LL) != v88) )
        __fastfail(3u);
      *v87 = v159;
      v159[1] = v87;
      v160 = v88[2];
      if ( v160 )
        IppDereferenceRoute(v160);
      v161 = (_DWORD *)v88[3];
      if ( *v161 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v161);
      }
      else if ( *v161 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v161);
      }
      if ( (v88[5] & 1) != 0 )
        ExFreePoolWithTag(v88, 0);
      else
        memset(v88, 0, 0x78uLL);
    }
    *((_DWORD *)v17 + 10) = 0;
    *((_QWORD *)v17 + 4) = v17 + 24;
    *v87 = v87;
    v89 = (void *)*((_QWORD *)v17 + 1);
    if ( v89 )
    {
      IppDereferenceInterface(v89);
      *((_QWORD *)v17 + 1) = 0LL;
    }
    v17[20] = v17[20] & 0xF3 | 4;
    ExFreePoolWithTag(v17, 0);
  }
  return (unsigned int)v20;
}
