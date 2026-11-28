/*
 * XREFs of TcpTcbFastDatagram @ 0x1C00252D0
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpScheduleFlushDelay @ 0x1C0060614 (TcpScheduleFlushDelay.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpDelayOrScheduleAck @ 0x1C0077208 (TcpDelayOrScheduleAck.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpExpectedReceiveNext @ 0x1C007A3CC (TcpExpectedReceiveNext.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00B87D4 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00BE344 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C0124D8C (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0125FA0 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0125FC4 (OlmSetFirstRcvRoundComplete.c)
 *     TcpComputeBacklogTcbSend @ 0x1C0132B90 (TcpComputeBacklogTcbSend.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, unsigned int *a4)
{
  bool v4; // zf
  int *v5; // r15
  __int64 *v7; // r12
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // r8
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int32 v18; // edx
  unsigned int v19; // ecx
  int v20; // r14d
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 *v22; // rcx
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // ecx
  unsigned int *v26; // rcx
  int v27; // ebx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  __int64 v30; // r9
  KSPIN_LOCK v31; // rdx
  unsigned __int16 v32; // ax
  _DWORD *v33; // rcx
  int v34; // eax
  unsigned int v35; // edi
  PVOID v36; // rcx
  PKSPIN_LOCK v37; // rdx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v39; // rdi
  unsigned __int8 v40; // al
  __int64 v41; // rdx
  unsigned int v42; // r10d
  int v43; // eax
  int v44; // ecx
  char v45; // r10
  _QWORD *v46; // rax
  PKSPIN_LOCK v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rbx
  unsigned int v50; // r15d
  int v51; // r13d
  int v52; // r12d
  int v53; // eax
  int v54; // edx
  __int64 v55; // rdi
  unsigned __int16 v56; // dx
  KSPIN_LOCK *v57; // r9
  __int16 v58; // ax
  KSPIN_LOCK v59; // r9
  KSPIN_LOCK v60; // r8
  PVOID v61; // rcx
  PKSPIN_LOCK v62; // rdx
  unsigned __int64 v63; // rax
  __int64 v64; // rdi
  unsigned int v65; // ebx
  __int64 v66; // rdx
  unsigned __int64 v67; // r8
  char *v68; // rcx
  unsigned __int64 v69; // rax
  int v70; // r8d
  int v71; // edx
  unsigned int v72; // ecx
  unsigned int v73; // r9d
  unsigned int v74; // eax
  unsigned int *v75; // rdx
  int v76; // eax
  unsigned int v77; // ebx
  char *v78; // rcx
  PKSPIN_LOCK v79; // rdx
  unsigned __int64 v80; // r8
  char *v81; // rcx
  unsigned __int64 v82; // rax
  KSPIN_LOCK v83; // r9
  KSPIN_LOCK v84; // r8
  unsigned __int64 v85; // rcx
  int v86; // eax
  unsigned int v87; // ebx
  char *v88; // rcx
  PKSPIN_LOCK v89; // rdx
  unsigned __int64 v90; // r8
  char *v91; // rcx
  unsigned __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rbx
  __int64 *v95; // r13
  __int64 v96; // rax
  unsigned __int64 v97; // r8
  __int64 v98; // rdi
  __int64 *v99; // rcx
  void (__fastcall *v100)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v101; // r9
  __int16 v102; // r11
  char *v103; // r14
  __int64 v104; // rcx
  char *v105; // r15
  unsigned int v106; // r12d
  struct _KPROCESS *v107; // rcx
  unsigned int ProcessId; // eax
  unsigned int v109; // r12d
  unsigned int v110; // eax
  _DWORD *v111; // rdx
  __int64 v112; // r8
  signed __int64 v113; // r15
  signed __int64 v114; // r14
  unsigned int LockArray_high; // r14d
  unsigned __int64 v116; // rdx
  char *v117; // rcx
  unsigned __int64 v118; // rax
  __int64 v119; // r15
  KSPIN_LOCK v120; // rbx
  __int64 v121; // rdi
  int v122; // eax
  int v123; // r8d
  int v124; // edx
  _QWORD *v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int16 v128; // ax
  __int64 v129; // r9
  int v130; // ebx
  unsigned int v131; // r12d
  unsigned int v132; // edi
  char v133; // al
  int v134; // r10d
  KSPIN_LOCK v135; // rdx
  int v136; // eax
  int v137; // ecx
  __int16 v138; // r15
  __int16 v139; // r14
  char *v140; // rdi
  PKSPIN_LOCK v141; // rbx
  int v142; // edx
  _DWORD *v143; // rcx
  __int16 v144; // bx
  __int64 v145; // r15
  int v146; // ecx
  __int64 v147; // rbx
  KSPIN_LOCK *v148; // r14
  int v149; // ecx
  char v150; // r12
  unsigned int v151; // ecx
  unsigned __int64 v152; // rbx
  KSPIN_LOCK *v153; // rdi
  KSPIN_LOCK v154; // rbx
  LARGE_INTEGER v155; // rax
  LARGE_INTEGER v156; // r9
  LARGE_INTEGER v157; // r8
  unsigned __int16 v158; // dx
  unsigned __int64 v159; // rcx
  unsigned __int16 v160; // ax
  unsigned __int16 v161; // ax
  unsigned __int64 v162; // rbx
  __int16 v163; // ax
  int v164; // eax
  KSPIN_LOCK v165; // r15
  int v166; // eax
  __int16 v167; // ax
  __int16 v168; // cx
  int v169; // eax
  __int64 v170; // rax
  LARGE_INTEGER v171; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v173; // r8d
  int v174; // ecx
  PDEVICE_OBJECT v175; // rcx
  __int64 v176; // r9
  __int64 v177; // rdx
  __int16 v178; // dx
  unsigned __int16 v179; // dx
  int v180; // eax
  char *v181; // rcx
  PKSPIN_LOCK v182; // rdx
  char *v183; // rcx
  unsigned __int64 v184; // rax
  int v185; // ecx
  __int64 *v186; // rbx
  unsigned int *v187; // r12
  int v188; // ecx
  int v189; // r13d
  __int64 v190; // rdi
  unsigned int v191; // r15d
  int v192; // r12d
  KSPIN_LOCK v193; // rcx
  int v194; // eax
  int v195; // edx
  __int64 v196; // rbx
  KSPIN_LOCK *v197; // r8
  __int16 v198; // dx
  unsigned __int16 v199; // dx
  KSPIN_LOCK v200; // r9
  KSPIN_LOCK v201; // r8
  unsigned __int64 v202; // rcx
  char *v203; // rcx
  PKSPIN_LOCK v204; // rdx
  char *v205; // rcx
  unsigned __int64 v206; // rax
  unsigned int v207; // ecx
  int v208; // r15d
  __int64 v209; // r14
  KSPIN_LOCK v210; // rbx
  KSPIN_LOCK *v211; // rdi
  KSPIN_LOCK v212; // rbx
  LARGE_INTEGER v213; // rax
  LARGE_INTEGER v214; // r9
  LARGE_INTEGER v215; // r8
  unsigned __int16 v216; // dx
  unsigned __int64 v217; // rcx
  unsigned __int16 v218; // ax
  unsigned __int16 v219; // ax
  KSPIN_LOCK v220; // rax
  KSPIN_LOCK v221; // rbx
  KSPIN_LOCK *v222; // rdi
  LARGE_INTEGER v223; // rax
  LARGE_INTEGER v224; // r9
  LARGE_INTEGER v225; // r8
  unsigned __int16 v226; // dx
  unsigned __int64 v227; // rcx
  unsigned __int16 v228; // ax
  unsigned __int16 v229; // dx
  __int16 v230; // dx
  char v231; // r10
  unsigned int v232; // ecx
  int v233; // r9d
  unsigned int v234; // r8d
  int v235; // edx
  __int64 v236; // r8
  int v237; // [rsp+20h] [rbp-E0h]
  __int16 v238; // [rsp+60h] [rbp-A0h]
  unsigned int v239; // [rsp+60h] [rbp-A0h]
  int v240; // [rsp+60h] [rbp-A0h]
  char v241; // [rsp+64h] [rbp-9Ch] BYREF
  char v242[3]; // [rsp+65h] [rbp-9Bh] BYREF
  __int64 *v243; // [rsp+68h] [rbp-98h]
  int *v244; // [rsp+70h] [rbp-90h]
  int v245; // [rsp+78h] [rbp-88h]
  int v246; // [rsp+7Ch] [rbp-84h]
  int v247; // [rsp+80h] [rbp-80h]
  __int64 QuadPart; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v249; // [rsp+90h] [rbp-70h] BYREF
  __int64 v250; // [rsp+98h] [rbp-68h]
  __int64 v251; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v252[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v253; // [rsp+B8h] [rbp-48h]
  __int16 v254; // [rsp+BAh] [rbp-46h]
  int v255; // [rsp+BCh] [rbp-44h]
  __int64 v256; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v257; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v258; // [rsp+D0h] [rbp-30h]
  __int64 v259; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v261; // [rsp+E8h] [rbp-18h] BYREF
  LARGE_INTEGER v262; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v263; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v265; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v266[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v267[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v268; // [rsp+168h] [rbp+68h]
  __int16 v269; // [rsp+16Ah] [rbp+6Ah]
  int v270; // [rsp+16Ch] [rbp+6Ch]
  __int64 v271; // [rsp+170h] [rbp+70h]
  _QWORD v272[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v273[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v274[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v275[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v276[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v277[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v278[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v279[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v4 = *((_WORD *)SpinLock + 60) == 0;
  v5 = (int *)a4;
  v244 = (int *)a4;
  v7 = a2;
  v243 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 60);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != (_DWORD)v10 + SpinLock[86] + SpinLock[102] + SpinLock[112] + SpinLock[114] - SpinLock[116]
    || !*((_DWORD *)v7 + 10)
    || *((_DWORD *)v7 + 11) > (unsigned int)SpinLock[90]
    || (SpinLock[153] & 0x20000) != 0
    || SpinLock[27] < 4 )
  {
    return;
  }
  v11 = v7[3];
  v12 = (char *)(v11 + 20);
  v13 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  if ( 4 * (*(unsigned __int8 *)(v11 + 12) >> 4) == 32LL )
  {
    if ( *(_DWORD *)v12 == TcpCanonicalOptTs0 )
    {
      v7[2] = 0LL;
      v7[1] = v11 + 22;
      goto LABEL_37;
    }
    if ( *(_WORD *)v12 == TcpCanonicalOptTs1 && *(_WORD *)(v11 + 30) == 257 )
    {
      v7[1] = (__int64)v12;
      v7[2] = 0LL;
      goto LABEL_37;
    }
  }
  v7[1] = 0LL;
  v7[2] = 0LL;
  while ( (unsigned __int64)v12 < v13 )
  {
    v14 = *v12;
    if ( *v12 == 1 )
    {
      ++v12;
    }
    else
    {
      switch ( v14 )
      {
        case 0:
          goto LABEL_37;
        case 5:
          if ( v13 - (unsigned __int64)v12 < 2 )
            goto LABEL_37;
          v16 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u || (((_BYTE)v16 - 2) & 7) != 0 )
            goto LABEL_37;
          v7[2] = (__int64)v12;
          v12 += (unsigned __int8)v12[1];
          break;
        case 8:
          if ( v13 - (unsigned __int64)v12 < 0xA || v12[1] != 10 )
            goto LABEL_37;
          v7[1] = (__int64)v12;
          v12 += 10;
          break;
        default:
          if ( v13 - (unsigned __int64)v12 < 2 )
            goto LABEL_37;
          v15 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v15 || (unsigned __int8)v15 < 2u )
            goto LABEL_37;
          v12 += v15;
          break;
      }
    }
  }
LABEL_37:
  v4 = v7[2] == 0;
  *((_BYTE *)v7 + 49) = 1;
  if ( !v4 && (*((_BYTE *)SpinLock + 601) & 4) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 601) & 0x10) != 0 )
  {
    v17 = v7[1];
    if ( v17 )
    {
      v18 = _byteswap_ulong(*(_DWORD *)(v17 + 2));
      if ( (int)(v18 - *((_DWORD *)v7 + 14) - SpinLock[134]) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - SpinLock[138] <= 0 )
      {
        SpinLock[134] = v18;
        SpinLock[135] = a4[1];
      }
    }
  }
  v19 = *((_DWORD *)v7 + 9);
  v20 = SpinLock[31];
  if ( (int)(v19 - v20) > 0 && (int)(v19 - SpinLock[33]) <= 0 )
  {
    TcpDequeueTcbSend((unsigned __int64)SpinLock, v19, v7[1], &v257, &v249, *a4, a4[1]);
    v21 = v257;
    while ( v21 != v249 )
    {
      v22 = v21;
      v21 = *(volatile signed __int32 **)v21;
      if ( _InterlockedExchangeAdd(v22 + 15, 0xFFFFFFFF) == 1 )
      {
        **a3 = v22;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v23 = *((_DWORD *)v7 + 10);
    v24 = SpinLock[38];
    v25 = *((_DWORD *)v7 + 8);
    if ( v23 > v24 )
      v24 = *((_DWORD *)v7 + 10);
    SpinLock[37] = v23;
    v4 = (SpinLock[146] & 0x10) == 0;
    SpinLock[38] = v24;
    SpinLock[35] = v25;
    if ( !v4 )
    {
      v26 = *(unsigned int **)(*((_QWORD *)SpinLock + 86) + 32LL);
      if ( *v26 > v23 )
        *v26 = v23;
    }
    v27 = *((_DWORD *)v7 + 9);
    TcpCcmNotifyEvent((_DWORD)SpinLock, 3, v27 - v20, v27, v237, 0);
    if ( (*((_BYTE *)SpinLock + 605) & 0x40) != 0 )
    {
      v31 = *((_QWORD *)SpinLock + 90);
      LODWORD(v28) = *(unsigned __int16 *)(v31 + 14);
      v30 = (unsigned __int16)v28;
      while ( (_WORD)v28 != *(_WORD *)(v31 + 12) )
      {
        v29 = v31 + 4LL * (unsigned __int16)v28;
        if ( v27 - *(_DWORD *)(v29 + 16) < 0 )
          break;
        v32 = v28 + 1;
        *(_DWORD *)(v29 + 16) = v27;
        v30 = (unsigned __int16)v28;
        LODWORD(v28) = 0;
        if ( v32 < 0x10u )
          LOWORD(v28) = v32;
      }
      *(_WORD *)(v31 + 14) = v30;
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v28) = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v33 = (_DWORD *)*((_QWORD *)SpinLock + 90);
            v272[0] = SpinLock;
            v272[1] = 0LL;
            Template_pqqqqqqq(
              (_DWORD)v33,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v272,
              (_DWORD)SpinLock,
              4,
              *v33,
              v33[1],
              v33[2],
              v27,
              0,
              (unsigned int)SpinLock[132] >> 3);
          }
        }
      }
    }
    *((_WORD *)SpinLock + 61) &= ~0x80u;
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v28) = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v273[0] = SpinLock;
          v273[1] = 0LL;
          Template_pqqqq(
            v28,
            (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
            (unsigned int)v273,
            (_DWORD)SpinLock,
            SpinLock[48],
            SpinLock[37],
            v27 - v20,
            SpinLock[31] - (v27 - v20));
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 35) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v34 = SpinLock[29] | 0x10000;
      SpinLock[29] = v34;
      v35 = *v5;
      if ( (v34 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v36 = qword_1C01E5298;
        v37 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v29 = (unsigned __int64)v35 << 6;
        v28 = (unsigned __int64)v36 + v29;
        *((_QWORD *)SpinLock + 65) = 0LL;
        if ( *(_QWORD *)(v28 + 8) )
        {
          **(_QWORD **)(v28 + 16) = v37;
          v28 = (unsigned __int64)qword_1C01E5298 + v29;
        }
        else
        {
          *(_QWORD *)(v28 + 8) = v37;
        }
        v4 = *(_DWORD *)v28 == 0;
        *(_QWORD *)(v28 + 16) = v37;
        if ( v4 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v35, 0LL);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v35);
        }
      }
    }
    if ( (SpinLock[153] & 0x2000) != 0 )
    {
      v39 = (unsigned int)*v5;
      LOBYTE(v30) = 0;
      if ( SystemHasMemoryAvailable )
      {
        v40 = *((_BYTE *)SpinLock + 598);
        if ( v40 )
        {
          v29 = (unsigned int)SpinLock[39];
          LODWORD(v28) = SpinLock[37] & ~((v40 << 10) - 1);
          if ( *((_QWORD *)SpinLock + 35) < v29 >> 1 )
            goto LABEL_108;
          v30 = (unsigned int)SpinLock[48];
          v41 = v40 >> 2;
          if ( (unsigned int)v30 < (int)v41 + (int)v29
            && ((unsigned int)v30 >= SpinLock[49] || (unsigned int)v30 < (int)v29 - (int)v41) )
          {
            goto LABEL_108;
          }
          if ( (unsigned int)v29 >= (unsigned int)v28 )
            goto LABEL_108;
          SpinLock[39] = v28;
        }
        else
        {
          if ( *((_BYTE *)SpinLock + 161) >= 0xFu )
            goto LABEL_108;
          v42 = SpinLock[37];
          do
          {
            v41 = *((unsigned __int8 *)SpinLock + 161);
            LODWORD(v28) = TcpBackLogRange[v41];
            if ( v42 < (unsigned int)v28 )
              break;
            if ( *((_QWORD *)SpinLock + 35) < (unsigned __int64)(unsigned int)v28 >> 1 )
              break;
            v29 = (unsigned int)SpinLock[48];
            if ( (unsigned int)v29 < (unsigned int)v28 + ((unsigned int)v28 >> 2) )
            {
              if ( (unsigned int)v29 >= SpinLock[49] )
                break;
              LODWORD(v28) = v28 - ((unsigned int)v28 >> 2);
              if ( (unsigned int)v29 < (unsigned int)v28 )
                break;
            }
            LOBYTE(v41) = v41 + 1;
            LOBYTE(v30) = 1;
            *((_BYTE *)SpinLock + 161) = v41;
          }
          while ( (unsigned __int8)v41 < 0xFu );
          if ( !(_BYTE)v30 )
            goto LABEL_108;
        }
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LODWORD(v28) = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
            {
              v274[0] = SpinLock;
              v274[1] = 0LL;
              v43 = TcpComputeBacklogTcbSend(SpinLock, v41);
              Template_qqqqq(
                v44,
                (unsigned int)&TCP_TCB_CHANGE_ISB,
                (unsigned int)v274,
                v43,
                SpinLock[48],
                v45,
                SpinLock[70],
                SpinLock[49]);
            }
          }
        }
        SpinLock[29] |= 0x40000u;
        if ( (SpinLock[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v46 = qword_1C01E5298;
          v47 = (PKSPIN_LOCK)(SpinLock + 130);
          SpinLock[29] |= 0x2000000u;
          v48 = v39 << 6;
          *((_QWORD *)SpinLock + 65) = 0LL;
          if ( v46[8 * v39 + 1] )
          {
            **(_QWORD **)((char *)v46 + v48 + 16) = v47;
            v46 = qword_1C01E5298;
          }
          else
          {
            *(_QWORD *)((char *)v46 + v48 + 8) = v47;
          }
          *(_QWORD *)((char *)v46 + v48 + 16) = v47;
          TcpScheduleFlushDelay((unsigned int)v39);
        }
      }
    }
LABEL_108:
    if ( !*((_DWORD *)v7 + 11) )
    {
      v49 = (unsigned int)*v5;
      v50 = v5[1];
      v51 = *((_DWORD *)v7 + 8);
      if ( (*((_BYTE *)SpinLock + 602) & 8) != 0 )
      {
        v52 = SpinLock[143];
        *((_BYTE *)SpinLock + 562) = 0;
        v28 = *((_QWORD *)SpinLock + 7);
        v53 = v52 + v50;
        if ( v52 + v50 != SpinLock[207] )
        {
          if ( !v53 )
            v53 = 1;
          SpinLock[207] = v53;
          v54 = SpinLock[202];
          if ( !v54 || v53 - v54 < 0 )
          {
            v55 = TcpGetAndWriteLockPartitionAtDpcLevel(v28, &LockHandle, v29, v30);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v55 + 24)) )
              RtlResumeTimerWheel(*(_QWORD *)(v55 + 24), v50);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v55 + 24), SpinLock + 198) )
              TcpPartitionUpdateNextExpirationTick(v55, (unsigned int)SpinLock[202]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          LODWORD(v28) = v49;
          v56 = 2;
          v57 = &TimerTable[51 * v49];
          v58 = *((_WORD *)v57 + 16);
          if ( v58 )
            v56 = v58 - 1;
          if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
          {
            v275[1] = 0LL;
            v275[0] = SpinLock;
            Template_pqqqxxii(
              51 * v49,
              51 * v49 + v56,
              (unsigned int)v275,
              (_DWORD)SpinLock,
              4,
              v52,
              v49,
              v57[3],
              v57[2],
              TimerTable[51 * v49 + 5 + v56],
              TimerTable[51 * v49 + 8 + v56]);
          }
        }
        if ( (SpinLock[153] & 0x80u) == 0 )
        {
          v59 = *((_QWORD *)SpinLock + 3);
          v60 = *((_QWORD *)SpinLock + 85);
          if ( !v59
            || !v60
            || (v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v59 + 32) != (_DWORD)v28)
            || *(_DWORD *)(v60 + 24) != (_DWORD)v28 )
          {
            SpinLock[29] |= 0x80000u;
            if ( (SpinLock[29] & 0x2000000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v61 = qword_1C01E5298;
              v62 = (PKSPIN_LOCK)(SpinLock + 130);
              SpinLock[29] |= 0x2000000u;
              v28 = (unsigned __int64)v61 + 64 * v49;
              *((_QWORD *)SpinLock + 65) = 0LL;
              if ( *(_QWORD *)(v28 + 8) )
              {
                **(_QWORD **)(v28 + 16) = v62;
                v28 = (unsigned __int64)qword_1C01E5298 + 64 * v49;
              }
              else
              {
                *(_QWORD *)(v28 + 8) = v62;
              }
              v4 = *(_DWORD *)v28 == 0;
              *(_QWORD *)(v28 + 16) = v62;
              if ( v4 )
              {
                v63 = TcpQueryMicrosecondCount((unsigned int)v49, 0LL);
                TcpDeferExecution(v63 / 0x3E8, (unsigned int)v49);
              }
            }
          }
        }
        v7 = v243;
      }
      else if ( (SpinLock[153] & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[153] &= ~0x400u;
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v28) = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v276[1] = 0LL;
            v276[0] = SpinLock;
            Template_pqq(v28, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v276, (_DWORD)SpinLock, 0, v51);
          }
        }
      }
      v64 = *v7;
      v65 = *v244;
      v66 = *(_QWORD *)(*v7 + 8);
      v67 = (unsigned __int64)(unsigned int)*v244 << 6;
      v68 = (char *)qword_1C01E5298 + v67;
      if ( *(_QWORD *)((char *)qword_1C01E5298 + v67 + 40) )
      {
        **((_QWORD **)v68 + 6) = v66;
        v68 = (char *)qword_1C01E5298 + v67;
      }
      else
      {
        *((_QWORD *)v68 + 5) = v66;
      }
      v4 = *(_DWORD *)v68 == 0;
      *((_QWORD *)v68 + 6) = v66;
      if ( v4 )
      {
        v69 = TcpQueryMicrosecondCount(v65, 0LL);
        TcpDeferExecution(v69 / 0x3E8, v65);
      }
      *(_QWORD *)(v64 + 8) = 0LL;
      *v7 = 0LL;
      return;
    }
    goto LABEL_173;
  }
  if ( v19 != v20 || !*((_DWORD *)v7 + 11) )
    return;
  v70 = *((_DWORD *)v7 + 8);
  v71 = SpinLock[35];
  v72 = *((_DWORD *)v7 + 10);
  if ( v70 - v71 > 0 )
    goto LABEL_160;
  if ( v70 == v71 )
  {
    v73 = SpinLock[37];
    if ( v72 == v73 )
    {
      if ( !v72 )
      {
LABEL_160:
        v74 = SpinLock[38];
        SpinLock[37] = v72;
        if ( v72 > v74 )
          v74 = v72;
        SpinLock[35] = v70;
        v4 = (SpinLock[146] & 0x10) == 0;
        SpinLock[38] = v74;
        if ( !v4 )
        {
          v75 = *(unsigned int **)(*((_QWORD *)SpinLock + 86) + 32LL);
          if ( *v75 > v72 )
            *v75 = v72;
        }
      }
    }
    else
    {
      SpinLock[35] = v71 - 1;
      if ( v72 > v73 )
        goto LABEL_160;
    }
  }
  if ( *((_QWORD *)SpinLock + 35) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v76 = SpinLock[29] | 0x10000;
    SpinLock[29] = v76;
    v77 = *v5;
    if ( (v76 & 0x2000000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v78 = (char *)qword_1C01E5298;
      v79 = (PKSPIN_LOCK)(SpinLock + 130);
      SpinLock[29] |= 0x2000000u;
      v80 = (unsigned __int64)v77 << 6;
      v81 = &v78[v80];
      *((_QWORD *)SpinLock + 65) = 0LL;
      if ( *((_QWORD *)v81 + 1) )
      {
        **((_QWORD **)v81 + 2) = v79;
        v81 = (char *)qword_1C01E5298 + v80;
      }
      else
      {
        *((_QWORD *)v81 + 1) = v79;
      }
      v4 = *(_DWORD *)v81 == 0;
      *((_QWORD *)v81 + 2) = v79;
      if ( v4 )
      {
        v82 = TcpQueryMicrosecondCount(v77, 0LL);
        TcpDeferExecution(v82 / 0x3E8, v77);
      }
    }
  }
LABEL_173:
  if ( *((_DWORD *)v7 + 8) + *((_DWORD *)v7 + 11) - SpinLock[89] > 0 && (SpinLock[153] & 0x80u) == 0 )
  {
    v83 = *((_QWORD *)SpinLock + 3);
    v84 = *((_QWORD *)SpinLock + 85);
    SpinLock[89] = SpinLock[90] + SpinLock[86];
    if ( !v83
      || !v84
      || (v85 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v83 + 32) != (_DWORD)v85)
      || *(_DWORD *)(v84 + 24) != (_DWORD)v85 )
    {
      v86 = SpinLock[29] | 0x80000;
      SpinLock[29] = v86;
      v87 = *v5;
      if ( (v86 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v88 = (char *)qword_1C01E5298;
        v89 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v90 = (unsigned __int64)v87 << 6;
        v91 = &v88[v90];
        *((_QWORD *)SpinLock + 65) = 0LL;
        if ( *((_QWORD *)v91 + 1) )
        {
          **((_QWORD **)v91 + 2) = v89;
          v91 = (char *)qword_1C01E5298 + v90;
        }
        else
        {
          *((_QWORD *)v91 + 1) = v89;
        }
        v4 = *(_DWORD *)v91 == 0;
        *((_QWORD *)v91 + 2) = v89;
        if ( v4 )
        {
          v92 = TcpQueryMicrosecondCount(v87, 0LL);
          TcpDeferExecution(v92 / 0x3E8, v87);
        }
      }
    }
    if ( (SpinLock[153] & 0x7000000u) < 0x7000000 )
      SpinLock[153] ^= (SpinLock[153] ^ ((SpinLock[153] & 0xFF000000) + 0x1000000)) & 0x7000000;
    if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(SpinLock) )
      {
        if ( ((SpinLock[133] + ((unsigned int)SpinLock[132] >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate(v93);
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v94 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  if ( (SpinLock[153] & 0x1000) != 0 )
  {
    v247 = v5[1];
    v95 = &v251;
    v245 = *v5;
    v259 = *((unsigned int *)v7 + 11);
    v251 = v94;
    v241 = 0;
    v242[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v94 + 136) & 0x10000000) != 0 )
      {
        v95 = (__int64 *)v94;
      }
      else
      {
        v96 = NetioAllocateAndReferenceCopyNetBufferListEx(v94, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v98 = v96;
        if ( !v96 )
          goto LABEL_234;
        NetioCopyNetBufferListInformation(v96, v94);
        v99 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v100 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
        v101 = *((_WORD *)SpinLock + 57);
        v102 = *((_WORD *)SpinLock + 56);
        v103 = (char *)v99[2];
        v104 = *v99;
        LOWORD(v246) = v101;
        v238 = v102;
        v250 = qword_1C01E4DC0;
        v105 = **(char ***)(v104 + 16);
        v106 = *(_DWORD *)(*(_QWORD *)(v94 + 8) + 24LL);
        v107 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
        v258 = v106;
        if ( qword_1C01E4DC0 )
        {
          if ( *((_WORD *)SpinLock + 309) == 2 )
          {
            if ( v107 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v107);
              v100 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v250;
              v101 = v246;
              v102 = v238;
              v252[0] = ProcessId;
            }
            else
            {
              v252[0] = 0;
            }
            v252[3] = *(_DWORD *)v105;
            v252[2] = *(_DWORD *)v103;
            v253 = v101;
            v252[1] = v106;
            v254 = v102;
            v256 = 0LL;
            v255 = 0;
            v100(1554LL, v252, 32LL, 0LL);
          }
          else
          {
            v109 = 1554;
            if ( dword_1C01E4A70 == 6 )
              v109 = 1570;
            if ( v107 )
            {
              v110 = (unsigned int)PsGetProcessId(v107);
              v100 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v250;
              v101 = v246;
              v102 = v238;
              v266[0] = v110;
            }
            else
            {
              v266[0] = 0;
            }
            v111 = v267;
            v266[1] = v258;
            v112 = 4LL;
            v113 = v105 - v267;
            v114 = v103 - v267;
            do
            {
              *v111 = *(_DWORD *)((char *)v111 + v113);
              *(v111 - 4) = *(_DWORD *)((char *)v111 + v114);
              ++v111;
              --v112;
            }
            while ( v112 );
            v268 = v101;
            v269 = v102;
            v271 = 0LL;
            v270 = 0;
            v100(v109, v266, 56LL, 0LL);
          }
        }
        if ( *(int *)(v94 + 136) >= 0 )
          *(_DWORD *)(v98 + 136) &= ~0x80000000;
        else
          *(_DWORD *)(v98 + 136) |= 0x80000000;
        *v95 = v98;
        *(_QWORD *)v98 = *(_QWORD *)v94;
        *(_QWORD *)v94 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v116 = (unsigned __int64)LockArray_high << 6;
        v117 = (char *)qword_1C01E5298 + v116;
        if ( *(_QWORD *)((char *)qword_1C01E5298 + v116 + 40) )
        {
          **((_QWORD **)v117 + 6) = v94;
          v117 = (char *)qword_1C01E5298 + v116;
        }
        else
        {
          *((_QWORD *)v117 + 5) = v94;
        }
        v4 = *(_DWORD *)v117 == 0;
        *((_QWORD *)v117 + 6) = v94;
        if ( v4 )
        {
          v118 = TcpQueryMicrosecondCount(LockArray_high, 0LL);
          TcpDeferExecution(v118 / 0x3E8, LockArray_high);
        }
        v95 = (__int64 *)v98;
      }
      v94 = *v95;
    }
    while ( *v95 );
    v119 = v259;
    *((_QWORD *)SpinLock + 57) += v259;
    _InterlockedIncrement(SpinLock + 26);
    v120 = *((_QWORD *)SpinLock + 83);
    v121 = v251;
    if ( (*(_DWORD *)(v120 + 32) & 0x200) != 0
      || (int)InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 83)) >= 0 )
    {
      v122 = WfpStreamInspectReceive(v120, 0LL, v121, v95, v119, &v241, v242);
    }
    else
    {
      v122 = 0;
    }
    if ( v241 )
      SpinLock[153] &= ~0x1000u;
    if ( v122 == 1 )
    {
      v123 = v247;
      v124 = v245;
      *((_QWORD *)SpinLock + 57) -= v119;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v119, v124, v123);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 128);
        }
        else
        {
          *((_QWORD *)SpinLock + 64) = 0LL;
          TcpCleanupTcbWorkQueueRoutine(SpinLock + 128);
        }
      }
    }
    else if ( v122 )
    {
      if ( v242[0] )
      {
        if ( v119 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v119);
          SpinLock[29] |= 0x800u;
          *((_QWORD *)SpinLock + 58) += v119;
          if ( !TcpExpectedReceiveNext(SpinLock) )
            TcpDelayOrScheduleAck(v127, (unsigned int)v245, (unsigned int)v247, 1LL);
        }
      }
      else
      {
        v128 = *((_WORD *)SpinLock + 236);
        if ( v128 != -1 )
          *((_WORD *)SpinLock + 236) = v128 + 1;
      }
    }
    else
    {
      *((_QWORD *)SpinLock + 57) -= v119;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
    }
LABEL_234:
    v5 = v244;
    v7 = v243;
  }
  else
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, *((unsigned int *)v7 + 11), *v5, v5[1]);
  }
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_433;
  v125 = (_QWORD *)*((_QWORD *)SpinLock + 60);
  if ( v125 )
    v126 = v125[4] + v125[9] + v125[10];
  else
    v126 = 0LL;
  v129 = 2LL;
  if ( *((_QWORD *)SpinLock + 51) + *((_QWORD *)SpinLock + 56) + *((_QWORD *)SpinLock + 57) + v126 )
    goto LABEL_342;
  v130 = *((unsigned __int16 *)v7 + 26);
  v131 = v5[1];
  v132 = *v5;
  v239 = v131;
  v246 = *v5;
  if ( !v130 )
    goto LABEL_342;
  while ( 1 )
  {
    --v130;
    v4 = (*((_BYTE *)SpinLock + 168))++ == 0xFF;
    v133 = *((_BYTE *)SpinLock + 168);
    v245 = v130;
    if ( v4 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_330;
    }
    if ( v133 == *((_BYTE *)SpinLock + 595) )
      break;
    if ( v133 == 1 )
    {
      v134 = *((unsigned __int16 *)SpinLock + 296);
      v135 = *((_QWORD *)SpinLock + 7);
      v247 = v134;
      v136 = v134 + v131;
      if ( v134 + v131 != SpinLock[205] )
      {
        if ( !v136 )
          v136 = 1;
        SpinLock[205] = v136;
        v137 = SpinLock[202];
        if ( !v137 || v136 - v137 < 0 )
        {
          v138 = PartitionMask;
          v139 = v135;
          v140 = (char *)PartitionTable + 152 * (v135 & (unsigned __int16)PartitionMask);
          v141 = *(PKSPIN_LOCK *)v140;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v140, &v263);
          v142 = 0;
          if ( *((int *)v141 + 2) >= 0 )
          {
            v143 = v141 + 8;
            do
            {
              while ( *v143 )
                ;
              ++v142;
              v143 += 16;
            }
            while ( v142 <= *((_DWORD *)v141 + 2) );
          }
          if ( v138 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v263);
              v144 = PartitionMask;
              v140 = (char *)PartitionTable + 152 * (unsigned __int16)(v139 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v140, &v263);
            }
            while ( v144 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v140 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v140 + 3), v131);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v140 + 3), SpinLock + 198) )
          {
            v145 = SpinLock[202];
            v146 = *((_DWORD *)v140 + 34);
            if ( (_DWORD)v145 )
            {
              if ( !v146 || (int)v145 - v146 < 0 )
              {
                *((_DWORD *)v140 + 34) = v145;
                v147 = (v140 - (_BYTE *)PartitionTable) / 152;
                v148 = &TimerTable[51 * ((unsigned int)v147 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v148);
                if ( (v148[1] & 8) != 0 )
                {
                  v149 = *((_DWORD *)v148 + 87);
                  v150 = 0;
                  if ( !v149 || (int)v145 - v149 < 0 )
                  {
                    *((_DWORD *)v148 + 87) = v145;
                    v150 = 1;
                  }
                  v151 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v153 = &TimerTable[51 * v151];
                    v154 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v153[3] )
                    {
                      v155 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v156 = PerformanceFrequency;
                      v157 = v155;
                      v158 = *((_WORD *)v153 + 16);
                      v159 = ((1000000 * HIDWORD(v155.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v155.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v155.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v160 = 2;
                      if ( v158 )
                        v160 = v158 - 1;
                      if ( (__int64)(v153[v160 + 5] - v157.QuadPart) <= 0 )
                        v153[v158 + 5] = v157.QuadPart;
                      else
                        v153[v158 + 5] = v153[v160 + 5];
                      if ( (__int64)(v153[v160 + 11] - v159) <= 0 )
                      {
                        v153[v158 + 11] = v159;
                      }
                      else
                      {
                        v153[v158 + 11] = v153[v160 + 11];
                        v159 = v153[v160 + 11];
                      }
                      v153[v158 + 8] = v156.QuadPart;
                      v153[v158 + 14] = v154;
                      v161 = *((_WORD *)v153 + 16) + 1;
                      v153[2] = v159;
                      v153[3] = v154;
                      *((_WORD *)v153 + 16) = v161 % 3u;
                    }
                    v152 = v153[2];
                  }
                  else
                  {
                    v152 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v162 = v152 / 0x3E8;
                  if ( v150 )
                  {
LABEL_292:
                    v163 = *((_WORD *)v148 + 4);
                    if ( (v163 & 2) != 0 )
                      goto LABEL_319;
                    if ( (v163 & 4) != 0 )
                    {
                      v175 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_319;
                      }
                      v176 = (char *)v148
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v148 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v177 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v148 + 4) = v163 | 4;
                      v164 = v162 + 10;
                      if ( (_DWORD)v162 == -10 )
                        v164 = 1;
                      *((_DWORD *)v148 + 87) = v164;
                      v165 = v148[18];
                      QuadPart = 0LL;
                      v166 = *((_DWORD *)v148 + 87);
                      if ( v166 )
                      {
                        v168 = *((_WORD *)v148 + 4);
                        if ( (v168 & 1) != 0 )
                          *((_WORD *)v148 + 4) = v168 & 0xFFFE;
                        v169 = v166 - v162;
                        if ( v169 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v169;
                        v170 = QuadPart + MEMORY[0xFFFFF78000000008];
                        v171.QuadPart = -QuadPart;
                        QuadPart = v171.QuadPart;
                        v148[20] = v171.QuadPart;
                        v148[18] = v170;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v4 = (v148[1] & 8) == 0;
                        v148[19] = UnbiasedInterruptTime;
                        v173 = 1;
                        if ( v4 )
                          v173 = 100;
                        KeSetTimerEx((PKTIMER)(v148 + 31), v171, v173, (PKDPC)(v148 + 23));
                      }
                      else
                      {
                        v167 = *((_WORD *)v148 + 4);
                        if ( (v167 & 1) == 0 )
                        {
                          *((_WORD *)v148 + 4) = v167 | 1;
                          KeCancelTimer((PKTIMER)(v148 + 31));
                        }
                      }
                      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
                      {
                        v174 = HIDWORD(KeGetPcr()[1].LockArray);
                        Template_qqqqqxxiq(
                          v174,
                          ((char *)v148 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v148 + 4) >> 3) & 1,
                          1,
                          v174,
                          ((char *)v148 - (char *)TimerTable) / 408,
                          v162,
                          *((_DWORD *)v148 + 87),
                          v165,
                          v148[18],
                          QuadPart,
                          (v148[1] & 8) != 0);
                      }
                      v175 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_319;
                      }
                      v176 = (char *)v148
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v148 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v177 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v175 + 3),
                      v177,
                      &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                      ((unsigned __int64)v176 >> 63) + (v176 >> 8),
                      v162);
                    goto LABEL_319;
                  }
                  if ( 10000 * (v145 - (unsigned int)v162) < (__int64)(v148[19]
                                                                     - v148[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v148 + 42);
                    goto LABEL_292;
                  }
LABEL_319:
                  v131 = v239;
                }
                KeReleaseSpinLockFromDpcLevel(v148);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v263);
          LOBYTE(v134) = v247;
          v130 = v245;
          v132 = v246;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v97 = 408LL * v132;
        v178 = *(_WORD *)((char *)TimerTable + v97 + 32);
        v179 = v178 ? v178 - 1 : 2;
        if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          v277[0] = SpinLock;
          v277[1] = 0LL;
          Template_pqqqxxii(
            (_DWORD)TimerTable,
            51 * v132 + v179,
            (unsigned int)v277,
            (_DWORD)SpinLock,
            2,
            v134,
            v132,
            *(PKSPIN_LOCK)((char *)TimerTable + v97 + 24),
            *(PKSPIN_LOCK)((char *)TimerTable + v97 + 16),
            TimerTable[51 * v132 + 5 + v179],
            TimerTable[51 * v132 + 8 + v179]);
        }
      }
    }
LABEL_330:
    v129 = 2LL;
    if ( !v130 )
      goto LABEL_342;
  }
  v180 = SpinLock[29] | 0x8000;
  SpinLock[29] = v180;
  if ( (v180 & 0x2000000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v181 = (char *)qword_1C01E5298;
    v182 = (PKSPIN_LOCK)(SpinLock + 130);
    SpinLock[29] |= 0x2000000u;
    v97 = (unsigned __int64)v132 << 6;
    v183 = &v181[v97];
    *((_QWORD *)SpinLock + 65) = 0LL;
    if ( *((_QWORD *)v183 + 1) )
    {
      **((_QWORD **)v183 + 2) = v182;
      v183 = (char *)qword_1C01E5298 + v97;
    }
    else
    {
      *((_QWORD *)v183 + 1) = v182;
    }
    v4 = *(_DWORD *)v183 == 0;
    *((_QWORD *)v183 + 2) = v182;
    if ( v4 )
    {
      v184 = TcpQueryMicrosecondCount(v132, 0LL);
      TcpDeferExecution(v184 / 0x3E8, v132);
    }
  }
  if ( v130 )
  {
    v185 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v130 + v185) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v185 + v130;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_342:
  v186 = v243;
  v187 = (unsigned int *)v244;
  v188 = *((_DWORD *)v243 + 11);
  v189 = *((_DWORD *)v243 + 8);
  v190 = (unsigned int)*v244;
  v191 = v244[1];
  v240 = v188;
  if ( (*((_BYTE *)SpinLock + 602) & 8) != 0 )
  {
    v192 = SpinLock[143];
    *((_BYTE *)SpinLock + 562) = 0;
    v193 = *((_QWORD *)SpinLock + 7);
    v194 = v191 + v192;
    if ( v191 + v192 != SpinLock[207] )
    {
      if ( !v194 )
        v194 = 1;
      SpinLock[207] = v194;
      v195 = SpinLock[202];
      if ( !v195 || v194 - v195 < 0 )
      {
        v196 = TcpGetAndWriteLockPartitionAtDpcLevel(v193, &v265, v97, v129);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v196 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v196 + 24), v191);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v196 + 24), SpinLock + 198) )
          TcpPartitionUpdateNextExpirationTick(v196, (unsigned int)SpinLock[202]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
        v186 = v243;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v197 = &TimerTable[51 * v190];
      v198 = *((_WORD *)v197 + 16);
      v199 = v198 ? v198 - 1 : 2;
      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        v278[1] = 0LL;
        v278[0] = SpinLock;
        Template_pqqqxxii(
          (_DWORD)TimerTable,
          51 * v190 + v199,
          (unsigned int)v278,
          (_DWORD)SpinLock,
          4,
          v192,
          v190,
          v197[3],
          v197[2],
          TimerTable[51 * v190 + 5 + v199],
          TimerTable[51 * v190 + 8 + v199]);
      }
    }
    if ( (SpinLock[153] & 0x80u) == 0 )
    {
      v200 = *((_QWORD *)SpinLock + 3);
      v201 = *((_QWORD *)SpinLock + 85);
      if ( !v200
        || !v201
        || (v202 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v200 + 32) != (_DWORD)v202)
        || *(_DWORD *)(v201 + 24) != (_DWORD)v202 )
      {
        SpinLock[29] |= 0x80000u;
        if ( (SpinLock[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v203 = (char *)qword_1C01E5298;
          v204 = (PKSPIN_LOCK)(SpinLock + 130);
          SpinLock[29] |= 0x2000000u;
          v205 = &v203[64 * v190];
          *((_QWORD *)SpinLock + 65) = 0LL;
          if ( *((_QWORD *)v205 + 1) )
          {
            **((_QWORD **)v205 + 2) = v204;
            v205 = (char *)qword_1C01E5298 + 64 * v190;
          }
          else
          {
            *((_QWORD *)v205 + 1) = v204;
          }
          v4 = *(_DWORD *)v205 == 0;
          *((_QWORD *)v205 + 2) = v204;
          if ( v4 )
          {
            v206 = TcpQueryMicrosecondCount((unsigned int)v190, 0LL);
            TcpDeferExecution(v206 / 0x3E8, (unsigned int)v190);
          }
        }
      }
    }
    v187 = (unsigned int *)v244;
LABEL_373:
    v188 = v240;
  }
  else if ( (SpinLock[153] & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
    goto LABEL_373;
  }
  SpinLock[153] &= ~0x400u;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v279[1] = 0LL;
    v279[0] = SpinLock;
    Template_pqq(v188, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v279, (_DWORD)SpinLock, v188, v189);
  }
  if ( (SpinLock[146] & 0x100) != 0 )
  {
    v207 = HIDWORD(KeGetPcr()[1].LockArray);
    v208 = *((_DWORD *)v186 + 11);
    v209 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v211 = &TimerTable[51 * v207];
      v212 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v211[3] )
      {
        v213 = KeQueryPerformanceCounter(&v261);
        v214 = v261;
        v215 = v213;
        v216 = *((_WORD *)v211 + 16);
        v217 = ((1000000 * HIDWORD(v213.QuadPart) / (unsigned __int64)v261.QuadPart) << 32)
             + (((1000000 * HIDWORD(v213.QuadPart) % (unsigned __int64)v261.QuadPart) << 32) + 1000000LL * v213.LowPart)
             / v261.QuadPart;
        v218 = 2;
        if ( v216 )
          v218 = v216 - 1;
        if ( (__int64)(v211[v218 + 5] - v215.QuadPart) <= 0 )
          v211[v216 + 5] = v215.QuadPart;
        else
          v211[v216 + 5] = v211[v218 + 5];
        if ( (__int64)(v211[v218 + 11] - v217) <= 0 )
        {
          v211[v216 + 11] = v217;
        }
        else
        {
          v211[v216 + 11] = v211[v218 + 11];
          v217 = v211[v218 + 11];
        }
        v211[v216 + 8] = v214.QuadPart;
        v211[v216 + 14] = v212;
        v219 = *((_WORD *)v211 + 16) + 1;
        v211[2] = v217;
        v211[3] = v212;
        *((_WORD *)v211 + 16) = v219 % 3u;
      }
      v210 = v211[2];
    }
    else
    {
      LODWORD(v210) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, SpinLock);
    }
    TcpBwManageTrackedData(SpinLock, v209, (unsigned int)v210);
    if ( (SpinLock[146] & 0x100) != 0 )
      *(_DWORD *)(*(_QWORD *)(v209 + 32) + 4LL * *(unsigned __int8 *)(v209 + 17)) += v208;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v221 = MEMORY[0xFFFFF78000000008];
    v222 = &TimerTable[51 * *v187];
    if ( MEMORY[0xFFFFF78000000008] != v222[3] )
    {
      v223 = KeQueryPerformanceCounter(&v262);
      v224 = v262;
      v225 = v223;
      v226 = *((_WORD *)v222 + 16);
      v227 = ((1000000 * HIDWORD(v223.QuadPart) / (unsigned __int64)v262.QuadPart) << 32)
           + (((1000000 * HIDWORD(v223.QuadPart) % (unsigned __int64)v262.QuadPart) << 32) + 1000000LL * v223.LowPart)
           / v262.QuadPart;
      v228 = 2;
      if ( v226 )
        v228 = v226 - 1;
      if ( (__int64)(v222[v228 + 5] - v225.QuadPart) <= 0 )
        v222[v226 + 5] = v225.QuadPart;
      else
        v222[v226 + 5] = v222[v228 + 5];
      if ( (__int64)(v222[v228 + 11] - v227) <= 0 )
      {
        v222[v226 + 11] = v227;
      }
      else
      {
        v222[v226 + 11] = v222[v228 + 11];
        v227 = v222[v228 + 11];
      }
      v222[v226 + 8] = v224.QuadPart;
      v222[v226 + 14] = v221;
      v229 = *((_WORD *)v222 + 16) + 1;
      v222[2] = v227;
      v222[3] = v221;
      *((_WORD *)v222 + 16) = v229 % 3u;
    }
    v220 = v222[2];
  }
  else
  {
    LODWORD(v220) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v230 = *((_WORD *)SpinLock + 292);
  if ( (v230 & 0x200) == 0 )
  {
    v231 = *((_BYTE *)SpinLock + 601) & 2;
    if ( !v231 || (SpinLock[151] & 0x20) != 0 )
    {
      v232 = SpinLock[92];
      if ( (unsigned int)v220 >= v232 || v232 - (unsigned int)v220 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v233 = SpinLock[142];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 609)) - v233 >= SpinLock[41] )
          {
            if ( (v230 & 0x40) == 0 || (v234 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 48LL) + 4LL)) == 0 )
              v234 = SpinLock[132];
            v235 = SpinLock[91];
            v236 = v234 >> 3;
            if ( v235 && SpinLock[86] - v235 > 0 )
            {
              *(_QWORD *)(SpinLock + 91) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v220, v236);
            }
            else if ( (unsigned int)v236 < 0x3E8 )
            {
              if ( (*((_WORD *)SpinLock + 61) & 0x100) == 0 && !v231 && (SpinLock[153] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
            }
            else
            {
              SpinLock[91] = SpinLock[86] + ((unsigned int)(3 * v233) >> 2);
              SpinLock[92] = v220 + v236;
            }
          }
        }
      }
    }
  }
LABEL_433:
  *v243 = 0LL;
}
