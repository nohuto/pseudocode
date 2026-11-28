/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0124010 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00BB694 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     InetInspectConnectComplete @ 0x1C011CD8C (InetInspectConnectComplete.c)
 *     InetGetRandomRngNumber @ 0x1C011DAD4 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqc @ 0x1C0122450 (McTemplateK0pqqc.c)
 *     McTemplateK0pqz @ 0x1C01227E8 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0124044 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpUpdateIsnPartition @ 0x1C0129E9C (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0137F88 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned int *SpinLock)
{
  __int64 v1; // r9
  unsigned int v3; // r12d
  bool v4; // zf
  KSPIN_LOCK v5; // rdx
  __int64 v6; // r11
  __int64 v7; // rax
  char v8; // al
  char v9; // r10
  unsigned __int8 v10; // r8
  unsigned int v11; // ebx
  int v12; // ebx
  int v13; // r11d
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  unsigned int v18; // r8d
  unsigned int v19; // r11d
  unsigned int v20; // r10d
  __int64 v21; // rcx
  KSPIN_LOCK v22; // r8
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int16 v25; // ax
  int v26; // ecx
  int v27; // ecx
  KSPIN_LOCK v28; // rdi
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r15
  int v32; // ebx
  __int64 v33; // r8
  unsigned int v34; // r13d
  ADDRESS_FAMILY v35; // r14
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  KSPIN_LOCK v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  unsigned int v44; // r15d
  int v45; // eax
  __int16 v46; // di
  __int64 v47; // r15
  int v48; // ebx
  __int64 v49; // rdx
  KIRQL v50; // al
  __int16 v51; // cx
  KIRQL v52; // di
  __int64 v53; // r9
  KSPIN_LOCK v54; // r8
  KSPIN_LOCK v55; // rdx
  int v56; // ebx
  KIRQL v57; // dl
  __int64 result; // rax
  KSPIN_LOCK *v59; // r12
  int v60; // r15d
  ADDRESS_FAMILY v61; // bx
  __int64 v62; // rdi
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ebx
  UCHAR v66; // al
  __int64 v67; // rdx
  signed int inserted; // eax
  signed int v69; // ebx
  KSPIN_LOCK v70; // rdx
  KSPIN_LOCK v71; // rax
  __int64 v72; // r8
  __int64 *v73; // rcx
  unsigned __int64 v74; // rbx
  KSPIN_LOCK v75; // rbx
  KSPIN_LOCK *v76; // rdi
  KSPIN_LOCK v77; // r14
  __int64 *v78; // rax
  unsigned __int64 v79; // rbx
  void *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r13
  KSPIN_LOCK *v83; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v85; // r8
  ULONG v86; // edi
  unsigned int i; // r11d
  __int64 v88; // r10
  __int32 v89; // ecx
  int v90; // eax
  __int32 v91; // ecx
  unsigned int v92; // edx
  unsigned int v93; // eax
  unsigned __int8 v94; // r14
  __int64 v95; // r12
  volatile signed __int32 *v96; // rdi
  __int64 v97; // rax
  __int16 v98; // si
  unsigned int v99; // eax
  int updated; // esi
  signed __int32 v101; // eax
  size_t v102; // r8
  char *v103; // rdi
  char *v104; // rdi
  int v105; // r9d
  int v106; // r8d
  int v107; // edx
  int v108; // r10d
  int v109; // r10d
  int v110; // r11d
  int v111; // edx
  int v112; // r8d
  int v113; // r13d
  int v114; // r9d
  int v115; // r10d
  int v116; // edx
  int v117; // r8d
  int v118; // r9d
  int v119; // r10d
  int v120; // r15d
  int v121; // esi
  int v122; // edx
  int v123; // r12d
  int v124; // r14d
  int v125; // r11d
  int v126; // r10d
  int v127; // r9d
  int v128; // edx
  int v129; // r11d
  int v130; // r8d
  int v131; // r10d
  int v132; // edx
  int v133; // r9d
  int v134; // r11d
  int v135; // r8d
  int v136; // edx
  int v137; // r9d
  int v138; // r11d
  int v139; // r10d
  int v140; // edx
  int v141; // r8d
  int v142; // r9d
  int v143; // r10d
  int v144; // edx
  int v145; // r8d
  int v146; // r9d
  int v147; // r10d
  int v148; // r11d
  int v149; // edx
  int v150; // r8d
  int v151; // r9d
  int v152; // r10d
  int v153; // edx
  int v154; // r8d
  int v155; // ecx
  int v156; // r9d
  int v157; // r10d
  int v158; // edx
  int v159; // r8d
  int v160; // ecx
  int v161; // r9d
  int v162; // edx
  int v163; // r8d
  int v164; // ecx
  int v165; // r9d
  int v166; // r10d
  int v167; // r8d
  int v168; // edx
  PKSPIN_LOCK v169; // r14
  unsigned int v170; // r13d
  int v171; // ecx
  signed __int32 v172; // ecx
  KSPIN_LOCK v173; // rax
  __int64 v174; // rcx
  unsigned __int64 v175; // rdx
  ADDRESS_FAMILY v176; // r15
  int v177; // r12d
  ADDRESS_FAMILY v178; // di
  __int64 v179; // rsi
  UCHAR v180; // al
  __int64 v181; // rdx
  int v182; // edi
  UCHAR v183; // al
  __int64 v184; // rdx
  KSPIN_LOCK v185; // rdx
  signed int v186; // edi
  KIRQL v187; // bl
  int v188; // [rsp+28h] [rbp-E0h]
  KIRQL NewIrql[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v190; // [rsp+70h] [rbp-98h] BYREF
  int v191; // [rsp+78h] [rbp-90h] BYREF
  int v192; // [rsp+80h] [rbp-88h]
  int v193; // [rsp+84h] [rbp-84h]
  __int16 v194; // [rsp+88h] [rbp-80h]
  __int16 v195; // [rsp+90h] [rbp-78h]
  __int16 v196; // [rsp+98h] [rbp-70h] BYREF
  __int16 v197; // [rsp+A0h] [rbp-68h] BYREF
  int v198; // [rsp+A8h] [rbp-60h]
  int v199; // [rsp+ACh] [rbp-5Ch]
  int v200; // [rsp+B0h] [rbp-58h]
  int v201; // [rsp+B4h] [rbp-54h]
  int v202; // [rsp+B8h] [rbp-50h]
  int v203; // [rsp+BCh] [rbp-4Ch]
  int v204; // [rsp+C0h] [rbp-48h]
  int v205; // [rsp+C4h] [rbp-44h]
  unsigned int v206; // [rsp+C8h] [rbp-40h]
  signed __int32 v207; // [rsp+CCh] [rbp-3Ch]
  int v208; // [rsp+D0h] [rbp-38h]
  void *v209; // [rsp+D8h] [rbp-30h]
  void *Src; // [rsp+E0h] [rbp-28h]
  int v211; // [rsp+E8h] [rbp-20h]
  __int64 v212; // [rsp+F0h] [rbp-18h]
  PKSPIN_LOCK SpinLocka; // [rsp+F8h] [rbp-10h]
  __int16 Argument2[2]; // [rsp+100h] [rbp-8h] BYREF
  int v215; // [rsp+104h] [rbp-4h]
  int v216; // [rsp+108h] [rbp+0h]
  __int64 v217; // [rsp+110h] [rbp+8h]
  __int64 v218; // [rsp+118h] [rbp+10h]
  __int16 v219; // [rsp+120h] [rbp+18h]
  __int16 v220; // [rsp+122h] [rbp+1Ah]
  int v221; // [rsp+124h] [rbp+1Ch]
  int v222; // [rsp+128h] [rbp+20h]
  int v223; // [rsp+12Ch] [rbp+24h]
  _QWORD v224[5]; // [rsp+130h] [rbp+28h] BYREF
  int v225; // [rsp+158h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v227[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v228[2]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v229[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v230[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v231[2]; // [rsp+1B8h] [rbp+B0h] BYREF

  v1 = SpinLock[41];
  SpinLock[49] = -1;
  SpinLocka = (PKSPIN_LOCK)SpinLock;
  SpinLock[132] = 0;
  SpinLock[37] = 2 * v1;
  SpinLock[48] = 10 * v1;
  v3 = 32;
  v4 = SpinLock[27] == 2;
  SpinLock[133] = *((unsigned __int16 *)SpinLock + 294) << 10;
  if ( v4 )
  {
    v5 = *((_QWORD *)SpinLock + 2);
    v6 = 192LL;
    v7 = 192LL;
    if ( *(_DWORD *)(v5 + 192) == -2 )
      v7 = 188LL;
    if ( !*(_DWORD *)(v7 + v5) || (v8 = 32, (SpinLock[150] & 0x18) == 8) )
      v8 = 0;
    v9 = v8 | *((_BYTE *)SpinLock + 601) & 0xDF;
    *((_BYTE *)SpinLock + 601) = v9;
    if ( (v9 & 0x20) != 0 )
    {
      v10 = 0;
      if ( (v9 & 2) == 0 )
        goto LABEL_12;
      v11 = SpinLock[142];
      if ( v11 > 0xFFFF )
      {
        do
          ++v10;
        while ( v11 >> v10 > 0xFFFF );
      }
      if ( (SpinLock[151] & 0x40) != 0 )
      {
LABEL_12:
        v12 = *(_DWORD *)(v5 + 192);
        if ( v12 == -2 )
          v6 = 188LL;
        v13 = *(_DWORD *)(v6 + v5);
        if ( v13 > 0 && (SpinLock[150] & 0x18) == 0x10 )
        {
          v10 = 2;
        }
        else
        {
          if ( v13 )
          {
            switch ( v13 )
            {
              case 1:
                v14 = 2;
                break;
              case 2:
                v14 = 4;
                break;
              case 3:
                v14 = 8;
                break;
              default:
                v14 = 14;
                break;
            }
          }
          else
          {
            v14 = 0;
          }
          if ( v14 == v10 && !*(_BYTE *)(v5 + 152) && v12 == -2 )
          {
            v15 = (unsigned int)(v13 + 1);
            if ( (int)v15 >= 4 )
              v15 = 4LL;
            v14 = TcpRcvWindScaleFactorFromAutoTuningLevel(v15);
          }
          v16 = v14;
          if ( v14 <= v10 )
            v16 = v10;
          v10 = v16;
        }
      }
      *((_BYTE *)SpinLock + 609) = v10;
      if ( (v9 & 2) == 0 )
      {
        v17 = v10;
        v18 = 1 << v10;
        if ( SpinLock[142] > v18 )
          v18 = SpinLock[142];
        v19 = 0xFFFF << v17;
        SpinLock[142] = v18;
        if ( (_DWORD)v1 )
        {
          v20 = v18 / (unsigned int)v1;
          if ( v18 / (unsigned int)v1 >= 4 )
          {
            if ( v18 == (_DWORD)v1 * (v18 / (unsigned int)v1) )
              v21 = v18;
            else
              v21 = v1 * ++v20;
          }
          else
          {
            v21 = (unsigned int)(4 * v1);
          }
          if ( v21 > v19 )
          {
            if ( v19 == (_DWORD)v1 * v20 )
              LODWORD(v21) = v19;
            else
              LODWORD(v21) = v19 - v19 % (unsigned int)v1;
          }
          SpinLock[142] = v21;
        }
        SpinLock[29] |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 609) = 0;
      if ( (v9 & 2) != 0 && SpinLock[142] > 0xFFFF )
        SpinLock[142] = 0xFFFF;
    }
  }
  v22 = *((_QWORD *)SpinLock + 2);
  v23 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v224[4] = 6LL;
  v224[1] = 0LL;
  v224[0] = *(_QWORD *)(v22 + 40);
  v24 = *v23;
  v225 = 0;
  v224[2] = **(_QWORD **)(v24 + 16);
  v224[3] = v23[2];
  v25 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v22 + 48) + 8LL))(v224);
  v26 = SpinLock[141] << 8;
  *((_WORD *)SpinLock + 85) = v25;
  v27 = v26 >> 8;
  SpinLock[90] = SpinLock[142];
  if ( v27 != TcpGlobalDefaultTemplate
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x40000) != 0 )
  {
    v227[0] = SpinLock;
    v227[1] = 0LL;
    McTemplateK0pqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v227,
      (_DWORD)SpinLock,
      v27,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v28 = *((_QWORD *)SpinLock + 2);
  LOWORD(v191) = *((_WORD *)SpinLock + 56);
  v190 = *((_WORD *)SpinLock + 57);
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
  v34 = 34;
  v35 = 23;
  if ( *(_WORD *)(v28 + 24) == 23 )
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v190, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v190, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v191, 2LL, v38) ^ v37 ^ v36;
  v40 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v39 | 0x80000000LL;
  v194 = *((_WORD *)SpinLock + 56);
  v195 = *((_WORD *)SpinLock + 57);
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
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, *(unsigned __int16 *)(v40 + 72), 0LL);
  v46 = *(_WORD *)(v40 + 24);
  v47 = v45 ^ v44;
  v197 = v194;
  v196 = v195;
  if ( v46 != 23 )
    v3 = 8;
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v196, 2LL, v3);
  if ( v46 != 23 )
    v34 = 10;
  *((_QWORD *)SpinLock + 10) = (unsigned int)v47 ^ (v48 ^ (unsigned int)RtlComputeToeplitzHash(
                                                                          &TcpToeplitzHashContext,
                                                                          &v197,
                                                                          2LL,
                                                                          v34)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    RngGetBufferRngPool(
      (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & SpinLock[14]) + 56,
      v49,
      SpinLock + 68);
  if ( (*((_WORD *)SpinLock + 61) & 0x200) != 0 )
  {
    v50 = KfRaiseIrql(2u);
    v51 = *((_WORD *)SpinLock + 57);
    v52 = v50;
    v53 = *((unsigned __int16 *)SpinLock + 56);
    v54 = *((_QWORD *)SpinLock + 3);
    v55 = *((_QWORD *)SpinLock + 83);
    NewIrql[0] = v50;
    LOWORD(v188) = v51;
    v56 = InetInspectConnectComplete(SpinLock, v55, v54, v53, v188, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v56 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v228[1] = 0LL;
        v228[0] = SpinLock;
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v228,
          0,
          0LL,
          0,
          0LL,
          v56,
          0,
          0,
          (char)SpinLock);
      }
      TcpShutdownTcb(SpinLock, v56, 0);
      v57 = v52;
      goto LABEL_83;
    }
    SpinLock[153] ^= (SpinLock[153] ^ (NewIrql[1] << 12)) & 0x1000;
  }
  else
  {
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v59 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[124]);
  KeAcquireSpinLockAtDpcLevel(v59);
  LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 500) = 1;
  v206 = v47;
  if ( *((_BYTE *)SpinLock + 501) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v60 = (SpinLock[29] >> 4) & 1;
      if ( v60 )
        v61 = 23;
      else
        v61 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v60 )
        v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v62 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((SpinLock[29] >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v229[0] = SpinLock;
      v229[1] = 0LL;
      v63 = SOCKADDR_SIZE(v61);
      LOBYTE(v64) = v60;
      v65 = v63;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v64,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v66 = SOCKADDR_SIZE(v35);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v229,
        v66,
        v67,
        v65,
        v62,
        0,
        0,
        0,
        (char)SpinLock);
    }
    KeReleaseSpinLockFromDpcLevel(v59);
    TcpShutdownTcb(SpinLock, 0xC0000120, 0);
LABEL_98:
    v57 = NewIrql[0];
LABEL_83:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v57);
    return TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  KeReleaseSpinLockFromDpcLevel(v59);
  inserted = TcpInsertTcb(SpinLock, 0LL, (unsigned int)v47);
  v69 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0);
    if ( v69 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_98;
  }
  v70 = *((_QWORD *)SpinLock + 3);
  v71 = *((_QWORD *)SpinLock + 2);
  v215 = 1;
  v216 = 3;
  v72 = *(_QWORD *)v70;
  Argument2[0] = *(_WORD *)(v71 + 24);
  v73 = *(__int64 **)(v72 + 16);
  v217 = *v73;
  v218 = *(_QWORD *)(v70 + 16);
  v219 = *((_WORD *)SpinLock + 56);
  v220 = *((_WORD *)SpinLock + 57);
  v221 = *((_DWORD *)v73 + 2);
  v222 = *(_DWORD *)(v70 + 8);
  v223 = *(_DWORD *)(*(_QWORD *)(v72 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v75 = MEMORY[0xFFFFF78000000008];
    v76 = &TimerTable[51 * (unsigned int)v47];
    if ( MEMORY[0xFFFFF78000000008] != v76[3] )
    {
      v76[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * (unsigned int)v47],
                 MEMORY[0xFFFFF78000000008]);
      v76[3] = v75;
    }
    v74 = v76[2];
  }
  else
  {
    v74 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v77 = *((_QWORD *)SpinLock + 7);
  LOWORD(v193) = *((_WORD *)SpinLock + 57);
  LOWORD(v192) = *((_WORD *)SpinLock + 56);
  v78 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v79 = v74 / 0x3E8;
  v80 = (void *)v78[2];
  v81 = *v78;
  v209 = v80;
  Src = **(void ***)(v81 + 16);
  v82 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v83 = &TimerTable[51 * (unsigned int)v47];
  if ( (unsigned int)(v79 - *((_DWORD *)v83 + 88)) >= 0xA )
  {
    *((_DWORD *)v83 + 88) = v79;
    if ( *((int *)v83 + 97) < 0 )
      ++*((_DWORD *)v83 + 98);
    *((_DWORD *)v83 + 97) = 50;
    _InterlockedAdd(&dword_1C01F6538, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01F6538);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C01F6538, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v85 = AfIsnListHead;
    v86 = ActiveProcessorCount;
    while ( (__int64 *)v85 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v85 + 16); i += v86 )
      {
        v88 = *(_QWORD *)(v85 + 32);
        v89 = _InterlockedExchange((volatile __int32 *)(v88 + 12LL * i + 4), v79);
        if ( v89 - (int)v79 < 0 )
        {
          v90 = v79 - v89;
          v91 = 5;
          v92 = (unsigned int)(v90 << 9) >> 1;
          v93 = 5 * v90;
          if ( v93 > 5 )
            v91 = v93;
          _InterlockedExchange((volatile __int32 *)(v88 + 12LL * i + 8), v91);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v88 + 12LL * i), v92);
        }
      }
      v85 = *(_QWORD *)v85;
    }
    _InterlockedDecrement(&dword_1C01F6538);
  }
  v94 = v77 & 3;
  v95 = *(_QWORD *)(*(_QWORD *)(v82 + 24) + 8 * v47);
  v212 = v95;
  v96 = (volatile signed __int32 *)(*(_QWORD *)(v82 + 32) + 12LL * v94);
  if ( *((_DWORD *)v96 + 2) && _InterlockedExchangeAdd(v96 + 2, 0xFFFFFFFF) > 1 )
  {
    v97 = *(unsigned __int16 *)(v95 + 80);
    v98 = *(_WORD *)(v95 + 2 * v97 + 82);
    LOWORD(v97) = v97 + 1;
    *(_WORD *)(v95 + 80) = v97;
    if ( (_WORD)v97 == 256 )
    {
      SystemPrng(v95 + 82, 512LL);
      *(_WORD *)(v95 + 80) = 0;
    }
    v99 = v98 & 0x1FFF | 0x2000;
  }
  else if ( v94 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v47 )
  {
    v99 = 0;
  }
  else
  {
    updated = TcpUpdateIsnPartition(v96, (unsigned int)v79);
    v99 = 0;
    if ( updated )
    {
      _InterlockedDecrement(v96 + 2);
      v99 = updated * (InetGetRandomRngNumber(v95 + 80) & 0x1FFF | 0x2000);
    }
  }
  v101 = _InterlockedExchangeAdd(v96, v99);
  v102 = *(unsigned __int16 *)(v82 + 20);
  v207 = v101;
  memmove((void *)(v95 + 16), Src, v102);
  v103 = (char *)(v95 + 16 + *(unsigned __int16 *)(v82 + 20));
  memmove(v103, v209, *(unsigned __int16 *)(v82 + 22));
  v104 = &v103[*(unsigned __int16 *)(v82 + 22)];
  *(_WORD *)v104 = v192;
  *((_WORD *)v104 + 1) = v193;
  v105 = *(_DWORD *)(v95 + 4);
  v106 = *(_DWORD *)(v95 + 8);
  v107 = *(_DWORD *)(v95 + 12);
  v108 = *(_DWORD *)(v95 + 16);
  LODWORD(Src) = *(_DWORD *)v95;
  v193 = v108;
  v199 = *(_DWORD *)(v95 + 20);
  v109 = v105 + __ROL4__((_DWORD)Src - 680876936 + (v105 & v106 | v107 & ~v105) + v108, 7);
  v205 = *(_DWORD *)(v95 + 24);
  v110 = v109 + __ROL4__(v199 + (v109 & v105 | v106 & ~v109) + v107 - 389564586, 12);
  v198 = *(_DWORD *)(v95 + 28);
  v111 = v110 + __ROR4__(v205 + (v109 & v110 | v105 & ~v110) + v106 + 606105819, 15);
  v112 = v111 + __ROR4__(v198 + (v111 & v110 | v109 & ~v111) + v105 - 1044525330, 10);
  v202 = *(_DWORD *)(v95 + 32);
  v113 = *(_DWORD *)(v95 + 52);
  v192 = *(_DWORD *)(v95 + 36);
  v114 = v112 + __ROL4__(v109 + (v112 & v111 | v110 & ~v112) + v202 - 176418897, 7);
  v204 = *(_DWORD *)(v95 + 40);
  v115 = v114 + __ROL4__(v110 + (v114 & v112 | v111 & ~v114) + v192 + 1200080426, 12);
  v116 = v115 + __ROR4__(v111 + (v114 & v115 | v112 & ~v115) + v204 - 1473231341, 15);
  v211 = *(_DWORD *)(v95 + 44);
  v117 = v116 + __ROR4__(v112 + (v116 & v115 | v114 & ~v116) + v211 - 45705983, 10);
  v200 = *(_DWORD *)(v95 + 48);
  v118 = v117 + __ROL4__(v114 + (v117 & v116 | v115 & ~v117) + v200 + 1770035416, 7);
  v203 = *(_DWORD *)(v95 + 56);
  v119 = v118 + __ROL4__(v115 + (v118 & v117 | v116 & ~v118) + v113 - 1958414417, 12);
  v120 = *(_DWORD *)(v95 + 60);
  v208 = *(_DWORD *)(v95 + 64);
  v121 = v119 + __ROR4__(v116 + (v118 & v119 | v117 & ~v119) + v203 - 42063, 15);
  v122 = *(_DWORD *)(v95 + 68);
  v123 = *(_DWORD *)(v95 + 72);
  v201 = v122;
  v124 = v121 + __ROR4__(v117 + (v121 & v119 | v118 & ~v121) + v120 - 1990404162, 10);
  LODWORD(v104) = v124 + __ROL4__(v118 + (v124 & v121 | v119 & ~v124) + v208 + 1804603682, 7);
  v125 = (_DWORD)v104 + __ROL4__(v119 + ((unsigned int)v104 & v124 | v121 & ~(_DWORD)v104) + v122 - 40341101, 12);
  v126 = v125 + __ROR4__(v121 + (~v125 & v124 | (unsigned int)v104 & v125) + v123 - 1502002290, 15);
  LODWORD(v209) = *(_DWORD *)(v212 + 76);
  v127 = v126 + __ROR4__(v124 + (v126 & v125 | (unsigned int)v104 & ~v126) + (_DWORD)v209 + 1236535329, 10);
  v128 = v127 + __ROL4__((_DWORD)v104 + v199 + (v127 & v125 | v126 & ~v125) - 165796510, 5);
  v129 = v128 + __ROL4__(v125 + (v128 & v126 | v127 & ~v126) + v204 - 1069501632, 9);
  v130 = v129 + __ROL4__(v126 + (v127 & v129 | v128 & ~v127) + v120 + 643717713, 14);
  v131 = v130 + __ROR4__(v193 + (v128 & v130 | v129 & ~v128) + v127 - 373897302, 12);
  v132 = v131 + __ROL4__(v128 + (v131 & v129 | v130 & ~v129) + v192 - 701558691, 5);
  v133 = v132 + __ROL4__(v129 + (v132 & v130 | v131 & ~v130) + v203 + 38016083, 9);
  v134 = v133 + __ROL4__(v130 + (v131 & v133 | v132 & ~v131) + (_DWORD)v209 - 660478335, 14);
  v135 = v134 + __ROR4__(v131 + (v132 & v134 | v133 & ~v132) + v202 - 405537848, 12);
  v136 = v135 + __ROL4__(v132 + (v135 & v133 | v134 & ~v133) + v113 + 568446438, 5);
  LODWORD(v104) = v136 + __ROL4__(v133 + (v136 & v134 | v135 & ~v134) + v123 - 1019803690, 9);
  v137 = (_DWORD)v104 + __ROL4__(v198 + (v135 & (unsigned int)v104 | v136 & ~v135) + v134 - 187363961, 14);
  v138 = v137 + __ROR4__(v135 + (v136 & v137 | (unsigned int)v104 & ~v136) + v200 + 1163531501, 12);
  v139 = v138 + __ROL4__(v136 + (v138 & (unsigned int)v104 | v137 & ~(_DWORD)v104) + v201 - 1444681467, 5);
  v140 = v139 + __ROL4__((_DWORD)v104 + v205 + (v139 & v137 | v138 & ~v137) - 51403784, 9);
  v141 = v140 + __ROL4__(v137 + (v138 & v140 | v139 & ~v138) + v211 + 1735328473, 14);
  v142 = v141 + __ROR4__(v138 + (v139 & v141 | v140 & ~v139) + v208 - 1926607734, 12);
  v143 = v142 + __ROL4__(v139 + (v142 ^ v141 ^ v140) + v192 - 378558, 4);
  v144 = v143 + __ROL4__(v140 + (v143 ^ v142 ^ v141) + v200 - 2022574463, 11);
  v145 = v144 + __ROL4__(v141 + (v143 ^ v142 ^ v144) + v120 + 1839030562, 16);
  v146 = v145 + __ROR4__(v142 + (v143 ^ v145 ^ v144) + v123 - 35309556, 9);
  v147 = v146 + __ROL4__(v199 + (v146 ^ v145 ^ v144) - 1530992060 + v143, 4);
  v148 = v147 + __ROL4__(v144 + (v147 ^ v146 ^ v145) + v202 + 1272893353, 11);
  LODWORD(v104) = v148 + __ROL4__(v145 + (v147 ^ v146 ^ v148) + v211 - 155497632, 16);
  v149 = (_DWORD)v104 + __ROR4__(v146 + (v147 ^ (unsigned int)v104 ^ v148) + v203 - 1094730640, 9);
  v150 = v149 + __ROL4__(v147 + (v149 ^ (unsigned int)v104 ^ v148) + v201 + 681279174, 4);
  v151 = v150 + __ROL4__(v148 + v193 + (v150 ^ v149 ^ (unsigned int)v104) - 358537222, 11);
  v152 = v151 + __ROL4__(v198 + (v150 ^ v149 ^ v151) + (_DWORD)v104 - 722521979, 16);
  v153 = v152 + __ROR4__(v149 + (v150 ^ v152 ^ v151) + v204 + 76029189, 9);
  v154 = v153 + __ROL4__(v150 + (v153 ^ v152 ^ v151) + v113 - 640364487, 4);
  v155 = v154 + __ROL4__(v151 + (v154 ^ v153 ^ v152) + v208 - 421815835, 11);
  v156 = v155 + __ROL4__(v152 + (v154 ^ v153 ^ v155) + (_DWORD)v209 + 530742520, 16);
  v157 = v156 + __ROR4__(v205 + (v154 ^ v156 ^ v155) + v153 - 995338651, 9);
  v158 = v157 + __ROL4__(v193 + (v156 ^ (v157 | ~v155)) + v154 - 198630844, 6);
  v159 = v158 + __ROL4__(v155 + (v157 ^ (v158 | ~v156)) + v211 + 1126891415, 10);
  v160 = v159 + __ROL4__(v156 + (v158 ^ (v159 | ~v157)) + v123 - 1416354905, 15);
  v161 = v160 + __ROR4__(v157 + (v159 ^ (v160 | ~v158)) + v192 - 57434055, 11);
  v162 = v161 + __ROL4__(v158 + (v160 ^ (v161 | ~v159)) + v208 + 1700485571, 6);
  v163 = v162 + __ROL4__(v198 + (v161 ^ (v162 | ~v160)) - 1894986606 + v159, 10);
  v164 = v163 + __ROL4__(v160 + (v162 ^ (v163 | ~v161)) + v203 - 1051523, 15);
  v165 = v164 + __ROR4__(v199 + (v163 ^ (v164 | ~v162)) - 2054922799 + v161, 11);
  v166 = v165 + __ROL4__(v162 + (v164 ^ (v165 | ~v163)) + v200 + 1873313359, 6);
  v167 = v166 + __ROL4__(v163 + (v165 ^ (v166 | ~v164)) + (_DWORD)v209 - 30611744, 10);
  v168 = v167 + __ROL4__(v164 + (v166 ^ (v167 | ~v165)) + v204 - 1560198380, 15);
  v169 = SpinLocka;
  v170 = v206;
  v171 = v168 + __ROR4__(v165 + (v167 ^ (v168 | ~v166)) + v201 + 1309151649, 11);
  v172 = v171 + (_DWORD)Src + __ROL4__(v166 + (v168 ^ (v171 | ~v167)) + v202 - 145523070, 6) + v207;
  v173 = SpinLocka[63];
  *((_DWORD *)SpinLocka + 155) = v172;
  *((_DWORD *)v169 + 31) = v172;
  *((_DWORD *)v169 + 32) = v172;
  *((_DWORD *)v169 + 33) = v172;
  *((_DWORD *)v169 + 36) = v172;
  v174 = *(_QWORD *)(v173 + 104);
  if ( (unsigned __int64)(v174 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v175 = (__int64)((unsigned __int128)(v174 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((__int64)v169, 1, v175 + (v175 >> 63), v79, v170, 1);
  }
  ++*(_DWORD *)(*(_QWORD *)(v169[2] + 128) + ((unsigned __int64)v170 << 7));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( TcpipTraceFiltersExist && (*((_WORD *)v169 + 305) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 4) == 0
      || (v230[0] = v169,
          v230[1] = 0LL,
          McTemplateK0pqqc(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v168,
            (unsigned int)v230,
            (_DWORD)v169,
            *((_DWORD *)v169 + 32),
            *((_DWORD *)v169 + 90),
            *((_BYTE *)v169 + 609)),
          *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
    {
      if ( (!TcpipTraceFiltersExist || (*((_WORD *)v169 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v176 = 23;
        v177 = (*((_DWORD *)v169 + 29) >> 4) & 1;
        if ( v177 )
          v178 = 23;
        else
          v178 = *(_WORD *)(v169[2] + 24);
        if ( !v177 )
          v176 = *(_WORD *)(v169[2] + 24);
        v179 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(v169[2] + 24),
                 ((*((_DWORD *)v169 + 29) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(v169[3] + 16),
                 *(_DWORD *)(v169[3] + 8),
                 *((_WORD *)v169 + 57));
        v231[0] = v169;
        v231[1] = 0LL;
        v180 = SOCKADDR_SIZE(v178);
        LOBYTE(v181) = v177;
        v182 = v180;
        InetFormatLocalSockAddrAtDispatchLevel(v169[2], v181, *(_QWORD *)v169[3], *((unsigned __int16 *)v169 + 56));
        v183 = SOCKADDR_SIZE(v176);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
          (unsigned int)v231,
          v183,
          v184,
          v182,
          v179,
          0,
          0,
          0,
          (char)v169);
      }
    }
  }
  _InterlockedAdd((volatile signed __int32 *)v169 + 26, 1u);
  v185 = v169[63];
  if ( *(_QWORD *)(v185 + 272) )
  {
    v186 = TcpEnqueueTcbSend((unsigned __int16 *)v169, v185 + 248, 0, NewIrql);
    if ( v186 < 0 )
    {
      NewIrql[0] = KeAcquireSpinLockRaiseToDpc(v169);
      v187 = NewIrql[0];
      TcpShutdownTcb(v169, v186, 0);
      KeReleaseSpinLock(v169, v187);
      TcpCloseTcb(v169);
    }
  }
  else if ( TcpTcbSend(v169, NewIrql[0], v170, v79) )
  {
    KeReleaseSpinLock(v169, NewIrql[0]);
  }
  if ( !*((_DWORD *)v169 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v169 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)v169 + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v169 + 64);
    }
    else
    {
      v169[64] = 0LL;
      return (__int64)TcpCleanupTcbWorkQueueRoutine(v169 + 64);
    }
  }
  return result;
}
