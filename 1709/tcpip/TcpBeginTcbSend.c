/*
 * XREFs of TcpBeginTcbSend @ 0x1C0051570
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WfpAleInitializeEpochContext @ 0x1C003E14C (WfpAleInitializeEpochContext.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004EE50 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpSegmentTcbSend @ 0x1C00528B0 (TcpSegmentTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C011FF18 (McTemplateK0pqpqqp.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01203D4 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0120EC8 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0121DB0 (TcpipTransferActivityIDToNBL.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C016234C (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        char a4,
        _WORD *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  int *v9; // rdi
  char v10; // r11
  __int64 v11; // rsi
  __int64 v12; // rbx
  char v13; // cl
  unsigned __int8 v14; // r12
  int v15; // ecx
  unsigned __int16 v16; // r13
  __int64 v17; // rax
  __int64 v18; // r10
  int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // eax
  int v22; // ecx
  __int16 v23; // ax
  __int64 v24; // rcx
  __int64 *v25; // r15
  int v26; // eax
  int v27; // ecx
  _QWORD *v28; // rax
  _QWORD *v29; // r14
  __int64 v30; // r15
  __int64 v31; // r9
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r13
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 *v38; // r10
  _QWORD *v39; // r15
  unsigned int v40; // r14d
  __int64 v41; // rax
  __int16 v42; // ax
  __int64 v43; // rdx
  int v44; // r14d
  unsigned int v45; // r15d
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // r14
  unsigned __int64 v48; // rax
  __int16 v49; // cx
  unsigned int v50; // ebx
  __int64 v51; // rdx
  __int64 result; // rax
  int v53; // ecx
  __int64 v54; // r15
  KSPIN_LOCK v55; // rbx
  KSPIN_LOCK *v56; // r12
  KSPIN_LOCK v57; // rax
  __int64 v58; // rax
  unsigned int v59; // r9d
  unsigned int v60; // ecx
  unsigned int v61; // r15d
  unsigned int v62; // r10d
  unsigned int v63; // r8d
  unsigned int v64; // r8d
  _QWORD *v65; // rax
  __int64 *v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  PKSPIN_LOCK *v69; // r8
  __int64 v70; // r10
  __int64 v71; // rcx
  __int64 v72; // r10
  __int64 *v73; // rcx
  __int64 v74; // rcx
  int v75; // ecx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 *v78; // rax
  __int16 v79; // ax
  __int64 v80; // rcx
  unsigned int v81; // ebx
  unsigned int v82; // ecx
  unsigned int v83; // r8d
  int v84; // ecx
  int v85; // r11d
  int v86; // ecx
  int v87; // r9d
  unsigned int v88; // r11d
  __int64 v89; // r8
  int v90; // r10d
  int v91; // eax
  int v92; // edx
  int v93; // ecx
  int v94; // r8d
  PDEVICE_OBJECT v95; // rcx
  LARGE_INTEGER v96; // rax
  LARGE_INTEGER v97; // r9
  LARGE_INTEGER v98; // r8
  unsigned __int16 v99; // dx
  unsigned __int64 v100; // rcx
  unsigned __int16 v101; // ax
  unsigned __int16 v102; // ax
  int v103; // ecx
  int v104; // eax
  unsigned int v105; // ecx
  int v106; // r9d
  __int64 v107; // rcx
  int v108; // r14d
  int v109; // eax
  int v110; // edx
  unsigned int v111; // ecx
  unsigned int v112; // eax
  int v113; // r8d
  __int64 *v114; // rcx
  int v115; // r9d
  int v116; // edx
  char v117; // al
  int v118; // eax
  __int64 v119; // r15
  int v120; // edx
  int v121; // eax
  __int16 v122; // cx
  __int128 v124; // xmm0
  __int128 v125; // xmm1
  volatile signed __int32 *v126; // rax
  int v127; // eax
  __int64 v128; // rsi
  PKSPIN_LOCK *v129; // r12
  unsigned int v130; // ecx
  unsigned int *v131; // rdx
  __int64 v132; // rcx
  unsigned int v133; // eax
  unsigned int *v134; // rcx
  unsigned int v135; // eax
  signed __int32 v136; // eax
  signed __int32 v137; // ett
  bool v138; // zf
  char v139; // al
  __int64 v140; // rdx
  __int64 v141; // r9
  __int16 v142; // dx
  unsigned __int16 v143; // dx
  volatile signed __int32 *v144; // rdx
  __int64 *v145; // rcx
  int v146; // eax
  char v147; // al
  __int64 v148; // rax
  __int64 v149; // r8
  __int64 v150; // rdx
  char IsPktTaggingEnabled; // al
  __int64 v152; // rdx
  __int64 v153; // r8
  __int64 v154; // r9
  __int16 v155; // dx
  unsigned __int16 v156; // dx
  __int64 v157; // rax
  __int64 v158; // r8
  __int64 v159; // rdx
  _DWORD *v160; // rcx
  char v161; // al
  int v162; // eax
  int v163; // [rsp+20h] [rbp-E0h]
  char v164; // [rsp+28h] [rbp-D8h]
  int v165; // [rsp+30h] [rbp-D0h]
  char v166; // [rsp+30h] [rbp-D0h]
  int v167; // [rsp+38h] [rbp-C8h]
  char v168; // [rsp+38h] [rbp-C8h]
  ULONG BufferSize; // [rsp+40h] [rbp-C0h]
  int BufferSizea; // [rsp+40h] [rbp-C0h]
  char v171; // [rsp+48h] [rbp-B8h]
  char v172; // [rsp+50h] [rbp-B0h]
  int v173; // [rsp+58h] [rbp-A8h]
  int v175; // [rsp+64h] [rbp-9Ch]
  char v176; // [rsp+64h] [rbp-9Ch]
  __int16 v177; // [rsp+64h] [rbp-9Ch]
  __int64 NetBufferMdlAndData; // [rsp+68h] [rbp-98h]
  unsigned int v179; // [rsp+68h] [rbp-98h]
  __int64 *v180; // [rsp+70h] [rbp-90h]
  unsigned int v181; // [rsp+70h] [rbp-90h]
  __int64 *v182; // [rsp+78h] [rbp-88h]
  bool v183; // [rsp+80h] [rbp-80h] BYREF
  bool v184; // [rsp+81h] [rbp-7Fh] BYREF
  __int64 v185; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v186; // [rsp+90h] [rbp-70h]
  int v187[2]; // [rsp+98h] [rbp-68h]
  __int16 v188[4]; // [rsp+A0h] [rbp-60h]
  PKSPIN_LOCK *v189; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v190; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v191; // [rsp+B8h] [rbp-48h]
  __int64 *v192; // [rsp+C0h] [rbp-40h]
  unsigned int v193; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v194; // [rsp+D0h] [rbp-30h]
  _QWORD *v195; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v196; // [rsp+E0h] [rbp-20h]
  __int64 v197; // [rsp+E8h] [rbp-18h]
  __int64 *v198; // [rsp+F0h] [rbp-10h]
  __int64 v199; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  int v201; // [rsp+108h] [rbp+8h] BYREF
  __int64 v203; // [rsp+118h] [rbp+18h]
  __int64 v204; // [rsp+120h] [rbp+20h]
  int v205; // [rsp+128h] [rbp+28h]
  _OWORD v206[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v207; // [rsp+150h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE v208; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v210; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v211[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v212[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v213[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v214[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v215[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v216[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v217[2]; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v218[2]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v219[2]; // [rsp+220h] [rbp+120h] BYREF

  v9 = a2;
  v10 = a4;
  v11 = a1;
  v12 = a3;
  v197 = a1;
  v186 = a7;
  v199 = (__int64)a9;
  if ( !a2 )
  {
    v9 = &v201;
    v201 = *(_DWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 304) )
    {
      v203 = *(_QWORD *)(a1 + 312);
      v204 = *(_QWORD *)(a1 + 320);
      v205 = *(_DWORD *)(a1 + 328);
    }
  }
  v13 = 20;
  if ( (a4 & 2) != 0 )
  {
    v117 = *(_BYTE *)(v11 + 601);
    v16 = 0;
    if ( (*(_BYTE *)(v11 + 603) & 4) != 0 )
      v13 = 24;
    if ( (v117 & 0x20) != 0 )
      v13 += 4;
    if ( ((v117 & 4) != 0) != ((v117 & 0x10) != 0) )
      v13 += 2;
    if ( (v117 & 4) != 0 )
      v13 += 2;
    if ( (v117 & 0x10) != 0 )
      v13 += 10;
    if ( a9 )
      v13 += *a9 + 2;
    v21 = *(_DWORD *)(v11 + 360);
    v14 = (v13 & 1) + v13 + (((v13 & 1) + v13) & 2);
  }
  else
  {
    v14 = 32;
    if ( (*(_BYTE *)(v11 + 601) & 0x10) == 0 )
      v14 = 20;
    v15 = *(_DWORD *)(v11 + 116);
    v16 = 0;
    if ( (v15 & 0x800) != 0 )
    {
      v17 = *(_QWORD *)(v11 + 480);
      if ( v17 )
        v18 = *(_QWORD *)(v17 + 24);
      else
        LODWORD(v18) = 0;
      v19 = *(_DWORD *)(v11 + 568) - *(_DWORD *)(v11 + 400) - v18;
      v20 = *(_DWORD *)(v11 + 568) >> 1;
      if ( v20 >= *(_DWORD *)(v11 + 164) )
        v20 = *(_DWORD *)(v11 + 164);
      if ( v19 - *(_DWORD *)(v11 + 360) >= (int)v20 )
        *(_DWORD *)(v11 + 360) = v19;
      *(_DWORD *)(v11 + 116) = v15 & 0xFFFFF7FF;
    }
    v21 = *(_DWORD *)(v11 + 360) >> *(_BYTE *)(v11 + 609);
  }
  *(_DWORD *)v188 = v21;
  *a6 = v14;
  if ( v21 > 0xFFFF )
    *(_DWORD *)v188 = 0xFFFF;
  if ( v14 == 20 )
    *a5 = 0;
  else
    *a5 = 2;
  if ( *v9 - *(_DWORD *)(v11 + 132) < 0 )
  {
    if ( (*(_BYTE *)(v11 + 584) & 0x40) != 0 )
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 688) + 48LL) + 20LL) = 0;
    if ( (*(_BYTE *)(v11 + 601) & 0x10) == 0 )
    {
      *(_QWORD *)(v11 + 536) = 0LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v211[1] = 0LL;
        v211[0] = v11;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED,
          (unsigned int)v211,
          v11,
          0,
          0,
          0,
          0);
        v10 = a4;
      }
    }
  }
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(v11 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v11 + 712) + 44LL) += v12;
    *(_QWORD *)(v11 + 264) += v12;
    v22 = *(_DWORD *)(v11 + 132);
    if ( *v9 - v22 < 0 )
    {
      v111 = v22 - *v9;
      v112 = v12;
      if ( (unsigned int)v12 >= v111 )
        v112 = v111;
      *(_DWORD *)(v11 + 764) += v112;
    }
    v23 = *(_WORD *)(v11 + 584);
    if ( v23 )
    {
      if ( (v23 & 8) != 0 )
      {
        v130 = *v9 + v12 - *(_DWORD *)(v11 + 124);
        v131 = *(unsigned int **)(*(_QWORD *)(v11 + 688) + 24LL);
        if ( *v131 < v130 )
          *v131 = v130;
      }
      if ( (*(_BYTE *)(v11 + 584) & 0x20) != 0 )
      {
        v132 = *(_QWORD *)(*(_QWORD *)(v11 + 688) + 40LL);
        v133 = *(_DWORD *)(v11 + 360);
        if ( *(_DWORD *)(v132 + 4) > v133 )
          *(_DWORD *)(v132 + 4) = v133;
        v134 = *(unsigned int **)(*(_QWORD *)(v11 + 688) + 40LL);
        v135 = *(_DWORD *)(v11 + 360);
        if ( *v134 < v135 )
          *v134 = v135;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 688) + 40LL) + 44LL) = *(_DWORD *)(v11 + 360);
      }
    }
  }
  v24 = *(_QWORD *)(v11 + 16);
  v25 = &v185;
  v26 = *(_DWORD *)(v11 + 612);
  v196 = *(_QWORD *)(v24 + 128) + ((unsigned __int64)v186 << 7);
  v185 = 0LL;
  v182 = &v185;
  if ( (v26 & 4) == 0 )
  {
    v118 = *(unsigned __int16 *)(v24 + 24);
    v119 = *(_QWORD *)(v11 + 664);
    if ( v118 == 2 )
    {
      v120 = 0;
    }
    else
    {
      if ( v118 != 23 )
        goto LABEL_258;
      v120 = 41;
    }
    if ( !v119 )
      goto LABEL_344;
    if ( *(_DWORD *)(v119 + 24) != 6 )
      goto LABEL_344;
    v121 = *(_DWORD *)(v119 + 32);
    if ( (v121 & 0x10) != 0 )
      goto LABEL_344;
    v122 = 2;
    if ( v120 )
      v122 = 23;
    v177 = v122;
    if ( (v121 & 0x1000) == 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v119, &v208);
      while ( *(_DWORD *)(v119 + 8) )
        ;
      _m_prefetchw((const void *)(v119 + 32));
      v136 = *(_DWORD *)(v119 + 32);
      do
      {
        v137 = v136;
        v136 = _InterlockedCompareExchange((volatile signed __int32 *)(v119 + 32), v136 | 0x1000, v136);
      }
      while ( v137 != v136 );
      if ( (v136 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(v177, 6, 0, 0, 0, v119 + 328);
      KeReleaseInStackQueuedSpinLock(&v208);
      v10 = a4;
    }
    if ( (*(_DWORD *)(v119 + 168) & 0x800) != 0 )
    {
      v138 = (*(_BYTE *)(v119 + 412) & 8) == 0;
      v25 = &v185;
      if ( v138 )
        goto LABEL_29;
      goto LABEL_27;
    }
    if ( gIPSecNumIPsecLsoOffloadIf )
    {
      v139 = *(_BYTE *)(v119 + 412);
      v25 = &v185;
      if ( (v139 & 6) != 6 )
        goto LABEL_29;
      goto LABEL_27;
    }
LABEL_258:
    v25 = &v185;
    goto LABEL_29;
  }
LABEL_27:
  v27 = *(_DWORD *)(v11 + 612);
  if ( (v27 & 8) != 0 )
    goto LABEL_29;
  if ( *(_DWORD *)(v11 + 164) + 1 > (unsigned int)v12 )
    goto LABEL_29;
  if ( v9 != &v201 )
    goto LABEL_29;
  v58 = *(_QWORD *)(v11 + 712);
  if ( v58 )
  {
    if ( *(_QWORD *)(v58 + 24) )
      goto LABEL_29;
  }
  if ( (v10 & 0xFE) != 0x10
    || (*(_DWORD *)(v11 + 116) & 0x1000) != 0
    || !*(_QWORD *)(v11 + 680)
    || *(_BYTE *)(*(_QWORD *)(v11 + 16) + 158LL)
    || *(int *)(v11 + 108) < 4 )
  {
    goto LABEL_29;
  }
  *(_DWORD *)(v11 + 612) = v27 | 4;
  if ( (int)OlmQuerySegmentationOffloadSupport(v11, &v190, &v193, (_DWORD *)&v190 + 1, &v183, &v184) >= 0 )
  {
    if ( (unsigned int)v190 <= 1 )
    {
      if ( (*(_BYTE *)(v11 + 601) & 0x10) != 0 && !v183 || (*(_DWORD *)(v11 + 612) & 0x80000) != 0 && !v184 )
      {
        *(_DWORD *)(v11 + 612) &= ~4u;
        goto LABEL_29;
      }
      if ( *(_WORD *)(v11 + 616) > 0x80u )
      {
        *(_DWORD *)(v11 + 612) &= ~4u;
        goto LABEL_29;
      }
    }
    v59 = HIDWORD(v190);
    v60 = *(_DWORD *)(v11 + 280) + *(_DWORD *)(v11 + 124) - *(_DWORD *)(v11 + 128);
    v179 = v60;
    v61 = *(_DWORD *)(v11 + 164) * (HIDWORD(v190) - 1) + 1;
    if ( (unsigned int)v12 >= v61 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v12 > v193 )
        {
          v82 = *(_DWORD *)(v11 + 164);
          if ( v82 == 1460 )
            v83 = v193 / 0x5B4;
          else
            v83 = v193 / v82;
          v181 = v83;
          if ( v83 > 0x4000 )
          {
            v83 = 0x4000;
            v181 = 0x4000;
          }
          v175 = v83 * v82;
        }
        else
        {
          v62 = *(_DWORD *)(v11 + 164);
          v63 = v12 + v62 - 1;
          if ( v62 == 1460 )
            v64 = v63 / 0x5B4;
          else
            v64 = v63 / v62;
          v181 = v64;
          if ( (unsigned int)v12 < v60 && (*(_DWORD *)(v11 + 116) & 0x200000) == 0 )
          {
            v84 = v12 - v64 * v62;
            v85 = v62 + v84;
            if ( v84 >= 0 )
              v85 = v12 - v64 * v62;
            if ( v85 )
            {
              v86 = *(_DWORD *)(v11 + 152);
              if ( v85 < v86 / 2 )
              {
                v181 = v64 - 1;
                if ( v64 - 1 < v59 )
                  goto LABEL_132;
                LODWORD(v12) = v12 - v85;
                if ( *(int *)(v11 + 108) >= 4 )
                {
                  *(_DWORD *)(v11 + 612) |= 0x100u;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                  {
                    v140 = *(_QWORD *)(v11 + 16);
                    v212[0] = v11;
                    v212[1] = 0LL;
                    McTemplateK0pqpqqp(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                      (unsigned int)v212,
                      v11,
                      *(_DWORD *)(v140 + 176),
                      v12,
                      *(_DWORD *)(v11 + 280),
                      *(_DWORD *)(v11 + 192),
                      v86);
                  }
                  v87 = *(_DWORD *)(v11 + 816);
                  v88 = a8;
                  if ( !v87 || (int)TcpQueryTimerTcb(v11, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(v11 + 16) + 176LL) )
                  {
                    v89 = *(_QWORD *)(v11 + 56);
                    v90 = *(_DWORD *)(*(_QWORD *)(v11 + 16) + 176LL);
                    v176 = v90;
                    v91 = v90 + v88;
                    if ( v90 + v88 != v87 )
                    {
                      if ( !v91 )
                        v91 = 1;
                      *(_DWORD *)(v11 + 816) = v91;
                      v92 = *(_DWORD *)(v11 + 808);
                      if ( !v92 || v91 - v92 < 0 )
                      {
                        v189 = TcpGetAndWriteLockPartitionAtDpcLevel(v89, &LockHandle);
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v189[3]) )
                          RtlResumeTimerWheel(v189[3], a8);
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v189[3], v11 + 792) )
                          TcpPartitionUpdateNextExpirationTick((__int64)v189, *(_DWORD *)(v11 + 808));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        LOBYTE(v90) = v176;
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v141 = 51LL * v186;
                      v142 = TimerTable[v141 + 4];
                      v143 = v142 ? v142 - 1 : 2;
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
                      {
                        if ( !TcpipTraceFiltersExist || (LOBYTE(v90) = v176, (*(_WORD *)(v11 + 610) & 0x200) != 0) )
                        {
                          v213[1] = 0LL;
                          v213[0] = v11;
                          McTemplateK0pqqqxxii(
                            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                            51 * v186 + v143,
                            (unsigned int)v213,
                            v11,
                            7,
                            v90,
                            v186,
                            TimerTable[v141 + 3],
                            TimerTable[v141 + 2],
                            TimerTable[51 * v186 + 5 + v143],
                            TimerTable[51 * v186 + 8 + v143]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          v175 = v12;
        }
        v65 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                          TcpSendNetBufferListPool,
                          260LL,
                          v14,
                          16LL,
                          TcpTcbSendDatagramsComplete,
                          0LL);
        v66 = v182;
        v195 = v65;
        *v182 = (__int64)v65;
        if ( !v65 )
          break;
        v67 = v65[2];
        v68 = *(unsigned int *)(v11 + 56);
        v69 = (PKSPIN_LOCK *)v65[1];
        v189 = v69;
        v70 = *(unsigned __int16 *)(v67 + 10) + 16LL;
        v65[26] = v68;
        v71 = *(_QWORD *)(v11 + 664);
        v72 = v67 + v70;
        v191 = v72;
        if ( v71 )
        {
          v73 = (__int64 *)(v71 + 640);
          v192 = v73;
          if ( v73[3] )
          {
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v73);
            v144 = (volatile signed __int32 *)v192;
            v145 = (__int64 *)v192[3];
            if ( !v145 || (v192[2] & 0x20) != 0 )
            {
              v74 = 0LL;
            }
            else
            {
              if ( v145[1] )
                v145 += 2;
              v194 = *v145;
              v146 = EQoSReferenceQoSFlow(v194);
              v74 = v194;
              v144 = (volatile signed __int32 *)v192;
              if ( v146 < 0 )
                v74 = 0LL;
            }
            v66 = v182;
            LODWORD(v69) = (_DWORD)v189;
            v72 = v191;
            v65 = v195;
            _InterlockedDecrement(v144 + 2);
          }
          else
          {
            v74 = 0LL;
          }
        }
        else
        {
          v74 = 0LL;
        }
        v65[21] = v74;
        if ( *(_QWORD *)(v11 + 752) )
        {
          v147 = ((__int64 (*)(void))NetioNrtIsPktTaggingEnabled)();
          v72 = v191;
          LODWORD(v69) = (_DWORD)v189;
          v66 = v182;
          if ( v147 )
            v195[35] = *(_QWORD *)(*(_QWORD *)(v11 + 752) + 88LL);
        }
        if ( (*(_DWORD *)(v11 + 612) & 4) != 0 )
        {
          v75 = v187[0] & 0xBFF00000 | *(_DWORD *)(v11 + 164) & 0xFFFFF | ((v190 & 1) << 30);
          v187[0] = v75;
          if ( (_DWORD)v190 == 1 || !(_DWORD)v190 )
            v187[0] = v75 & 0xC00FFFFF;
          *(_QWORD *)(*v66 + 160) = *(_QWORD *)v187;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
        v76 = *((_QWORD *)v9 + 1);
        *(_QWORD *)v72 = v76;
        *(_DWORD *)(v72 + 8) = 1;
        *(_DWORD *)(v76 + 92) = *v9;
        LOBYTE(BufferSize) = a4;
        LOBYTE(v167) = v14;
        LOWORD(v165) = *(_WORD *)(v11 + 170);
        if ( (int)TcpSegmentTcbSend(v11, v72, (int)v9, (int)v69, v175, v188[0], v165, v167, BufferSize, a8, 0LL) < 0 )
        {
          v25 = v182;
          LOBYTE(v77) = 1;
          *(_QWORD *)(*v182 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v182, v77);
          *v182 = 0LL;
          goto LABEL_29;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v148 = TcpFindAndTransferActivityIDForSend(v191);
          if ( v148 )
          {
            v149 = 19LL;
            v150 = v148;
          }
          else
          {
            v149 = 20LL;
            v150 = v11;
          }
          TcpipTransferActivityIDToNBL(*v182, v150, v149);
        }
        LODWORD(v12) = v12 - v175;
        v60 = v179 - v175;
        v179 -= v175;
        *(_QWORD *)(v196 + 32) += v181;
        v78 = (__int64 *)*v182;
        *a5 |= 1u;
        v182 = v78;
        v79 = *(_WORD *)(v11 + 584);
        if ( v79 && (v79 & 1) != 0 )
        {
          ++*(_QWORD *)(**(_QWORD **)(v11 + 688) + 16LL);
          v60 = v179;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v214[0] = v11;
          v214[1] = 0LL;
          McTemplateK0pqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LSO,
            (unsigned int)v214,
            v11,
            v175,
            v60);
          v60 = v179;
        }
        if ( (unsigned int)v12 < v61 )
        {
LABEL_132:
          v25 = v182;
          goto LABEL_29;
        }
        v59 = HIDWORD(v190);
      }
      v25 = v182;
      goto LABEL_29;
    }
LABEL_344:
    v25 = &v185;
    goto LABEL_29;
  }
  *(_DWORD *)(v11 + 612) &= ~4u;
LABEL_29:
  if ( !(_DWORD)v12 && v185 )
    goto LABEL_61;
  v28 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                    TcpSendNetBufferListPool,
                    260LL,
                    v14,
                    16LL,
                    TcpTcbSendDatagramsComplete,
                    0LL);
  *v25 = (__int64)v28;
  v29 = v28;
  if ( !v28 )
    goto LABEL_61;
  v30 = 0LL;
  v31 = v28[1];
  NetBufferMdlAndData = v31;
  v32 = *(unsigned __int16 *)(v28[2] + 10LL) + 16LL + v28[2];
  v33 = (_QWORD *)*(unsigned int *)(v11 + 56);
  v28[26] = v33;
  v34 = *(_QWORD *)(v11 + 664);
  *(_QWORD *)v187 = v32;
  if ( v34 )
  {
    v35 = v34 + 640;
    if ( *(_QWORD *)(v34 + 664) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v34 + 640));
      v33 = *(_QWORD **)(v35 + 24);
      if ( v33 )
      {
        if ( (*(_DWORD *)(v35 + 16) & 0x20) == 0 )
        {
          if ( v33[1] )
            v33 += 2;
          v30 = *v33;
          if ( (int)EQoSReferenceQoSFlow(*v33) < 0 )
            v30 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 8));
        v16 = 0;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 8));
        v16 = 0;
        v30 = 0LL;
      }
      v31 = NetBufferMdlAndData;
      v32 = *(_QWORD *)v187;
    }
    else
    {
      v16 = 0;
      v30 = 0LL;
    }
  }
  v29[21] = v30;
  if ( *(_QWORD *)(v11 + 752) )
  {
    IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v33, v32);
    v32 = *(_QWORD *)v187;
    v31 = NetBufferMdlAndData;
    if ( IsPktTaggingEnabled )
      v29[35] = *(_QWORD *)(*(_QWORD *)(v11 + 752) + 88LL);
  }
  if ( (_DWORD)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v36 = *((_QWORD *)v9 + 1);
    *(_QWORD *)v32 = v36;
    *(_DWORD *)(v32 + 8) = 1;
    *(_DWORD *)(v36 + 92) = *v9;
  }
  else
  {
    *(_QWORD *)v32 = 0LL;
    *(_DWORD *)(v32 + 8) = 0;
  }
  v37 = *(_QWORD *)(v11 + 712);
  if ( v37 )
  {
    v38 = *(__int64 **)(v37 + 24);
    v180 = v38;
  }
  else
  {
    v38 = 0LL;
    v180 = 0LL;
  }
  v39 = (_QWORD *)(*v182 + 8);
  while ( 1 )
  {
    if ( !(_DWORD)v12 )
    {
      v40 = 0;
      goto LABEL_47;
    }
    v40 = *(_DWORD *)(v11 + 164);
    if ( (unsigned int)v12 < v40 )
      break;
LABEL_47:
    if ( v38 && v9 == &v201 && v40 && (*(_DWORD *)(v11 + 116) & 0x200000) == 0 )
    {
      v113 = *v9;
      if ( *v9 - *((_DWORD *)v38 + 2) < 0 )
      {
        v38 = *(__int64 **)(*(_QWORD *)(v11 + 712) + 24LL);
        v180 = v38;
      }
      v114 = v38;
      while ( 1 )
      {
        v115 = *((_DWORD *)v114 + 2);
        if ( v113 - v115 < 0 )
          goto LABEL_228;
        v116 = *((_DWORD *)v114 + 3);
        v180 = v114;
        if ( v113 - v116 < 0 )
          break;
        v114 = (__int64 *)*v114;
        if ( !v114 )
          goto LABEL_228;
      }
      v198 = v114;
      if ( v113 - v115 < 0 || (int)(v40 + v113 - v116) > 0 )
      {
LABEL_228:
        v31 = NetBufferMdlAndData;
        goto LABEL_48;
      }
      v124 = *(_OWORD *)v9;
      v125 = *((_OWORD *)v9 + 1);
      v192 = (__int64 *)*((_QWORD *)v9 + 1);
      v206[0] = v124;
      v207 = *((_QWORD *)v9 + 4);
      v206[1] = v125;
      *v9 = v113 + v40;
      TcpLocateTcbSend(v11, (int *)v206, (__int64)v9);
      v126 = (volatile signed __int32 *)v192;
      LODWORD(v12) = v12 - v40;
      if ( v192 != *((__int64 **)v9 + 1) )
      {
        v128 = *(_QWORD *)v187;
        do
        {
          v126 = *(volatile signed __int32 **)v126;
          if ( v126 )
          {
            _InterlockedIncrement(v126 + 15);
            ++*(_DWORD *)(v128 + 8);
          }
        }
        while ( v126 != *((volatile signed __int32 **)v9 + 1) );
        v38 = v198;
        v11 = v197;
        v31 = NetBufferMdlAndData;
        v180 = v198;
        goto LABEL_56;
      }
      v31 = NetBufferMdlAndData;
      goto LABEL_55;
    }
LABEL_48:
    if ( *v9 - *(_DWORD *)(v11 + 132) >= 0 )
    {
      ++*(_QWORD *)(v196 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(v11 + 16) + 159LL) != 1 )
        goto LABEL_52;
      if ( (*(_WORD *)(v11 + 120) & 0x800) != 0 )
        goto LABEL_52;
      if ( v40 != *(_DWORD *)(v11 + 164) )
        goto LABEL_52;
      v93 = *(_DWORD *)(v11 + 116);
      if ( v93 < 0 )
        goto LABEL_52;
      if ( (*(_DWORD *)(v11 + 612) & 0x100080) != 0 )
        goto LABEL_52;
      v94 = *v9;
      *(_DWORD *)(v11 + 116) = v93 | 0x80000000;
      *(_DWORD *)(v11 + 176) = v94;
      v95 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_52;
      }
      v152 = 16LL;
      goto LABEL_366;
    }
    ++*(_DWORD *)(v196 + 40);
    if ( (*(_DWORD *)(v11 + 612) & 0x100000) == 0 )
    {
      v103 = *(_DWORD *)(v11 + 116);
      if ( v103 < 0 )
      {
        v94 = *(_DWORD *)(v11 + 176);
        v104 = v94 - *v9;
        if ( v104 >= 0
          && (int)(v104 - v40) <= 0
          && (v40 < *(_DWORD *)(v11 + 164) && (*(_WORD *)(v11 + 120) & 0x800) == 0
           || (*(_WORD *)(v11 + 120) & 0x800) != 0) )
        {
          *(_DWORD *)(v11 + 116) = v103 & 0x7FFFFFFF;
          v95 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v152 = 15LL;
LABEL_366:
            WPP_SF_qd(*((_QWORD *)v95 + 3), v152, &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids, v11, v94);
            v31 = NetBufferMdlAndData;
          }
        }
      }
    }
LABEL_52:
    if ( v39 != (_QWORD *)(*v182 + 8) )
    {
      LOBYTE(v31) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v14, v31);
      LODWORD(v31) = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_57;
    }
    LOBYTE(BufferSize) = a4;
    LOBYTE(v167) = v14;
    LOWORD(v165) = 0;
    if ( (int)TcpSegmentTcbSend(v11, v187[0], (int)v9, v31, v40, v188[0], v165, v167, BufferSize, a8, v199) < 0 )
      goto LABEL_57;
    v31 = NetBufferMdlAndData;
    LODWORD(v12) = v12 - v40;
    *v39 = NetBufferMdlAndData;
    v39 = (_QWORD *)NetBufferMdlAndData;
    v42 = *(_WORD *)(v11 + 584);
    if ( v42 )
    {
      v38 = v180;
      if ( (v42 & 1) != 0 )
        ++*(_QWORD *)(**(_QWORD **)(v11 + 688) + 16LL);
      goto LABEL_56;
    }
LABEL_55:
    v38 = v180;
LABEL_56:
    if ( !(_DWORD)v12 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v11 + 116) & 0x200000) != 0
    || (!*((_QWORD *)v9 + 1) ? (LODWORD(v41) = 0) : (v41 = *((_QWORD *)v9 + 2)),
        (unsigned int)v12 >= (unsigned int)v41
     || (v105 = *(_DWORD *)(v11 + 152), (unsigned int)v12 >= v105 >> 1)
     || v9 != &v201) )
  {
    v40 = v12;
    goto LABEL_47;
  }
  if ( *(int *)(v11 + 108) >= 4 )
  {
    *(_DWORD *)(v11 + 612) |= 0x100u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v153 = *(_QWORD *)(v11 + 16);
      v215[0] = v11;
      v215[1] = 0LL;
      McTemplateK0pqpqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v215,
        v11,
        *(_DWORD *)(v153 + 176),
        v12,
        *(_DWORD *)(v11 + 280),
        *(_DWORD *)(v11 + 192),
        v105);
    }
    v106 = *(_DWORD *)(v11 + 816);
    if ( !v106 || (int)TcpQueryTimerTcb(v11, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(v11 + 16) + 176LL) )
    {
      v107 = *(_QWORD *)(v11 + 56);
      v108 = *(_DWORD *)(*(_QWORD *)(v11 + 16) + 176LL);
      v109 = v108 + a8;
      if ( v108 + a8 != v106 )
      {
        if ( !v109 )
          v109 = 1;
        *(_DWORD *)(v11 + 816) = v109;
        v110 = *(_DWORD *)(v11 + 808);
        if ( !v110 || v109 - v110 < 0 )
        {
          v129 = TcpGetAndWriteLockPartitionAtDpcLevel(v107, &v210);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v129[3]) )
            RtlResumeTimerWheel(v129[3], a8);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v129[3], v11 + 792) )
            TcpPartitionUpdateNextExpirationTick((__int64)v129, *(_DWORD *)(v11 + 808));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v210);
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v154 = 51LL * v186;
        v155 = TimerTable[v154 + 4];
        v156 = v155 ? v155 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0) )
        {
          v216[1] = 0LL;
          v216[0] = v11;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v186 + v156,
            (unsigned int)v216,
            v11,
            7,
            v108,
            v186,
            TimerTable[v154 + 3],
            TimerTable[v154 + 2],
            TimerTable[51 * v186 + 5 + v156],
            TimerTable[51 * v186 + 8 + v156]);
        }
      }
    }
  }
LABEL_57:
  v43 = *v182;
  if ( *v182 && (_QWORD *)(v43 + 8) == v39 )
  {
    *(_QWORD *)(v43 + 112) = 305419896LL;
    LOBYTE(v43) = 1;
    NetioDereferenceNetBufferList(*v182, v43);
    *v182 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v182 )
  {
    v157 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)v187);
    if ( v157 )
    {
      v158 = 21LL;
      v159 = v157;
    }
    else
    {
      v158 = 22LL;
      v159 = v11;
    }
    TcpipTransferActivityIDToNBL(*v182, v159, v158);
  }
LABEL_61:
  v44 = *(_DWORD *)(v11 + 132);
  if ( *v9 - v44 > 0 )
  {
    if ( (*(_BYTE *)(v11 + 584) & 0x40) != 0 )
    {
      v54 = *(_QWORD *)(*(_QWORD *)(v11 + 688) + 48LL);
      if ( !*(_DWORD *)(v54 + 20) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v55 = MEMORY[0xFFFFF78000000008];
          v56 = &TimerTable[51 * v186];
          if ( MEMORY[0xFFFFF78000000008] != v56[3] )
          {
            v56[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v186],
                       MEMORY[0xFFFFF78000000008]);
            v56[3] = v55;
          }
          v57 = v56[2];
        }
        else
        {
          LODWORD(v57) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        *(_DWORD *)(v54 + 20) = v57;
        *(_DWORD *)(v54 + 24) = v44;
      }
    }
    if ( *(_QWORD *)(v11 + 536) || (*(_BYTE *)(v11 + 601) & 0x10) != 0 )
      goto LABEL_73;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v217[1] = 0LL;
      v163 = *(_DWORD *)(v11 + 132);
      v217[0] = v11;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
        (unsigned int)v217,
        v11,
        v163,
        a8,
        0,
        0);
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v45 = v186;
      v46 = MEMORY[0xFFFFF78000000008];
      v47 = &TimerTable[51 * v186];
      if ( MEMORY[0xFFFFF78000000008] != v47[3] )
      {
        v96 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v97 = PerformanceFrequency;
        v98 = v96;
        v99 = *((_WORD *)v47 + 16);
        v100 = ((1000000 * HIDWORD(v96.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v96.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v96.LowPart)
             / PerformanceFrequency.QuadPart;
        if ( v99 )
          v101 = v99 - 1;
        else
          v101 = 2;
        if ( (__int64)(v47[v101 + 5] - v98.QuadPart) > 0 )
          v47[v99 + 5] = v47[v101 + 5];
        else
          v47[v99 + 5] = v98.QuadPart;
        if ( (__int64)(v47[v101 + 11] - v100) > 0 )
        {
          v47[v99 + 11] = v47[v101 + 11];
          v100 = v47[v101 + 11];
        }
        else
        {
          v47[v99 + 11] = v100;
        }
        v47[v99 + 8] = v97.QuadPart;
        v47[v99 + 14] = v46;
        v102 = *((_WORD *)v47 + 16) + 1;
        v47[2] = v100;
        v47[3] = v46;
        *((_WORD *)v47 + 16) = v102 % 3u;
      }
      v48 = v47[2];
    }
    else
    {
      v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      v45 = v186;
    }
    v49 = *(_WORD *)(v11 + 120);
    *(_QWORD *)(v11 + 536) = v48;
    *(_DWORD *)(v11 + 544) = *(_DWORD *)(v11 + 132);
    if ( (v49 & 0x3000) != 0x2000 )
    {
LABEL_73:
      v50 = a8;
    }
    else
    {
      *(_WORD *)(v11 + 120) = v49 | 0x7000;
      if ( *(_DWORD *)(v11 + 812) )
        TcpStopTimerTcbAndTraceInternal(v11, 0LL, 0LL);
      v127 = TcpComputeRtoTcbSendInternal(v11, 0LL);
      v50 = a8;
      *(_DWORD *)(v11 + 556) += v127;
      TcpStartTimerTcbAndTraceInternal(v11, 0, v127, a8, v45, 0);
    }
    TcpCcmNotifyEvent(v11, 5, *v9 - *(_DWORD *)(v11 + 132), *(_DWORD *)(v11 + 132));
    if ( (*(_BYTE *)(v11 + 605) & 0x40) != 0 )
    {
      v80 = *(_QWORD *)(v11 + 720);
      v81 = v50 << 10;
      v51 = *(unsigned __int16 *)(v80 + 12);
      if ( *(_DWORD *)(v11 + 132) - *(_DWORD *)(v80 + 4 * v51 + 16) > 0
        && (signed int)(v81 - *(_DWORD *)(v80 + 4LL * *(unsigned __int16 *)(v80 + 12) + 80)) > *(_DWORD *)(v80 + 8) )
      {
        LOWORD(v51) = v51 + 1;
        if ( (unsigned __int16)v51 < 0x10u )
          v16 = v51;
        if ( v16 != *(_WORD *)(v80 + 14) )
        {
          *(_DWORD *)(v80 + 4LL * v16 + 16) = *(_DWORD *)(v11 + 132);
          *(_DWORD *)(v80 + 4LL * v16 + 80) = v81;
          *(_WORD *)(v80 + 12) = v16;
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v160 = *(_DWORD **)(v11 + 720);
        v218[0] = v11;
        v218[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v218,
          v11,
          2,
          *v160,
          v160[1],
          v160[2],
          *(_DWORD *)(v11 + 132),
          v81,
          *(_DWORD *)(v11 + 528) >> 3);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(v11 + 600) & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v11 + 610) & 0x200) != 0) )
    {
      LOBYTE(v51) = 1;
      v161 = TcpComputeRtoTcbSendInternal(v11, v51);
      v173 = *(_DWORD *)(v11 + 360);
      v172 = v161;
      v171 = *(_DWORD *)(v11 + 532) >> 2;
      BufferSizea = *(_DWORD *)(v11 + 528) >> 3;
      v168 = *(_DWORD *)(v11 + 128);
      v166 = *(_BYTE *)v9 - *(_BYTE *)(v11 + 132);
      v164 = *(_DWORD *)(v11 + 148);
      v162 = *(_DWORD *)(v11 + 192);
      v219[1] = 0LL;
      v219[0] = v11;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v219,
        v11,
        v162,
        v164,
        v166,
        v168,
        BufferSizea,
        v171,
        v172,
        v173);
    }
    *(_DWORD *)(v11 + 132) = *v9;
  }
  if ( v9 == &v201 && *v9 != *(_DWORD *)(v11 + 128) )
  {
    *(_DWORD *)(v11 + 128) = *v9;
    *(_QWORD *)(v11 + 304) = *((_QWORD *)v9 + 1);
    if ( *((_QWORD *)v9 + 1) )
    {
      *(_QWORD *)(v11 + 312) = *((_QWORD *)v9 + 2);
      *(_QWORD *)(v11 + 320) = *((_QWORD *)v9 + 3);
      *(_DWORD *)(v11 + 328) = v9[8];
    }
  }
  result = v185;
  if ( !v185 || (a4 & 0x10) == 0 )
    return v185;
  v53 = *(_DWORD *)(v11 + 344);
  *(_DWORD *)(v11 + 116) &= 0xFFFD7FFF;
  *(_DWORD *)(v11 + 552) = v53;
  *(_BYTE *)(v11 + 168) = 0;
  return result;
}
