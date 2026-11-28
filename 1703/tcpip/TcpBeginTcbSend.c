/*
 * XREFs of TcpBeginTcbSend @ 0x1C002A7B0
 * Callers:
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpSegmentTcbSend @ 0x1C002BAD0 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C002DE20 (OlmQuerySegmentationOffloadSupport.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     WfpReevaluateIPsecOffload @ 0x1C00B7518 (WfpReevaluateIPsecOffload.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0119DA4 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011AC28 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqpqqp @ 0x1C011ACE4 (Template_pqpqqp.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqqqqqqq @ 0x1C011B14C (Template_pqqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     EQoSReferenceQoSFlow @ 0x1C015813C (EQoSReferenceQoSFlow.c)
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
  _WORD *v11; // rcx
  char v12; // r11
  __int64 v13; // r14
  __int64 v14; // r8
  unsigned __int8 v15; // bl
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // r10
  unsigned int v19; // eax
  int v20; // r9d
  unsigned int v21; // r15d
  __int64 v22; // rcx
  int v23; // ecx
  __int16 v24; // ax
  KSPIN_LOCK v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // r12
  __int64 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  PKSPIN_LOCK v31; // r8
  __int64 v32; // rdx
  bool v33; // zf
  _WORD *v34; // rcx
  char *v35; // rax
  int v36; // r11d
  __int64 v37; // rax
  __int64 *v38; // r10
  unsigned int v39; // edx
  __int64 *v40; // rax
  __int16 v41; // ax
  __int64 v42; // rdx
  int v43; // r14d
  unsigned int v44; // r15d
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK *v46; // r14
  __int64 v47; // rax
  __int16 v48; // cx
  unsigned int v49; // ebx
  __int64 v50; // rdx
  __int64 result; // rax
  int v52; // ecx
  __int64 v53; // rax
  unsigned int v54; // r10d
  unsigned int v55; // r8d
  unsigned int v56; // ecx
  unsigned int v57; // r9d
  unsigned int v58; // r9d
  __int64 *v59; // rax
  __int64 *v60; // r11
  __int64 v61; // rdx
  __int64 v62; // r10
  __int64 v63; // rcx
  __int64 v64; // r10
  KSPIN_LOCK *v65; // rcx
  __int64 *v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // rax
  unsigned int v70; // ecx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 *v74; // r11
  __int16 v75; // ax
  int v76; // r8d
  int v77; // r9d
  unsigned int v78; // r8d
  __int64 v79; // rax
  KSPIN_LOCK *v80; // rdx
  int v81; // r10d
  int v82; // eax
  int v83; // ecx
  char v84; // al
  char v85; // r8
  __int64 v86; // rcx
  unsigned int v87; // ebx
  __int64 v88; // r12
  KSPIN_LOCK v89; // rbx
  KSPIN_LOCK *v90; // r15
  KSPIN_LOCK v91; // rax
  int v92; // eax
  KSPIN_LOCK *v93; // rax
  LARGE_INTEGER v94; // rax
  LARGE_INTEGER v95; // r9
  LARGE_INTEGER v96; // r8
  unsigned __int16 v97; // dx
  unsigned __int64 v98; // rcx
  unsigned __int16 v99; // ax
  unsigned __int16 v100; // ax
  int v101; // ecx
  int v102; // r8d
  PDEVICE_OBJECT v103; // rcx
  int v104; // ecx
  int v105; // eax
  unsigned int v106; // ecx
  __int64 v107; // r9
  int v108; // r14d
  int v109; // eax
  int v110; // edx
  int v111; // edx
  _DWORD *v112; // rcx
  int v113; // r8d
  __int64 *v114; // rcx
  __int64 NetBufferMdlAndData; // rax
  __int64 v116; // r10
  char *v117; // rax
  int v118; // eax
  __int64 v119; // rcx
  bool v120; // sf
  __int128 v121; // xmm0
  __int128 v122; // xmm1
  volatile signed __int32 *v123; // rax
  __int64 v124; // r15
  PKSPIN_LOCK v125; // rbx
  int v126; // eax
  unsigned int v127; // ecx
  unsigned int *v128; // rdx
  __int64 v129; // rcx
  unsigned int v130; // eax
  unsigned int *v131; // rcx
  unsigned int v132; // eax
  __int64 v133; // rdx
  __int16 v134; // r12
  __int16 v135; // bx
  __int64 v136; // r9
  __int16 v137; // dx
  unsigned __int16 v138; // dx
  KSPIN_LOCK *v139; // rdx
  __int64 **v140; // rcx
  __int64 *v141; // rax
  int v142; // eax
  char v143; // al
  __int64 v144; // rax
  __int64 v145; // r8
  __int64 v146; // rdx
  _QWORD *v147; // rcx
  _WORD *v148; // rax
  int v149; // eax
  char IsPktTaggingEnabled; // al
  __int64 v151; // rdx
  __int64 v152; // r8
  int TimerTcb; // eax
  __int64 v154; // r9
  __int16 v155; // dx
  unsigned __int16 v156; // dx
  __int64 v157; // rax
  __int64 v158; // r8
  __int64 v159; // rdx
  _DWORD *v160; // rcx
  char v161; // al
  int v162; // r8d
  int v163; // r9d
  int v164; // edx
  int v165; // ecx
  __int64 (__fastcall *BugCheckOnFailure)(); // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailureb; // [rsp+20h] [rbp-E0h]
  char Priority; // [rsp+28h] [rbp-D8h]
  int v170; // [rsp+38h] [rbp-C8h]
  char v171; // [rsp+38h] [rbp-C8h]
  int v172; // [rsp+40h] [rbp-C0h]
  ULONG BufferSize; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v175; // [rsp+61h] [rbp-9Fh]
  int v176; // [rsp+64h] [rbp-9Ch]
  int v177; // [rsp+64h] [rbp-9Ch]
  __int16 v178; // [rsp+64h] [rbp-9Ch]
  __int64 *v179; // [rsp+68h] [rbp-98h]
  __int64 v180; // [rsp+68h] [rbp-98h]
  char v181; // [rsp+68h] [rbp-98h]
  __int64 *v182; // [rsp+70h] [rbp-90h]
  char v183; // [rsp+78h] [rbp-88h] BYREF
  char v184[7]; // [rsp+79h] [rbp-87h] BYREF
  __int64 *v185; // [rsp+80h] [rbp-80h]
  __int64 *v186; // [rsp+88h] [rbp-78h]
  int v187[2]; // [rsp+90h] [rbp-70h]
  unsigned int v188; // [rsp+98h] [rbp-68h]
  unsigned int v189; // [rsp+9Ch] [rbp-64h]
  char *v190; // [rsp+A0h] [rbp-60h]
  unsigned int v191; // [rsp+A8h] [rbp-58h] BYREF
  _WORD *v192; // [rsp+B0h] [rbp-50h]
  __int64 *v193; // [rsp+B8h] [rbp-48h]
  __int64 v194; // [rsp+C0h] [rbp-40h]
  unsigned int v195; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v196; // [rsp+D0h] [rbp-30h] BYREF
  KSPIN_LOCK *v197; // [rsp+D8h] [rbp-28h]
  unsigned int v198; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v199; // [rsp+E8h] [rbp-18h]
  __int64 *v200; // [rsp+F0h] [rbp-10h]
  __int64 v201; // [rsp+F8h] [rbp-8h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+100h] [rbp+0h] BYREF
  int v203; // [rsp+108h] [rbp+8h] BYREF
  __int64 v205; // [rsp+118h] [rbp+18h]
  __int64 v206; // [rsp+120h] [rbp+20h]
  int v207; // [rsp+128h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v209[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v210; // [rsp+168h] [rbp+68h]
  struct _KLOCK_QUEUE_HANDLE v211; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v212[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v213[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v214[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v215[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v216[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v217[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v218[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v219[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v220[2]; // [rsp+208h] [rbp+108h] BYREF

  v9 = a2;
  v11 = a5;
  v12 = a4;
  v192 = a5;
  v13 = a3;
  v189 = a7;
  v201 = (__int64)a9;
  if ( !a2 )
  {
    v9 = &v203;
    v203 = *(_DWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 304) )
    {
      v205 = *(_QWORD *)(a1 + 312);
      v206 = *(_QWORD *)(a1 + 320);
      v207 = *(_DWORD *)(a1 + 328);
    }
  }
  v14 = 2048LL;
  if ( (a4 & 2) != 0 )
  {
    v84 = *(_BYTE *)(a1 + 601);
    if ( (*(_BYTE *)(a1 + 603) & 4) != 0 )
      v85 = 24;
    else
      v85 = 20;
    if ( (v84 & 0x20) != 0 )
      v85 += 4;
    if ( ((v84 & 4) != 0) != ((v84 & 0x10) != 0) )
      v85 += 2;
    if ( (v84 & 4) != 0 )
      v85 += 2;
    if ( (v84 & 0x10) != 0 )
      v85 += 10;
    if ( a9 )
      v85 += *a9 + 2;
    v21 = *(_DWORD *)(a1 + 360);
    LOBYTE(v14) = (v85 & 1) + v85;
    v15 = v14 + (v14 & 2);
    v175 = v15;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
      v15 = 32;
    else
      v15 = 20;
    v16 = *(_DWORD *)(a1 + 116);
    v175 = v15;
    if ( (v16 & 0x800) != 0 )
    {
      v17 = *(_QWORD *)(a1 + 480);
      if ( v17 )
        v18 = *(_QWORD *)(v17 + 24);
      else
        LODWORD(v18) = 0;
      v19 = *(_DWORD *)(a1 + 164);
      v20 = *(_DWORD *)(a1 + 568) - *(_DWORD *)(a1 + 400) - v18;
      v14 = *(_DWORD *)(a1 + 568) >> 1;
      if ( (unsigned int)v14 >= v19 )
        v14 = v19;
      if ( v20 - *(_DWORD *)(a1 + 360) >= (int)v14 )
        *(_DWORD *)(a1 + 360) = v20;
      *(_DWORD *)(a1 + 116) = v16 & 0xFFFFF7FF;
    }
    v21 = *(_DWORD *)(a1 + 360) >> *(_BYTE *)(a1 + 609);
    v11 = v192;
  }
  *a6 = v15;
  if ( v21 > 0xFFFF )
    LOWORD(v21) = -1;
  if ( v15 == 20 )
    *v11 = 0;
  else
    *v11 = 2;
  LODWORD(v22) = *(_DWORD *)(a1 + 132);
  if ( *v9 - (int)v22 < 0 )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL);
      *(_DWORD *)(v22 + 20) = 0;
    }
    if ( (*(_BYTE *)(a1 + 601) & 0x10) == 0 )
    {
      *(_QWORD *)(a1 + 536) = 0LL;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v212[1] = 0LL;
        v212[0] = a1;
        Template_pqqqq(v22, (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED, (unsigned int)v212, a1, 0, 0, 0, 0);
        v12 = a4;
      }
    }
  }
  if ( (_DWORD)v13 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 44LL) += v13;
    *(_QWORD *)(a1 + 264) += v13;
    v23 = *(_DWORD *)(a1 + 132);
    if ( *v9 - v23 < 0 )
    {
      v106 = v23 - *v9;
      if ( (unsigned int)v13 < v106 )
        v106 = v13;
      *(_DWORD *)(a1 + 764) += v106;
    }
    v24 = *(_WORD *)(a1 + 584);
    if ( v24 )
    {
      if ( (v24 & 8) != 0 )
      {
        v127 = *v9 + v13 - *(_DWORD *)(a1 + 124);
        v128 = *(unsigned int **)(*(_QWORD *)(a1 + 688) + 24LL);
        if ( *v128 < v127 )
          *v128 = v127;
      }
      if ( (*(_BYTE *)(a1 + 584) & 0x20) != 0 )
      {
        v129 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL);
        v130 = *(_DWORD *)(a1 + 360);
        if ( *(_DWORD *)(v129 + 4) > v130 )
          *(_DWORD *)(v129 + 4) = v130;
        v131 = *(unsigned int **)(*(_QWORD *)(a1 + 688) + 40LL);
        v132 = *(_DWORD *)(a1 + 360);
        if ( *v131 < v132 )
          *v131 = v132;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 40LL) + 44LL) = *(_DWORD *)(a1 + 360);
      }
    }
  }
  v25 = *(_QWORD *)(a1 + 16);
  v182 = &v196;
  v26 = *(_DWORD *)(a1 + 612);
  v27 = *(_QWORD *)(v25 + 128) + ((unsigned __int64)a7 << 7);
  v199 = v27;
  v196 = 0LL;
  if ( (v26 & 4) == 0 )
  {
    v118 = *(unsigned __int16 *)(v25 + 24);
    LODWORD(v25) = v118;
    if ( v118 == 2 )
    {
      v119 = 0LL;
    }
    else
    {
      if ( v118 != 23 )
        goto LABEL_29;
      v119 = 41LL;
    }
    if ( !(unsigned __int8)WfpReevaluateIPsecOffload(v119, *(_QWORD *)(a1 + 664), v14) )
      goto LABEL_29;
    v12 = a4;
  }
  LODWORD(v25) = *(_DWORD *)(a1 + 612);
  if ( (v25 & 8) != 0 )
    goto LABEL_29;
  if ( *(_DWORD *)(a1 + 164) + 1 > (unsigned int)v13 )
    goto LABEL_29;
  if ( v9 != &v203 )
    goto LABEL_29;
  v53 = *(_QWORD *)(a1 + 712);
  if ( v53 )
  {
    if ( *(_QWORD *)(v53 + 24) )
      goto LABEL_29;
  }
  if ( (v12 & 0xFE) != 0x10
    || (*(_DWORD *)(a1 + 116) & 0x1000) != 0
    || !*(_QWORD *)(a1 + 680)
    || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL)
    || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 612) = v25 | 4;
  if ( (int)OlmQuerySegmentationOffloadSupport(
              a1,
              (unsigned int)&v191,
              (unsigned int)&v198,
              (unsigned int)&v195,
              (__int64)&v183,
              (__int64)v184) >= 0 )
  {
    if ( v191 <= 1 )
    {
      if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 && !v183 || (*(_DWORD *)(a1 + 612) & 0x80000) != 0 && !v184[0] )
      {
        *(_DWORD *)(a1 + 612) &= ~4u;
        goto LABEL_29;
      }
      if ( *(_WORD *)(a1 + 616) > 0x80u )
      {
        *(_DWORD *)(a1 + 612) &= ~4u;
        goto LABEL_29;
      }
    }
    v54 = v195;
    v55 = *(_DWORD *)(a1 + 280) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
    v187[0] = v55;
    LODWORD(v25) = *(_DWORD *)(a1 + 164) * (v195 - 1) + 1;
    LODWORD(v186) = v25;
    if ( (unsigned int)v13 >= (unsigned int)v25 )
    {
      while ( 1 )
      {
        v56 = *(_DWORD *)(a1 + 164);
        if ( (unsigned int)v13 > v198 )
        {
          v92 = v198 / v56;
          v188 = v198 / v56;
          if ( v198 / v56 > 0x4000 )
          {
            v92 = 0x4000;
            v188 = 0x4000;
          }
          v177 = v92 * v56;
        }
        else
        {
          v57 = v13 + v56 - 1;
          if ( v56 == 1460 )
            v58 = v57 / 0x5B4;
          else
            v58 = v57 / v56;
          v188 = v58;
          if ( (unsigned int)v13 < v55 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
          {
            v76 = v13 - v58 * v56;
            if ( v76 < 0 )
              v76 += v56;
            if ( v76 )
            {
              LODWORD(v25) = *(_DWORD *)(a1 + 152);
              if ( v76 < (int)v25 / 2 )
              {
                v188 = v58 - 1;
                if ( v58 - 1 < v54 )
                  goto LABEL_29;
                LODWORD(v13) = v13 - v76;
                if ( *(int *)(a1 + 108) >= 4 )
                {
                  *(_DWORD *)(a1 + 612) |= 0x100u;
                  if ( dword_1C01DE0A4 == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                  {
                    v133 = *(_QWORD *)(a1 + 16);
                    v213[0] = a1;
                    v213[1] = 0LL;
                    Template_pqpqqp(
                      v13,
                      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                      (unsigned int)v213,
                      a1,
                      *(_DWORD *)(v133 + 176),
                      v13,
                      *(_DWORD *)(a1 + 280),
                      *(_DWORD *)(a1 + 192),
                      v25);
                  }
                  v77 = *(_DWORD *)(a1 + 816);
                  v78 = a8;
                  if ( !v77 || (int)TcpQueryTimerTcb(a1, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                  {
                    v79 = *(_QWORD *)(a1 + 16);
                    v80 = *(KSPIN_LOCK **)(a1 + 56);
                    v197 = v80;
                    v81 = *(_DWORD *)(v79 + 176);
                    v181 = v81;
                    v82 = v81 + v78;
                    if ( v81 + v78 != v77 )
                    {
                      if ( !v82 )
                        v82 = 1;
                      *(_DWORD *)(a1 + 816) = v82;
                      v83 = *(_DWORD *)(a1 + 808);
                      if ( !v83 || v82 - v83 < 0 )
                      {
                        v178 = PartitionMask;
                        v185 = (__int64 *)((char *)PartitionTable
                                         + 152 * (unsigned __int16)(PartitionMask & (unsigned __int16)v80));
                        v194 = *v185;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v194, &LockHandle);
                        v111 = 0;
                        if ( *(int *)(v194 + 8) >= 0 )
                        {
                          v112 = (_DWORD *)(v194 + 64);
                          do
                          {
                            while ( *v112 )
                              ;
                            ++v111;
                            v112 += 16;
                          }
                          while ( v111 <= *(_DWORD *)(v194 + 8) );
                        }
                        if ( v178 != PartitionMask )
                        {
                          v134 = (__int16)v197;
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                            v135 = PartitionMask;
                            v185 = (__int64 *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v134));
                            RtlAcquireScalableWriteLockAtDpcLevel(*v185, &LockHandle);
                          }
                          while ( v135 != PartitionMask );
                          v27 = v199;
                          v15 = v175;
                        }
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v185[3]) )
                          RtlResumeTimerWheel(v185[3], a8);
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v185[3], a1 + 792) )
                          TcpPartitionUpdateNextExpirationTick(v185, *(unsigned int *)(a1 + 808));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        LOBYTE(v81) = v181;
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v136 = 51LL * v189;
                      v137 = TimerTable[v136 + 4];
                      v138 = v137 ? v137 - 1 : 2;
                      if ( dword_1C01DE0A4 == 1 )
                      {
                        if ( !TcpipTraceFiltersExist || (v27 = v199, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
                        {
                          v214[1] = 0LL;
                          v214[0] = a1;
                          Template_pqqqxxii(
                            51 * v189,
                            51 * v189 + v138,
                            (unsigned int)v214,
                            a1,
                            7,
                            v81,
                            v189,
                            TimerTable[v136 + 3],
                            TimerTable[v136 + 2],
                            TimerTable[51 * v189 + 5 + v138],
                            TimerTable[51 * v189 + 8 + v138]);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          v177 = v13;
        }
        BugCheckOnFailure = TcpTcbSendDatagramsComplete;
        v59 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                           TcpSendNetBufferListPool,
                           260LL,
                           v15,
                           16LL);
        v60 = v182;
        v193 = v59;
        *v182 = (__int64)v59;
        if ( !v59 )
          goto LABEL_29;
        v61 = v59[2];
        v194 = v59[1];
        v62 = *(unsigned __int16 *)(v61 + 10) + 16LL;
        v59[26] = *(unsigned int *)(a1 + 56);
        v63 = *(_QWORD *)(a1 + 664);
        v64 = v61 + v62;
        v180 = v64;
        if ( v63 )
        {
          v65 = (KSPIN_LOCK *)(v63 + 640);
          v197 = v65;
          if ( v65[3] )
          {
            RtlAcquireReadLockAtDpcLevel(v65);
            v139 = v197;
            v140 = (__int64 **)v197[3];
            if ( !v140 || (v197[2] & 0x20) != 0 )
            {
              v66 = 0LL;
            }
            else
            {
              if ( v140[1] )
                v141 = v140[2];
              else
                v141 = *v140;
              v185 = v141;
              v142 = EQoSReferenceQoSFlow(v141);
              v66 = v185;
              v139 = v197;
              if ( v142 < 0 )
                v66 = 0LL;
            }
            v60 = v182;
            v64 = v180;
            v59 = v193;
            _InterlockedDecrement((volatile signed __int32 *)v139 + 2);
          }
          else
          {
            v66 = 0LL;
          }
        }
        else
        {
          v66 = 0LL;
        }
        v59[21] = (__int64)v66;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v143 = ((__int64 (*)(void))NetioNrtIsPktTaggingEnabled)();
          v64 = v180;
          v60 = v182;
          if ( v143 )
            v193[35] = *(_QWORD *)(*(_QWORD *)(a1 + 752) + 88LL);
        }
        v67 = v194;
        v68 = *(_QWORD *)(v194 + 32);
        if ( (*(_BYTE *)(v68 + 10) & 5) != 0 )
        {
          v69 = *(_QWORD *)(v68 + 24);
        }
        else
        {
          LODWORD(v69) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v68, 0, MmCached, 0LL, 0, 0x40000010u);
          v67 = v194;
          v64 = v180;
          v60 = v182;
        }
        if ( (*(_DWORD *)(a1 + 612) & 4) != 0 )
        {
          v70 = *(_DWORD *)(a1 + 164) & 0xFFFFF | (unsigned int)v190 & 0xBFF00000 | ((v191 & 1) << 30);
          LODWORD(v190) = v70;
          if ( v191 == 1 || !v191 )
            LODWORD(v190) = v70 & 0xC00FFFFF;
          *(_QWORD *)(*v60 + 160) = v190;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
        v71 = *((_QWORD *)v9 + 1);
        *(_DWORD *)(v64 + 8) = 1;
        *(_QWORD *)v64 = v71;
        *(_DWORD *)(v71 + 100) = *v9;
        LOBYTE(BufferSize) = a4;
        LOBYTE(v172) = v15;
        LOWORD(v170) = *(_WORD *)(a1 + 170);
        if ( (int)TcpSegmentTcbSend(a1, v64, (int)v9, (int)v69 + 264, v67, v177, v21, v170, v172, BufferSize, a8, 0LL) < 0 )
          break;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v144 = TcpFindAndTransferActivityIDForSend(v180);
          if ( v144 )
          {
            v145 = 19LL;
            v146 = v144;
          }
          else
          {
            v145 = 20LL;
            v146 = a1;
          }
          TcpipTransferActivityIDToNBL(*v182, v146, v145);
        }
        *(_QWORD *)(v27 + 32) += v188;
        LODWORD(v25) = v177;
        LODWORD(v13) = v13 - v177;
        v74 = (__int64 *)*v182;
        v55 = v187[0] - v177;
        *v192 |= 1u;
        v75 = *(_WORD *)(a1 + 584);
        v187[0] = v55;
        v182 = v74;
        if ( v75 && (v75 & 1) != 0 )
        {
          ++*(_QWORD *)(**(_QWORD **)(a1 + 688) + 16LL);
          LODWORD(v25) = v177;
        }
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v215[0] = a1;
          v215[1] = 0LL;
          Template_pqq(v25, (unsigned int)&TCP_LSO, (unsigned int)v215, a1, v25, v55);
          v55 = v187[0];
        }
        if ( (unsigned int)v13 < (unsigned int)v186 )
          goto LABEL_29;
        v54 = v195;
      }
      LOBYTE(v72) = 1;
      *(_QWORD *)(*v182 + 112) = 305419896LL;
      NetioDereferenceNetBufferList(*v182, v72, v73);
      *v182 = 0LL;
    }
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 612) &= ~4u;
LABEL_29:
  if ( !(_DWORD)v13 && v196 )
    goto LABEL_63;
  BugCheckOnFailure = TcpTcbSendDatagramsComplete;
  v28 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v15, 16LL);
  LODWORD(v25) = (_DWORD)v182;
  v193 = v28;
  *v182 = (__int64)v28;
  if ( !v28 )
    goto LABEL_63;
  v29 = v28[2];
  v30 = v28[1];
  v186 = (__int64 *)v30;
  v31 = (PKSPIN_LOCK)(*(unsigned __int16 *)(v29 + 10) + v29 + 16);
  v28[26] = *(unsigned int *)(a1 + 56);
  v32 = *(_QWORD *)(a1 + 664);
  *(_QWORD *)v187 = v31;
  if ( v32 )
  {
    v33 = *(_QWORD *)(v32 + 664) == 0LL;
    v194 = v32 + 640;
    if ( v33 )
    {
      v34 = 0LL;
    }
    else
    {
      RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v32 + 640));
      v32 = v194;
      v147 = *(_QWORD **)(v194 + 24);
      if ( !v147 || (*(_DWORD *)(v194 + 16) & 0x20) != 0 )
      {
        v34 = 0LL;
      }
      else
      {
        if ( v147[1] )
          v148 = (_WORD *)v147[2];
        else
          v148 = (_WORD *)*v147;
        v192 = v148;
        v149 = EQoSReferenceQoSFlow(v148);
        v34 = v192;
        v32 = v194;
        if ( v149 < 0 )
          v34 = 0LL;
      }
      v31 = *(PKSPIN_LOCK *)v187;
      v30 = (__int64)v186;
      v28 = v193;
      _InterlockedDecrement((volatile signed __int32 *)(v32 + 8));
    }
  }
  else
  {
    v34 = 0LL;
  }
  v28[21] = (__int64)v34;
  if ( *(_QWORD *)(a1 + 752) )
  {
    IsPktTaggingEnabled = NetioNrtIsPktTaggingEnabled(v34, v32, v31);
    v30 = (__int64)v186;
    v31 = *(PKSPIN_LOCK *)v187;
    if ( IsPktTaggingEnabled )
      v193[35] = *(_QWORD *)(*(_QWORD *)(a1 + 752) + 88LL);
  }
  v25 = *(_QWORD *)(v30 + 32);
  if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
  {
    v35 = *(char **)(v25 + 24);
  }
  else
  {
    v35 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000010u);
    v30 = (__int64)v186;
    v31 = *(PKSPIN_LOCK *)v187;
  }
  v36 = (_DWORD)v35 + 264;
  v190 = v35 + 264;
  if ( (_DWORD)v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v9 + 1) + 60LL));
    v25 = *((_QWORD *)v9 + 1);
    *v31 = v25;
    *((_DWORD *)v31 + 2) = 1;
    *(_DWORD *)(v25 + 100) = *v9;
  }
  else
  {
    *v31 = 0LL;
    *((_DWORD *)v31 + 2) = 0;
  }
  v37 = *(_QWORD *)(a1 + 712);
  if ( v37 )
  {
    v38 = *(__int64 **)(v37 + 24);
    v179 = v38;
  }
  else
  {
    v38 = 0LL;
    v179 = 0LL;
  }
  v185 = (__int64 *)(*v182 + 8);
  while ( 1 )
  {
    if ( !(_DWORD)v13 )
    {
      v39 = 0;
      goto LABEL_48;
    }
    v39 = *(_DWORD *)(a1 + 164);
    v176 = v39;
    if ( (unsigned int)v13 < v39 )
      break;
LABEL_49:
    if ( v38 && v9 == &v203 && v39 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
    {
      v113 = *v9;
      if ( *v9 - *((_DWORD *)v38 + 2) < 0 )
      {
        v38 = *(__int64 **)(*(_QWORD *)(a1 + 712) + 24LL);
        v179 = v38;
      }
      v114 = v38;
      while ( v113 - *((_DWORD *)v114 + 2) >= 0 )
      {
        v179 = v114;
        if ( v113 - *((_DWORD *)v114 + 3) < 0 )
        {
          v120 = v113 - *((_DWORD *)v114 + 2) < 0;
          v200 = v114;
          if ( v120 || (int)(v39 + v113 - *((_DWORD *)v114 + 3)) > 0 )
            break;
          v121 = *(_OWORD *)v9;
          v122 = *((_OWORD *)v9 + 1);
          v192 = (_WORD *)*((_QWORD *)v9 + 1);
          v209[0] = v121;
          v210 = *((_QWORD *)v9 + 4);
          v209[1] = v122;
          *v9 = v113 + v39;
          TcpLocateTcbSend(a1, v209, v9);
          v123 = (volatile signed __int32 *)v192;
          LODWORD(v13) = v13 - v176;
          if ( v192 == *((_WORD **)v9 + 1) )
          {
            v30 = (__int64)v186;
            goto LABEL_57;
          }
          v125 = *(PKSPIN_LOCK *)v187;
          do
          {
            v123 = *(volatile signed __int32 **)v123;
            if ( v123 )
            {
              _InterlockedIncrement(v123 + 15);
              ++*((_DWORD *)v125 + 2);
            }
          }
          while ( v123 != *((volatile signed __int32 **)v9 + 1) );
          v38 = v200;
          v15 = v175;
          v30 = (__int64)v186;
          v179 = v200;
          goto LABEL_58;
        }
        v114 = (__int64 *)*v114;
        if ( !v114 )
          break;
      }
    }
    if ( *v9 - *(_DWORD *)(a1 + 132) < 0 )
    {
      ++*(_DWORD *)(v27 + 40);
      if ( (*(_DWORD *)(a1 + 612) & 0x100000) == 0 )
      {
        v104 = *(_DWORD *)(a1 + 116);
        if ( v104 < 0 )
        {
          v102 = *(_DWORD *)(a1 + 176);
          v105 = v102 - *v9;
          if ( v105 >= 0
            && (int)(v105 - v39) <= 0
            && (v39 < *(_DWORD *)(a1 + 164) && (*(_WORD *)(a1 + 120) & 0x800) == 0 || (*(_WORD *)(a1 + 120) & 0x800) != 0) )
          {
            *(_DWORD *)(a1 + 116) = v104 & 0x7FFFFFFF;
            v103 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v151 = 15LL;
LABEL_361:
              LODWORD(BugCheckOnFailure) = v102;
              WPP_SF_qd(*((_QWORD *)v103 + 3), v151, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids, a1);
              v36 = (int)v190;
              v30 = (__int64)v186;
              v39 = v176;
            }
          }
        }
      }
    }
    else
    {
      ++*(_QWORD *)(v27 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) == 1
        && (*(_WORD *)(a1 + 120) & 0x800) == 0
        && v39 == *(_DWORD *)(a1 + 164) )
      {
        v101 = *(_DWORD *)(a1 + 116);
        if ( v101 >= 0 && (*(_DWORD *)(a1 + 612) & 0x100080) == 0 )
        {
          v102 = *v9;
          *(_DWORD *)(a1 + 116) = v101 | 0x80000000;
          *(_DWORD *)(a1 + 176) = v102;
          v103 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v151 = 16LL;
            goto LABEL_361;
          }
        }
      }
    }
    if ( v185 != (__int64 *)(*v182 + 8) )
    {
      LOBYTE(v30) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v15, v30);
      v186 = (__int64 *)NetBufferMdlAndData;
      v30 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_59;
      v116 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v116 + 10) & 5) != 0 )
      {
        v117 = *(char **)(v116 + 24);
      }
      else
      {
        v117 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v116, 0, MmCached, 0LL, 0, 0x40000010u);
        v30 = (__int64)v186;
      }
      v39 = v176;
      v36 = (_DWORD)v117 + 264;
      v190 = v117 + 264;
    }
    LOBYTE(BufferSize) = a4;
    LOBYTE(v172) = v15;
    LOWORD(v170) = 0;
    if ( (int)TcpSegmentTcbSend(a1, v187[0], (int)v9, v36, v30, v39, v21, v170, v172, BufferSize, a8, v201) < 0 )
      goto LABEL_59;
    v40 = v185;
    v30 = (__int64)v186;
    LODWORD(v13) = v13 - v176;
    v185 = v186;
    *v40 = (__int64)v186;
    v41 = *(_WORD *)(a1 + 584);
    if ( v41 )
    {
      v38 = v179;
      if ( (v41 & 1) != 0 )
      {
        v93 = *(KSPIN_LOCK **)(a1 + 688);
        v25 = *v93;
        ++*(_QWORD *)(*v93 + 16);
      }
    }
    else
    {
LABEL_57:
      v38 = v179;
    }
LABEL_58:
    if ( !(_DWORD)v13 )
      goto LABEL_59;
    v36 = (int)v190;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x200000) != 0
    || !*((_QWORD *)v9 + 1)
    || (unsigned int)v13 >= (unsigned int)*((_QWORD *)v9 + 2)
    || (unsigned int)v13 >= *(_DWORD *)(a1 + 152) >> 1
    || v9 != &v203 )
  {
    v39 = v13;
LABEL_48:
    v176 = v39;
    goto LABEL_49;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 612) |= 0x100u;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v152 = *(_QWORD *)(a1 + 16);
      v216[0] = a1;
      v216[1] = 0LL;
      Template_pqpqqp(
        v13,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v216,
        a1,
        *(_DWORD *)(v152 + 176),
        v13,
        *(_DWORD *)(a1 + 280),
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 152));
    }
    v107 = *(unsigned int *)(a1 + 816);
    if ( !(_DWORD)v107
      || (TimerTcb = TcpQueryTimerTcb(a1, 129LL, a8), v25 = *(_QWORD *)(a1 + 16), TimerTcb > *(_DWORD *)(v25 + 176)) )
    {
      v25 = *(_QWORD *)(a1 + 56);
      v108 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
      v109 = v108 + a8;
      if ( v108 + a8 != (_DWORD)v107 )
      {
        if ( !v109 )
          v109 = 1;
        *(_DWORD *)(a1 + 816) = v109;
        v110 = *(_DWORD *)(a1 + 808);
        if ( !v110 || v109 - v110 < 0 )
        {
          v124 = TcpGetAndWriteLockPartitionAtDpcLevel(v25, &v211, v31, v107);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v124 + 24)) )
            RtlResumeTimerWheel(*(_QWORD *)(v124 + 24), a8);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v124 + 24), a1 + 792) )
            TcpPartitionUpdateNextExpirationTick(v124, *(unsigned int *)(a1 + 808));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v31 = TimerTable;
        LODWORD(v25) = v189;
        v154 = 51LL * v189;
        v155 = TimerTable[v154 + 4];
        v156 = v155 ? v155 - 1 : 2;
        if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          v217[1] = 0LL;
          v217[0] = a1;
          Template_pqqqxxii(
            51 * v189,
            51 * v189 + v156,
            (unsigned int)v217,
            a1,
            7,
            v108,
            v189,
            TimerTable[v154 + 3],
            TimerTable[v154 + 2],
            TimerTable[51 * v189 + 5 + v156],
            TimerTable[51 * v189 + 8 + v156]);
        }
      }
    }
  }
LABEL_59:
  v42 = *v182;
  if ( *v182 && (__int64 *)(v42 + 8) == v185 )
  {
    *(_QWORD *)(v42 + 112) = 305419896LL;
    LOBYTE(v42) = 1;
    NetioDereferenceNetBufferList(*v182, v42, v31);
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
      v159 = a1;
    }
    TcpipTransferActivityIDToNBL(*v182, v159, v158);
  }
LABEL_63:
  v43 = *(_DWORD *)(a1 + 132);
  if ( *v9 - v43 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
    {
      v88 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL);
      if ( !*(_DWORD *)(v88 + 20) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          LODWORD(v25) = v189;
          v89 = MEMORY[0xFFFFF78000000008];
          v90 = &TimerTable[51 * v189];
          if ( MEMORY[0xFFFFF78000000008] != v90[3] )
          {
            v90[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v189], MEMORY[0xFFFFF78000000008]);
            v90[3] = v89;
          }
          v91 = v90[2];
        }
        else
        {
          LODWORD(v91) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        *(_DWORD *)(v88 + 20) = v91;
        *(_DWORD *)(v88 + 24) = v43;
      }
    }
    if ( *(_QWORD *)(a1 + 536) || (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
      goto LABEL_75;
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v25) = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v218[1] = 0LL;
          BugCheckOnFailurea = *(_DWORD *)(a1 + 132);
          v218[0] = a1;
          Template_pqqqq(
            v25,
            (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
            (unsigned int)v218,
            a1,
            BugCheckOnFailurea,
            a8,
            0,
            0);
        }
      }
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v44 = v189;
      v45 = MEMORY[0xFFFFF78000000008];
      v46 = &TimerTable[51 * v189];
      if ( MEMORY[0xFFFFF78000000008] != v46[3] )
      {
        v94 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v95 = PerformanceFrequency;
        v96 = v94;
        v97 = *((_WORD *)v46 + 16);
        v98 = ((1000000 * HIDWORD(v94.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v94.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v94.LowPart)
            / PerformanceFrequency.QuadPart;
        if ( v97 )
          v99 = v97 - 1;
        else
          v99 = 2;
        if ( (__int64)(v46[v99 + 5] - v96.QuadPart) > 0 )
          v46[v97 + 5] = v46[v99 + 5];
        else
          v46[v97 + 5] = v96.QuadPart;
        if ( (__int64)(v46[v99 + 11] - v98) > 0 )
        {
          v46[v97 + 11] = v46[v99 + 11];
          v98 = v46[v99 + 11];
        }
        else
        {
          v46[v97 + 11] = v98;
        }
        v46[v97 + 8] = v95.QuadPart;
        v46[v97 + 14] = v45;
        v100 = *((_WORD *)v46 + 16) + 1;
        v46[2] = v98;
        v46[3] = v45;
        *((_WORD *)v46 + 16) = v100 % 3;
      }
      v47 = v46[2];
    }
    else
    {
      v47 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      v44 = v189;
    }
    v48 = *(_WORD *)(a1 + 120);
    *(_QWORD *)(a1 + 536) = v47;
    *(_DWORD *)(a1 + 544) = *(_DWORD *)(a1 + 132);
    if ( (v48 & 0x3000) != 0x2000 )
    {
LABEL_75:
      v49 = a8;
    }
    else
    {
      *(_WORD *)(a1 + 120) = v48 | 0x7000;
      if ( *(_DWORD *)(a1 + 812) )
        TcpStopTimerTcbAndTraceInternal(a1, 0LL, 0LL);
      v126 = TcpComputeRtoTcbSendInternal(a1, 0LL);
      v49 = a8;
      *(_DWORD *)(a1 + 556) += v126;
      TcpStartTimerTcbAndTraceInternal(a1, 0, v126, a8, v44, 0);
    }
    TcpCcmNotifyEvent(a1, 5u, *v9 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132), (int)BugCheckOnFailure, 0);
    if ( (*(_BYTE *)(a1 + 605) & 0x40) != 0 )
    {
      v86 = *(_QWORD *)(a1 + 720);
      v87 = v49 << 10;
      v50 = *(unsigned __int16 *)(v86 + 12);
      if ( *(_DWORD *)(a1 + 132) - *(_DWORD *)(v86 + 4 * v50 + 16) > 0
        && (signed int)(v87 - *(_DWORD *)(v86 + 4 * v50 + 80)) > *(_DWORD *)(v86 + 8) )
      {
        LOWORD(v50) = v50 + 1;
        if ( (unsigned __int16)v50 >= 0x10u )
          v50 = 0LL;
        if ( (_WORD)v50 != *(_WORD *)(v86 + 14) )
        {
          *(_DWORD *)(v86 + 4LL * (unsigned __int16)v50 + 16) = *(_DWORD *)(a1 + 132);
          *(_DWORD *)(v86 + 4LL * (unsigned __int16)v50 + 80) = v87;
          *(_WORD *)(v86 + 12) = v50;
        }
      }
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v160 = *(_DWORD **)(a1 + 720);
        v219[0] = a1;
        v219[1] = 0LL;
        Template_pqqqqqqq(
          (_DWORD)v160,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v219,
          a1,
          2,
          *v160,
          v160[1],
          v160[2],
          *(_DWORD *)(a1 + 132),
          v87,
          *(_DWORD *)(a1 + 528) >> 3);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 600) & 7) != 2
      && dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      LOBYTE(v50) = 1;
      v161 = TcpComputeRtoTcbSendInternal(a1, v50);
      v162 = *v9 - *(_DWORD *)(a1 + 132);
      v163 = *(_DWORD *)(a1 + 532) >> 2;
      v164 = *(_DWORD *)(a1 + 528) >> 3;
      v220[1] = 0LL;
      v165 = *(_DWORD *)(a1 + 360);
      v171 = *(_DWORD *)(a1 + 128);
      Priority = *(_DWORD *)(a1 + 148);
      BugCheckOnFailureb = *(_DWORD *)(a1 + 192);
      v220[0] = a1;
      Template_pqqqqqqqq(
        v165,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v220,
        a1,
        BugCheckOnFailureb,
        Priority,
        v162,
        v171,
        v164,
        v163,
        v161,
        v165);
    }
    *(_DWORD *)(a1 + 132) = *v9;
  }
  if ( v9 == &v203 && *v9 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v9;
    *(_QWORD *)(a1 + 304) = *((_QWORD *)v9 + 1);
    if ( *((_QWORD *)v9 + 1) )
    {
      *(_QWORD *)(a1 + 312) = *((_QWORD *)v9 + 2);
      *(_QWORD *)(a1 + 320) = *((_QWORD *)v9 + 3);
      *(_DWORD *)(a1 + 328) = v9[8];
    }
  }
  result = v196;
  if ( !v196 || (a4 & 0x10) == 0 )
    return v196;
  v52 = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 116) &= 0xFFFD7FFF;
  *(_DWORD *)(a1 + 552) = v52;
  *(_BYTE *)(a1 + 168) = 0;
  return result;
}
