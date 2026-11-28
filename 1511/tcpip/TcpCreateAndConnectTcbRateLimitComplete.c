/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0118EA0 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0006A84 (TcpWsdProcessConnectionSetup.c)
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     InetGetRandomRngNumber @ 0x1C01145B0 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0118ECC (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     Template_pqqc @ 0x1C011C594 (Template_pqqc.c)
 *     Template_pqz @ 0x1C011C76C (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     TcpUpdateIsnPartition @ 0x1C01217D8 (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C01262D8 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned __int16 *SpinLock)
{
  int v2; // ecx
  unsigned int v3; // r15d
  bool v4; // zf
  KSPIN_LOCK v5; // rcx
  _DWORD *v6; // rax
  char v7; // al
  char v8; // al
  char v9; // r9
  KSPIN_LOCK v10; // r10
  unsigned __int8 v11; // r8
  int *v12; // rax
  int v13; // r11d
  int v14; // edx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // dl
  __int64 v17; // r9
  unsigned __int8 v18; // cl
  unsigned int v19; // r8d
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // rcx
  KSPIN_LOCK v23; // r8
  __int64 *v24; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  int v27; // ecx
  KSPIN_LOCK v28; // rdi
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r13
  int v32; // ebx
  __int64 v33; // r8
  __int64 v34; // r12
  ADDRESS_FAMILY v35; // r14
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  KSPIN_LOCK v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r13
  int v44; // edi
  int v45; // edi
  int v46; // ebx
  KIRQL v47; // r13
  KSPIN_LOCK *v48; // r15
  int inserted; // ebx
  KSPIN_LOCK v50; // rdx
  KSPIN_LOCK v51; // rax
  __int64 v52; // r8
  __int64 *v53; // rcx
  KSPIN_LOCK v54; // rbx
  KSPIN_LOCK *v55; // rdi
  unsigned __int64 v56; // rbx
  KSPIN_LOCK v57; // r14
  __int64 *v58; // rax
  unsigned __int64 v59; // rbx
  void *v60; // rcx
  __int64 v61; // rax
  KSPIN_LOCK *v62; // rcx
  __int64 v63; // r13
  ULONG ActiveProcessorCount; // eax
  __int64 v65; // r8
  ULONG v66; // esi
  unsigned int i; // r11d
  unsigned __int8 v68; // r14
  __int64 v69; // r15
  volatile signed __int32 *v70; // rdi
  __int64 v71; // rax
  __int16 v72; // si
  unsigned int v73; // eax
  signed __int32 v74; // eax
  size_t v75; // r8
  char *v76; // rdi
  char *v77; // rdi
  int v78; // r9d
  int v79; // r8d
  int v80; // r10d
  int v81; // ecx
  int v82; // r10d
  int v83; // edx
  int v84; // r8d
  int v85; // r9d
  int v86; // r12d
  int v87; // r10d
  int v88; // edx
  int v89; // r8d
  int v90; // r9d
  int v91; // r10d
  int v92; // edx
  int v93; // esi
  int v94; // r8d
  int v95; // r14d
  int v96; // r13d
  int v97; // r15d
  int v98; // esi
  int v99; // r9d
  int v100; // r11d
  int v101; // r10d
  int v102; // esi
  int v103; // r10d
  int v104; // r9d
  int v105; // r8d
  int v106; // edx
  int v107; // r10d
  int v108; // r9d
  int v109; // r8d
  int v110; // edx
  int v111; // r10d
  int v112; // r9d
  int v113; // r8d
  int v114; // r11d
  int v115; // r10d
  int v116; // edx
  int v117; // r8d
  int v118; // r9d
  int v119; // r10d
  int v120; // edx
  int v121; // r8d
  int v122; // r9d
  int v123; // r10d
  int v124; // edx
  int v125; // r8d
  int v126; // r9d
  int v127; // r10d
  int v128; // r11d
  int v129; // r8d
  int v130; // r9d
  int v131; // edx
  int v132; // ecx
  int v133; // r8d
  int v134; // r9d
  int v135; // edx
  int v136; // ecx
  int v137; // r8d
  int v138; // r9d
  int v139; // edx
  int v140; // ecx
  int v141; // r8d
  int v142; // r9d
  int v143; // r10d
  int v144; // r11d
  int v145; // r8d
  PKSPIN_LOCK v146; // r14
  unsigned int v147; // r12d
  int v148; // edx
  int v149; // ecx
  int v150; // ecx
  KSPIN_LOCK v151; // rax
  __int64 v152; // rcx
  unsigned __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 result; // rax
  __int64 v156; // r10
  __int32 v157; // ecx
  int v158; // eax
  __int32 v159; // ecx
  unsigned int v160; // edx
  unsigned int v161; // eax
  unsigned int v162; // edx
  __int64 v163; // rcx
  int v164; // ecx
  ADDRESS_FAMILY v165; // bx
  bool v166; // r12
  __int64 v167; // rdi
  UCHAR v168; // al
  __int64 v169; // rdx
  int v170; // ebx
  UCHAR v171; // al
  __int64 v172; // rdx
  int v173; // ecx
  int updated; // esi
  unsigned __int64 v175; // rdx
  ADDRESS_FAMILY v176; // r15
  int v177; // ecx
  ADDRESS_FAMILY v178; // di
  bool v179; // r13
  __int64 v180; // rsi
  UCHAR v181; // al
  __int64 v182; // rdx
  int v183; // edi
  UCHAR v184; // al
  __int64 v185; // rdx
  int v186; // ecx
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v188; // [rsp+70h] [rbp-98h] BYREF
  int v189; // [rsp+78h] [rbp-90h] BYREF
  int v190; // [rsp+80h] [rbp-88h]
  int v191; // [rsp+84h] [rbp-84h]
  unsigned __int16 v192; // [rsp+88h] [rbp-80h] BYREF
  int v193; // [rsp+90h] [rbp-78h]
  int v194; // [rsp+94h] [rbp-74h]
  unsigned __int16 v195; // [rsp+98h] [rbp-70h]
  int v196; // [rsp+A0h] [rbp-68h]
  unsigned __int16 v197; // [rsp+A8h] [rbp-60h]
  int v198; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v199; // [rsp+B8h] [rbp-50h] BYREF
  int v200; // [rsp+C0h] [rbp-48h]
  int v201; // [rsp+C4h] [rbp-44h]
  int v202; // [rsp+C8h] [rbp-40h]
  unsigned int v203; // [rsp+CCh] [rbp-3Ch]
  int v204; // [rsp+D0h] [rbp-38h]
  void *v205; // [rsp+D8h] [rbp-30h]
  void *Src; // [rsp+E0h] [rbp-28h]
  signed __int32 v207; // [rsp+E8h] [rbp-20h]
  PKSPIN_LOCK SpinLocka; // [rsp+F0h] [rbp-18h]
  __int64 v209; // [rsp+F8h] [rbp-10h]
  __int16 Argument2[2]; // [rsp+100h] [rbp-8h] BYREF
  int v211; // [rsp+104h] [rbp-4h]
  int v212; // [rsp+108h] [rbp+0h]
  __int64 v213; // [rsp+110h] [rbp+8h]
  __int64 v214; // [rsp+118h] [rbp+10h]
  unsigned __int16 v215; // [rsp+120h] [rbp+18h]
  unsigned __int16 v216; // [rsp+122h] [rbp+1Ah]
  int v217; // [rsp+124h] [rbp+1Ch]
  int v218; // [rsp+128h] [rbp+20h]
  int v219; // [rsp+12Ch] [rbp+24h]
  _QWORD v220[5]; // [rsp+130h] [rbp+28h] BYREF
  int v221; // [rsp+158h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v223[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v224[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v225[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v226[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  SpinLocka = (PKSPIN_LOCK)SpinLock;
  v2 = *((_DWORD *)SpinLock + 42);
  *((_DWORD *)SpinLock + 49) = -1;
  *((_DWORD *)SpinLock + 124) = 0;
  *((_DWORD *)SpinLock + 38) = 2 * v2;
  v3 = 32;
  *((_DWORD *)SpinLock + 48) = 4 * v2;
  v4 = *((_DWORD *)SpinLock + 27) == 2;
  *((_DWORD *)SpinLock + 125) = SpinLock[278] << 10;
  if ( v4 )
  {
    v5 = *((_QWORD *)SpinLock + 2);
    v6 = (_DWORD *)(v5 + 192);
    if ( *(_DWORD *)(v5 + 192) == -2 )
      v6 = (_DWORD *)(v5 + 188);
    if ( !*v6 || (v7 = 1, (*((_BYTE *)SpinLock + 567) & 0x18) == 8) )
      v7 = 0;
    *((_BYTE *)SpinLock + 568) ^= (*((_BYTE *)SpinLock + 568) ^ (32 * v7)) & 0x20;
    v8 = TcpWsdProcessConnectionSetup(SpinLock);
    v9 = *((_BYTE *)SpinLock + 568);
    if ( (v9 & 0x20) != 0 )
    {
      if ( v8 )
      {
        *((_BYTE *)SpinLock + 577) = 2;
        if ( (v9 & 2) != 0 && *((_DWORD *)SpinLock + 134) > 0x3FFFCu )
          *((_DWORD *)SpinLock + 134) = 262140;
      }
      else
      {
        v10 = *((_QWORD *)SpinLock + 2);
        v11 = 0;
        if ( (v9 & 2) == 0 )
          goto LABEL_9;
        v162 = *((_DWORD *)SpinLock + 134);
        v11 = 0;
        if ( v162 > 0xFFFF )
        {
          do
            ++v11;
          while ( v162 >> v11 > 0xFFFF );
        }
        if ( (*((_BYTE *)SpinLock + 571) & 0x40) != 0 )
        {
LABEL_9:
          v12 = (int *)(v10 + 192);
          v13 = *(_DWORD *)(v10 + 192);
          if ( v13 == -2 )
            v12 = (int *)(v10 + 188);
          v14 = *v12;
          if ( *v12 > 0 && (*((_BYTE *)SpinLock + 567) & 0x18) == 0x10 )
          {
            v11 = 2;
          }
          else
          {
            if ( v14 )
            {
              switch ( v14 )
              {
                case 1:
                  v15 = 2;
                  break;
                case 2:
                  v15 = 4;
                  break;
                case 3:
                  v15 = 8;
                  break;
                default:
                  v15 = 14;
                  break;
              }
            }
            else
            {
              v15 = 0;
            }
            if ( v15 == v11 && !*(_BYTE *)(v10 + 152) && v13 == -2 )
            {
              v163 = (unsigned int)(v14 + 1);
              if ( (int)v163 >= 4 )
                v163 = 4LL;
              v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v163);
            }
            v16 = v15;
            if ( v15 <= v11 )
              v16 = v11;
            v11 = v16;
          }
        }
        *((_BYTE *)SpinLock + 577) = v11;
        if ( (v9 & 2) == 0 )
        {
          v17 = *((unsigned int *)SpinLock + 42);
          v18 = v11;
          v19 = 1 << v11;
          if ( *((_DWORD *)SpinLock + 134) > v19 )
            v19 = *((_DWORD *)SpinLock + 134);
          v20 = 0xFFFF << v18;
          *((_DWORD *)SpinLock + 134) = v19;
          if ( (_DWORD)v17 )
          {
            v21 = v19 / (unsigned int)v17;
            if ( v19 / (unsigned int)v17 < 4 )
            {
              v22 = (unsigned int)(4 * v17);
            }
            else if ( v19 == v21 * (_DWORD)v17 )
            {
              v22 = v19;
            }
            else
            {
              v22 = ++v21 * v17;
            }
            if ( v22 > v20 )
            {
              if ( v20 == v21 * (_DWORD)v17 )
                LODWORD(v22) = v20;
              else
                LODWORD(v22) = v17 * (v20 / (unsigned int)v17);
            }
            *((_DWORD *)SpinLock + 134) = v22;
          }
          *((_DWORD *)SpinLock + 29) |= 0x800u;
        }
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 577) = 0;
      if ( (v9 & 2) != 0 && *((_DWORD *)SpinLock + 134) > 0xFFFFu )
        *((_DWORD *)SpinLock + 134) = 0xFFFF;
    }
  }
  v23 = *((_QWORD *)SpinLock + 2);
  v24 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v220[4] = 6LL;
  v220[1] = 0LL;
  v220[0] = *(_QWORD *)(v23 + 40);
  v25 = *v24;
  v221 = 0;
  v220[2] = **(_QWORD **)(v25 + 16);
  v220[3] = v24[2];
  v26 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 8LL))(v220);
  v27 = (int)(*((_DWORD *)SpinLock + 133) << 8) >> 8;
  SpinLock[87] = v26;
  if ( v27 != TcpGlobalDefaultTemplate
    && dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    v224[0] = SpinLock;
    v224[1] = 0LL;
    Template_pqz(
      v27,
      4096,
      (unsigned int)v224,
      (_DWORD)SpinLock,
      v27,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v28 = *((_QWORD *)SpinLock + 2);
  v188 = SpinLock[56];
  LOWORD(v189) = SpinLock[57];
  v29 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v30 = *v29;
  v31 = v29[2];
  if ( *(_QWORD *)(*v29 + 48LL) )
    v32 = *(_DWORD *)(v30 + 48);
  else
    v32 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v30 + 16),
            *(unsigned __int16 *)(v28 + 72),
            *(unsigned __int16 *)(v28 + 72));
  v33 = *(unsigned __int16 *)(v28 + 72);
  v34 = 34LL;
  v35 = 23;
  if ( *(_WORD *)(v28 + 24) == 23 )
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v189, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v189, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v188, 2LL, v38) ^ v37 ^ v36;
  v40 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v39 | 0x80000000LL;
  v197 = SpinLock[56];
  v195 = SpinLock[57];
  v41 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v42 = *v41;
  v43 = v41[2];
  if ( *(_QWORD *)(*v41 + 48LL) )
    v44 = *(_DWORD *)(v42 + 48);
  else
    v44 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v42 + 16),
            *(unsigned __int16 *)(v40 + 72),
            *(unsigned __int16 *)(v40 + 72));
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, *(unsigned __int16 *)(v40 + 72), 0LL) ^ v44;
  v192 = v197;
  v199 = v195;
  if ( *(_WORD *)(v40 + 24) != 23 )
  {
    v3 = 8;
    v34 = 10LL;
  }
  v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v199, 2LL, v3);
  *((_QWORD *)SpinLock + 10) = v45 ^ (v46 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v192,
                                                            2LL,
                                                            (unsigned int)v34)) & 0x7FFFFFC0 | 0x80000000LL;
  v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  NewIrql = v47;
  v48 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 116));
  KeAcquireSpinLockAtDpcLevel(v48);
  LODWORD(v34) = HIDWORD(KeGetPcr()[1].LockArray);
  v203 = v34;
  *((_BYTE *)SpinLock + 468) = 1;
  if ( *((_BYTE *)SpinLock + 469) )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v164 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v164 )
        v165 = 23;
      else
        v165 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v166 = v164 != 0;
      if ( !v164 )
        v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v167 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
               ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
               SpinLock[57]);
      v225[0] = SpinLock;
      v225[1] = 0LL;
      v168 = SOCKADDR_SIZE(v165);
      LOBYTE(v169) = v166;
      v170 = v168;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v169, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v171 = SOCKADDR_SIZE(v35);
      Template_qbqbqqqp(
        v173,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v225,
        v171,
        v172,
        v170,
        v167,
        0,
        0,
        0,
        (char)SpinLock);
    }
    KeReleaseSpinLockFromDpcLevel(v48);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_124;
  }
  KeReleaseSpinLockFromDpcLevel(v48);
  inserted = TcpInsertTcb(SpinLock, 0LL, (unsigned int)v34);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
LABEL_124:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v47);
    return TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  v50 = *((_QWORD *)SpinLock + 3);
  v51 = *((_QWORD *)SpinLock + 2);
  v211 = 1;
  v212 = 3;
  v52 = *(_QWORD *)v50;
  Argument2[0] = *(_WORD *)(v51 + 24);
  v53 = *(__int64 **)(v52 + 16);
  v213 = *v53;
  v214 = *(_QWORD *)(v50 + 16);
  v215 = SpinLock[56];
  v216 = SpinLock[57];
  v217 = *((_DWORD *)v53 + 2);
  v218 = *(_DWORD *)(v50 + 8);
  v219 = *(_DWORD *)(*(_QWORD *)(v52 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v54 = MEMORY[0xFFFFF78000000008];
    v55 = &TimerTable[48 * v34];
    if ( MEMORY[0xFFFFF78000000008] != v55[3] )
    {
      v55[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v34], MEMORY[0xFFFFF78000000008]);
      v55[3] = v54;
    }
    v56 = v55[2];
  }
  else
  {
    v56 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v57 = *((_QWORD *)SpinLock + 7);
  LOWORD(v190) = SpinLock[57];
  LOWORD(v191) = SpinLock[56];
  v58 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v59 = v56 / 0x3E8;
  v60 = (void *)v58[2];
  v61 = *v58;
  v205 = v60;
  Src = **(void ***)(v61 + 16);
  v62 = &TimerTable[48 * v34];
  v63 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  if ( (unsigned int)(v59 - *((_DWORD *)v62 + 82)) >= 0xA )
  {
    *((_DWORD *)v62 + 82) = v59;
    if ( *((int *)v62 + 91) < 0 )
      ++*((_DWORD *)v62 + 92);
    *((_DWORD *)v62 + 91) = 50;
    _InterlockedAdd(&dword_1C01BE108, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01BE108);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C01BE108, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v65 = AfIsnListHead;
    v66 = ActiveProcessorCount;
    while ( (__int64 *)v65 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v65 + 16); i += v66 )
      {
        v156 = *(_QWORD *)(v65 + 32);
        v157 = _InterlockedExchange((volatile __int32 *)(v156 + 12LL * i + 4), v59);
        if ( v157 - (int)v59 < 0 )
        {
          v158 = v59 - v157;
          v159 = 5;
          v160 = (unsigned int)(v158 << 9) >> 1;
          v161 = 5 * v158;
          if ( v161 > 5 )
            v159 = v161;
          _InterlockedExchange((volatile __int32 *)(v156 + 12LL * i + 8), v159);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v156 + 12LL * i), v160);
        }
      }
      v65 = *(_QWORD *)v65;
    }
    _InterlockedDecrement(&dword_1C01BE108);
  }
  v68 = v57 & 3;
  v69 = *(_QWORD *)(*(_QWORD *)(v63 + 24) + 8 * v34);
  v209 = v69;
  v70 = (volatile signed __int32 *)(*(_QWORD *)(v63 + 32) + 12LL * v68);
  if ( *((_DWORD *)v70 + 2) && _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) > 1 )
  {
    v71 = *(unsigned __int16 *)(v69 + 80);
    v72 = *(_WORD *)(v69 + 2 * v71 + 82);
    LOWORD(v71) = v71 + 1;
    *(_WORD *)(v69 + 80) = v71;
    if ( (_WORD)v71 == 256 )
    {
      SystemPrng(v69 + 82, 512LL);
      *(_WORD *)(v69 + 80) = 0;
    }
    v73 = v72 & 0x1FFF | 0x2000;
  }
  else if ( v68 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v34 )
  {
    v73 = 0;
  }
  else
  {
    updated = TcpUpdateIsnPartition(v70, (unsigned int)v59);
    v73 = 0;
    if ( updated )
    {
      _InterlockedDecrement(v70 + 2);
      v73 = updated * (InetGetRandomRngNumber(v69 + 80) & 0x1FFF | 0x2000);
    }
  }
  v74 = _InterlockedExchangeAdd(v70, v73);
  v75 = *(unsigned __int16 *)(v63 + 20);
  v207 = v74;
  memmove((void *)(v69 + 16), Src, v75);
  v76 = (char *)(v69 + 16 + *(unsigned __int16 *)(v63 + 20));
  memmove(v76, v205, *(unsigned __int16 *)(v63 + 22));
  v77 = &v76[*(unsigned __int16 *)(v63 + 22)];
  *(_WORD *)v77 = v191;
  *((_WORD *)v77 + 1) = v190;
  v78 = *(_DWORD *)(v69 + 4);
  v79 = *(_DWORD *)(v69 + 8);
  v80 = *(_DWORD *)(v69 + 16);
  v81 = v78 & v79 | *(_DWORD *)(v69 + 12) & ~v78;
  LODWORD(Src) = *(_DWORD *)v69;
  v190 = v80;
  v194 = *(_DWORD *)(v69 + 20);
  v82 = v78 + __ROL4__((_DWORD)Src - 680876936 + v81 + v80, 7);
  v202 = *(_DWORD *)(v69 + 24);
  v83 = v82 + __ROL4__(*(_DWORD *)(v69 + 12) + (v82 & v78 | v79 & ~v82) + v194 - 389564586, 12);
  v84 = v83 + __ROR4__(v79 + (v82 & v83 | v78 & ~v83) + v202 + 606105819, 15);
  v193 = *(_DWORD *)(v69 + 28);
  v85 = v84 + __ROR4__(v78 + (v84 & v83 | v82 & ~v84) + v193 - 1044525330, 10);
  v200 = *(_DWORD *)(v69 + 32);
  v86 = *(_DWORD *)(v69 + 52);
  v191 = *(_DWORD *)(v69 + 36);
  v87 = v85 + __ROL4__(v82 + (v85 & v84 | v83 & ~v85) + v200 - 176418897, 7);
  v88 = v87 + __ROL4__(v83 + (v87 & v85 | v84 & ~v87) + v191 + 1200080426, 12);
  v198 = *(_DWORD *)(v69 + 40);
  v89 = v88 + __ROR4__(v84 + (v87 & v88 | v85 & ~v88) + v198 - 1473231341, 15);
  LODWORD(v205) = *(_DWORD *)(v69 + 44);
  v90 = v89 + __ROR4__(v85 + (v89 & v88 | v87 & ~v89) + (_DWORD)v205 - 45705983, 10);
  v196 = *(_DWORD *)(v69 + 48);
  v91 = v90 + __ROL4__(v87 + (v90 & v89 | v88 & ~v90) + v196 + 1770035416, 7);
  v201 = *(_DWORD *)(v69 + 56);
  v92 = v91 + __ROL4__(v88 + (v91 & v90 | v89 & ~v91) + v86 - 1958414417, 12);
  v93 = v89 + (v91 & v92 | v90 & ~v92) + v201 - 42063;
  v94 = *(_DWORD *)(v69 + 68);
  v95 = *(_DWORD *)(v69 + 60);
  v96 = *(_DWORD *)(v69 + 64);
  v97 = *(_DWORD *)(v69 + 72);
  v204 = v94;
  v98 = v92 + __ROR4__(v93, 15);
  v99 = v98 + __ROR4__(v90 + (v98 & v92 | v91 & ~v98) + v95 - 1990404162, 10);
  LODWORD(v77) = v99 + __ROL4__(v91 + (v99 & v98 | v92 & ~v99) + v96 + 1804603682, 7);
  v100 = (_DWORD)v77 + __ROL4__(v92 + ((unsigned int)v77 & v99 | v98 & ~(_DWORD)v77) + v94 - 40341101, 12);
  v101 = __ROR4__(v98 + ((unsigned int)v77 & v100 | ~v100 & v99) + v97 - 1502002290, 15);
  v102 = *(_DWORD *)(v209 + 76);
  v103 = v100 + v101;
  v104 = v103 + __ROR4__(v99 + (v103 & v100 | ~v103 & (unsigned int)v77) + v102 + 1236535329, 10);
  v105 = v104 + __ROL4__((_DWORD)v77 + (v104 & v100 | ~v100 & v103) + v194 - 165796510, 5);
  v106 = v105 + __ROL4__(v100 + (v105 & v103 | ~v103 & v104) + v198 - 1069501632, 9);
  v107 = v106 + __ROL4__(v103 + (v104 & v106 | v105 & ~v104) + v95 + 643717713, 14);
  v108 = v107 + __ROR4__(v104 + (v105 & v107 | v106 & ~v105) + v190 - 373897302, 12);
  v109 = v108 + __ROL4__(v105 + (v108 & v106 | v107 & ~v106) + v191 - 701558691, 5);
  v110 = v109 + __ROL4__(v106 + (v109 & v107 | v108 & ~v107) + v201 + 38016083, 9);
  v111 = v110 + __ROL4__(v107 + (v108 & v110 | v109 & ~v108) + v102 - 660478335, 14);
  v112 = v111 + __ROR4__(v108 + (v109 & v111 | v110 & ~v109) + v200 - 405537848, 12);
  v113 = v112 + __ROL4__(v109 + (v112 & v110 | v111 & ~v110) + v86 + 568446438, 5);
  v114 = v113 + __ROL4__(v110 + (v113 & v111 | v112 & ~v111) + v97 - 1019803690, 9);
  v115 = v114 + __ROL4__(v111 + (v112 & v114 | v113 & ~v112) + v193 - 187363961, 14);
  LODWORD(v77) = v115 + __ROR4__(v112 + (v113 & v115 | v114 & ~v113) + v196 + 1163531501, 12);
  v116 = (_DWORD)v77 + __ROL4__(v113 + ((unsigned int)v77 & v114 | v115 & ~v114) + v204 - 1444681467, 5);
  v117 = v116 + __ROL4__(v114 + (v116 & v115 | (unsigned int)v77 & ~v115) + v202 - 51403784, 9);
  v118 = v117 + __ROL4__(v115 + ((unsigned int)v77 & v117 | v116 & ~(_DWORD)v77) + (_DWORD)v205 + 1735328473, 14);
  v119 = v118 + __ROR4__((_DWORD)v77 + (v116 & v118 | v117 & ~v116) + v96 - 1926607734, 12);
  v120 = v119 + __ROL4__(v116 + (v119 ^ v118 ^ v117) + v191 - 378558, 4);
  v121 = v120 + __ROL4__(v117 + (v120 ^ v119 ^ v118) + v196 - 2022574463, 11);
  v122 = v121 + __ROL4__(v118 + (v120 ^ v119 ^ v121) + v95 + 1839030562, 16);
  v123 = v122 + __ROR4__(v119 + (v122 ^ v121 ^ v120) + v97 - 35309556, 9);
  v124 = v123 + __ROL4__(v120 + (v122 ^ v121 ^ v123) + v194 - 1530992060, 4);
  v125 = v124 + __ROL4__(v121 + (v124 ^ v123 ^ v122) + v200 + 1272893353, 11);
  v126 = v125 + __ROL4__(v122 + (v124 ^ v123 ^ v125) + (_DWORD)v205 - 155497632, 16);
  v127 = v126 + __ROR4__(v123 + (v126 ^ v125 ^ v124) + v201 - 1094730640, 9);
  v128 = v127 + __ROL4__(v124 + (v126 ^ v125 ^ v127) + v204 + 681279174, 4);
  v129 = v128 + __ROL4__(v125 + (v128 ^ v127 ^ v126) + v190 - 358537222, 11);
  v130 = v129 + __ROL4__(v126 + (v128 ^ v127 ^ v129) + v193 - 722521979, 16);
  v131 = v130 + __ROR4__(v127 + (v130 ^ v129 ^ v128) + v198 + 76029189, 9);
  v132 = v131 + __ROL4__(v128 + (v130 ^ v129 ^ v131) + v86 - 640364487, 4);
  v133 = v132 + __ROL4__(v129 + (v132 ^ v131 ^ v130) + v96 - 421815835, 11);
  v134 = v133 + __ROL4__(v130 + (v132 ^ v131 ^ v133) + v102 + 530742520, 16);
  v135 = v134 + __ROR4__(v131 + (v132 ^ v134 ^ v133) + v202 - 995338651, 9);
  v136 = v135 + __ROL4__(v132 + (v134 ^ (v135 | ~v133)) + v190 - 198630844, 6);
  v137 = v136 + __ROL4__(v133 + (v135 ^ (v136 | ~v134)) + (_DWORD)v205 + 1126891415, 10);
  v138 = v137 + __ROL4__(v134 + (v136 ^ (v137 | ~v135)) + v97 - 1416354905, 15);
  v139 = v138 + __ROR4__(v135 + (v137 ^ (v138 | ~v136)) + v191 - 57434055, 11);
  v140 = v139 + __ROL4__(v136 + (v138 ^ (v139 | ~v137)) + v96 + 1700485571, 6);
  v141 = v140 + __ROL4__(v137 + (v139 ^ (v140 | ~v138)) + v193 - 1894986606, 10);
  v142 = v141 + __ROL4__(v138 + (v140 ^ (v141 | ~v139)) + v201 - 1051523, 15);
  v143 = v142 + __ROR4__(v139 + (v141 ^ (v142 | ~v140)) + v194 - 2054922799, 11);
  v144 = v143 + __ROL4__(v140 + (v142 ^ (v143 | ~v141)) + v196 + 1873313359, 6);
  v145 = v144 + __ROL4__(v141 + (v143 ^ (v144 | ~v142)) + v102 - 30611744, 10);
  v146 = SpinLocka;
  v147 = v203;
  v148 = v145 + __ROL4__(v142 + (v144 ^ (v145 | ~v143)) + v198 - 1560198380, 15);
  v149 = v148 + __ROR4__(v143 + (v145 ^ (v148 | ~v144)) + v204 + 1309151649, 11);
  v150 = v207 + v149 + __ROL4__(v144 + (v148 ^ (v149 | ~v145)) + v200 - 145523070, 6) + (_DWORD)Src;
  v151 = SpinLocka[59];
  *((_DWORD *)SpinLocka + 162) = v150;
  *((_DWORD *)v146 + 37) = v150;
  *((_DWORD *)v146 + 31) = v150;
  *((_DWORD *)v146 + 32) = v150;
  *((_DWORD *)v146 + 33) = v150;
  *((_DWORD *)v146 + 36) = v150;
  v152 = *(_QWORD *)(v151 + 104);
  if ( (unsigned __int64)(v152 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v175 = (__int64)((unsigned __int128)(v152 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)v146, 1, v175 + (v175 >> 63), v59, v147, 1);
  }
  v153 = (unsigned __int64)v147 << 7;
  v154 = *(_QWORD *)(v146[2] + 128);
  ++*(_DWORD *)(v153 + v154);
  if ( dword_1C01B8064 != 1 )
    goto LABEL_69;
  LOBYTE(v154) = TcpipTraceFiltersExist;
  if ( TcpipTraceFiltersExist && (*((_WORD *)v146 + 289) & 0x1000) == 0 || (Microsoft_Windows_TCPIPEnableBits & 4) == 0 )
    goto LABEL_67;
  v223[0] = v146;
  v223[1] = 0LL;
  Template_pqqc(
    v154,
    v153,
    (unsigned int)v223,
    (_DWORD)v146,
    *((_DWORD *)v146 + 32),
    *((_DWORD *)v146 + 83),
    *((_BYTE *)v146 + 577));
  if ( dword_1C01B8064 == 1 )
  {
    LOBYTE(v154) = TcpipTraceFiltersExist;
LABEL_67:
    if ( (!(_BYTE)v154 || (*((_WORD *)v146 + 289) & 0x1000) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v176 = 23;
      v177 = (*((_DWORD *)v146 + 29) >> 4) & 1;
      if ( v177 )
        v178 = 23;
      else
        v178 = *(_WORD *)(v146[2] + 24);
      v179 = v177 != 0;
      if ( !v177 )
        v176 = *(_WORD *)(v146[2] + 24);
      v180 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(v146[2] + 24),
               ((*((_DWORD *)v146 + 29) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(v146[3] + 16),
               *(_DWORD *)(v146[3] + 8),
               *((_WORD *)v146 + 57));
      v226[0] = v146;
      v226[1] = 0LL;
      v181 = SOCKADDR_SIZE(v178);
      LOBYTE(v182) = v179;
      v183 = v181;
      InetFormatLocalSockAddrAtDispatchLevel(v146[2], v182, *(_QWORD *)v146[3], *((unsigned __int16 *)v146 + 56));
      v184 = SOCKADDR_SIZE(v176);
      Template_qbqbqqqp(
        v186,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
        (unsigned int)v226,
        v184,
        v185,
        v183,
        v180,
        0,
        0,
        0,
        (char)v146);
    }
  }
LABEL_69:
  _InterlockedAdd((volatile signed __int32 *)v146 + 26, 1u);
  if ( (unsigned __int8)TcpTcbSend(v146) )
    KeReleaseSpinLock(v146, NewIrql);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v146 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)v146 + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v146 + 60);
    }
    else
    {
      v146[60] = 0LL;
      return TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return result;
}
