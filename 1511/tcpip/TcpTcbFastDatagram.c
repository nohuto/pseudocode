/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0040AF0
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpDeliverReceive @ 0x1C0044410 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpScheduleFlushDelay @ 0x1C0054688 (TcpScheduleFlushDelay.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpDelayOrScheduleAck @ 0x1C006EAAC (TcpDelayOrScheduleAck.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0070A64 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpExpectedReceiveNext @ 0x1C007E1B4 (TcpExpectedReceiveNext.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C011F414 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012079C (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C01207B8 (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C0120D84 (Template_qqqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C012D24C (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpTcbFastDatagram(__int64 a1, __int64 *a2, int a3, unsigned int *a4)
{
  bool v4; // zf
  unsigned int *v5; // r15
  __int64 *v6; // r14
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
  int v19; // ecx
  int v20; // ebx
  unsigned int v21; // edx
  unsigned int v22; // eax
  int v23; // ecx
  unsigned int *v24; // rcx
  unsigned int v25; // r8d
  unsigned __int64 v26; // rcx
  unsigned int v27; // r9d
  int v28; // eax
  unsigned int v29; // edx
  int v30; // r9d
  unsigned int v31; // eax
  int v32; // r11d
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  unsigned int v38; // esi
  PVOID v39; // rcx
  __int64 v40; // rdx
  unsigned __int64 v41; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int64 v43; // rsi
  char v44; // r9
  unsigned __int8 v45; // al
  unsigned int v46; // r8d
  unsigned int v47; // r9d
  __int64 v48; // rdx
  unsigned int v49; // r10d
  unsigned __int64 v50; // rax
  unsigned int v51; // r8d
  int v52; // eax
  int v53; // ecx
  char v54; // r10
  int v55; // eax
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rbx
  unsigned int v60; // r15d
  int v61; // r13d
  int v62; // r12d
  int v63; // eax
  int v64; // edx
  PKSPIN_LOCK *v65; // rsi
  unsigned __int16 v66; // dx
  KSPIN_LOCK *v67; // r9
  __int16 v68; // ax
  __int64 v69; // r9
  __int64 v70; // r8
  PVOID v71; // rcx
  __int64 v72; // rdx
  unsigned __int64 v73; // rax
  __int64 v74; // rdi
  unsigned int v75; // ebx
  __int64 v76; // rdx
  unsigned __int64 v77; // r8
  char *v78; // rcx
  unsigned __int64 v79; // rax
  int v80; // r9d
  int v81; // r8d
  unsigned int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int *v85; // rcx
  int v86; // eax
  unsigned int v87; // ebx
  char *v88; // rcx
  __int64 v89; // rdx
  unsigned __int64 v90; // r8
  char *v91; // rcx
  unsigned __int64 v92; // rax
  __int64 v93; // r9
  __int64 v94; // r8
  unsigned __int64 v95; // rcx
  int v96; // eax
  unsigned int v97; // ebx
  char *v98; // rcx
  __int64 v99; // rdx
  unsigned __int64 v100; // r8
  char *v101; // rcx
  unsigned __int64 v102; // rax
  __int64 v103; // rbx
  __int64 *v104; // r13
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rsi
  __int64 *v108; // rcx
  void (__fastcall *v109)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v110; // r9
  __int16 v111; // r11
  char *v112; // r14
  __int64 v113; // rcx
  char *v114; // r15
  unsigned int v115; // r12d
  struct _KPROCESS *v116; // rcx
  unsigned int ProcessId; // eax
  int v118; // ecx
  unsigned int v119; // r12d
  unsigned int v120; // eax
  _DWORD *v121; // rdx
  __int64 v122; // r8
  signed __int64 v123; // r15
  signed __int64 v124; // r14
  unsigned int LockArray_high; // r14d
  unsigned __int64 v126; // rdx
  char *v127; // rcx
  unsigned __int64 v128; // rax
  __int64 v129; // r15
  __int64 v130; // rbx
  __int64 v131; // rsi
  int v132; // eax
  unsigned int v133; // r8d
  unsigned int v134; // edx
  _QWORD *v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rcx
  __int16 v138; // ax
  int v139; // r12d
  __int64 v140; // r8
  unsigned int v141; // ebx
  char v142; // al
  unsigned int v143; // eax
  unsigned __int16 v144; // r9
  char v145; // r10
  int v146; // r8d
  int v147; // ecx
  int v148; // eax
  __int16 v149; // r15
  __int16 v150; // r14
  char *v151; // rsi
  PKSPIN_LOCK v152; // rbx
  int v153; // edx
  _DWORD *v154; // rcx
  __int16 v155; // bx
  int v156; // r14d
  int v157; // ecx
  __int64 v158; // rbx
  KSPIN_LOCK *v159; // rsi
  __int64 v160; // rcx
  __int16 v161; // ax
  unsigned __int64 v162; // rbx
  KSPIN_LOCK v163; // rbx
  KSPIN_LOCK *v164; // r14
  LARGE_INTEGER v165; // rax
  LARGE_INTEGER v166; // r9
  LARGE_INTEGER v167; // r8
  unsigned __int16 v168; // dx
  unsigned __int64 v169; // rcx
  unsigned __int16 v170; // ax
  unsigned __int16 v171; // ax
  unsigned __int64 v172; // rbx
  int v173; // eax
  int v174; // ecx
  KSPIN_LOCK v175; // r14
  __int16 v176; // ax
  int v177; // ecx
  LONG v178; // r8d
  LARGE_INTEGER v179; // rdx
  int v180; // ecx
  __int64 v181; // r8
  int v182; // eax
  char *v183; // rcx
  __int64 v184; // rdx
  unsigned __int64 v185; // r8
  char *v186; // rcx
  unsigned __int64 v187; // rax
  int v188; // ecx
  __int64 *v189; // rbx
  unsigned int *v190; // r12
  __int64 v191; // rcx
  int v192; // r13d
  __int64 v193; // rsi
  unsigned int v194; // r15d
  int v195; // r12d
  __int64 v196; // rcx
  int v197; // eax
  int v198; // edx
  PKSPIN_LOCK *v199; // rbx
  KSPIN_LOCK *v200; // r9
  __int16 v201; // dx
  unsigned __int16 v202; // dx
  __int64 v203; // r9
  __int64 v204; // r8
  unsigned __int64 v205; // rcx
  char *v206; // rcx
  __int64 v207; // rdx
  char *v208; // rcx
  unsigned __int64 v209; // rax
  int v210; // r15d
  __int64 v211; // r14
  KSPIN_LOCK v212; // rbx
  KSPIN_LOCK v213; // rbx
  KSPIN_LOCK *v214; // rsi
  LARGE_INTEGER v215; // rax
  LARGE_INTEGER v216; // r9
  LARGE_INTEGER v217; // r8
  unsigned __int16 v218; // dx
  unsigned __int64 v219; // rcx
  unsigned __int16 v220; // ax
  unsigned __int16 v221; // ax
  KSPIN_LOCK v222; // rax
  KSPIN_LOCK v223; // rbx
  KSPIN_LOCK *v224; // rsi
  LARGE_INTEGER v225; // rax
  LARGE_INTEGER v226; // r9
  LARGE_INTEGER v227; // r8
  unsigned __int16 v228; // dx
  unsigned __int64 v229; // rcx
  unsigned __int16 v230; // ax
  unsigned __int16 v231; // dx
  __int16 v232; // dx
  int v233; // r9d
  unsigned int v234; // r8d
  __int64 v235; // rdx
  __int64 v236; // r8
  int v237; // [rsp+20h] [rbp-E0h]
  char v238; // [rsp+60h] [rbp-A0h] BYREF
  char v239[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int v240; // [rsp+64h] [rbp-9Ch]
  unsigned int *v241; // [rsp+68h] [rbp-98h]
  __int64 *v242; // [rsp+70h] [rbp-90h]
  unsigned int v243; // [rsp+78h] [rbp-88h]
  __int16 v244; // [rsp+7Ch] [rbp-84h]
  unsigned int v245; // [rsp+80h] [rbp-80h]
  __int64 QuadPart; // [rsp+88h] [rbp-78h]
  __int64 v247; // [rsp+90h] [rbp-70h] BYREF
  __int64 v248; // [rsp+98h] [rbp-68h]
  _DWORD v249[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v250; // [rsp+B0h] [rbp-50h]
  __int16 v251; // [rsp+B2h] [rbp-4Eh]
  int v252; // [rsp+B4h] [rbp-4Ch]
  __int64 v253; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v255; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER v256; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v257; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER v258; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v260; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v262[6]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v263[16]; // [rsp+148h] [rbp+48h] BYREF
  __int16 v264; // [rsp+158h] [rbp+58h]
  __int16 v265; // [rsp+15Ah] [rbp+5Ah]
  int v266; // [rsp+15Ch] [rbp+5Ch]
  __int64 v267; // [rsp+160h] [rbp+60h]
  _QWORD v268[2]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v269[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v270[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v271[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v272[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v273[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v274[2]; // [rsp+1C8h] [rbp+C8h] BYREF

  v4 = *(_WORD *)(a1 + 120) == 0;
  v5 = a4;
  v241 = a4;
  v6 = a2;
  v242 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = *(_QWORD **)(a1 + 448);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v6 + 8) != (_DWORD)v10
                            + *(_DWORD *)(a1 + 316)
                            + *(_DWORD *)(a1 + 376)
                            + *(_DWORD *)(a1 + 416)
                            + *(_DWORD *)(a1 + 424)
                            - *(_DWORD *)(a1 + 432)
    || !*((_DWORD *)v6 + 10)
    || *((_DWORD *)v6 + 11) > *(_DWORD *)(a1 + 332)
    || (*(_DWORD *)(a1 + 580) & 0x40000) != 0 )
  {
    return;
  }
  v11 = v6[3];
  v12 = (char *)(v11 + 20);
  v13 = v11 + 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  if ( 4 * (*(unsigned __int8 *)(v11 + 12) >> 4) == 32LL )
  {
    if ( *(_DWORD *)v12 == TcpCanonicalOptTs0 )
    {
      v6[2] = 0LL;
      v6[1] = v11 + 22;
      goto LABEL_36;
    }
    if ( *(_WORD *)v12 == TcpCanonicalOptTs1 && *(_WORD *)(v11 + 30) == 257 )
    {
      v6[1] = (__int64)v12;
      v6[2] = 0LL;
      goto LABEL_36;
    }
  }
  v6[1] = 0LL;
  v6[2] = 0LL;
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
          goto LABEL_36;
        case 5:
          if ( v13 - (unsigned __int64)v12 < 2 )
            goto LABEL_36;
          v16 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u || (((_BYTE)v16 - 2) & 7) != 0 )
            goto LABEL_36;
          v6[2] = (__int64)v12;
          v12 += (unsigned __int8)v12[1];
          break;
        case 8:
          if ( v13 - (unsigned __int64)v12 < 0xA || v12[1] != 10 )
            goto LABEL_36;
          v6[1] = (__int64)v12;
          v12 += 10;
          break;
        default:
          if ( v13 - (unsigned __int64)v12 < 2 )
            goto LABEL_36;
          v15 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v15 || (unsigned __int8)v15 < 2u )
            goto LABEL_36;
          v12 += v15;
          break;
      }
    }
  }
LABEL_36:
  *((_BYTE *)v6 + 49) = 1;
  if ( v6[2] && (*(_BYTE *)(a1 + 568) & 4) != 0 )
    return;
  if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    v17 = v6[1];
    if ( v17 )
    {
      v18 = _byteswap_ulong(*(_DWORD *)(v17 + 2));
      if ( (int)(v18 - *((_DWORD *)v6 + 14) - *(_DWORD *)(a1 + 504)) < 0 )
        return;
      if ( *((_DWORD *)v6 + 8) - *(_DWORD *)(a1 + 520) <= 0 )
      {
        *(_DWORD *)(a1 + 504) = v18;
        *(_DWORD *)(a1 + 508) = v5[1];
      }
    }
  }
  v19 = *((_DWORD *)v6 + 9);
  v20 = *(_DWORD *)(a1 + 124);
  if ( v19 - v20 > 0 && v19 - *(_DWORD *)(a1 + 132) <= 0 )
  {
    TcpDequeueTcbSend(a1, v19, v6[1], a3, *v5, v5[1]);
    v21 = *((_DWORD *)v6 + 10);
    v22 = *(_DWORD *)(a1 + 156);
    v23 = *((_DWORD *)v6 + 8);
    if ( v21 > v22 )
      v22 = *((_DWORD *)v6 + 10);
    *(_DWORD *)(a1 + 152) = v21;
    v4 = (*(_BYTE *)(a1 + 552) & 0x10) == 0;
    *(_DWORD *)(a1 + 156) = v22;
    *(_DWORD *)(a1 + 140) = v23;
    if ( !v4 )
    {
      v24 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 32LL);
      if ( *v24 > v21 )
        *v24 = v21;
    }
    v25 = *((_DWORD *)v6 + 9) - v20;
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 3, v25, *((_DWORD *)v6 + 9), v237, 0);
    }
    else
    {
      LODWORD(v26) = *(_DWORD *)(a1 + 192);
      v27 = *(_DWORD *)(a1 + 156);
      if ( (unsigned int)v26 < v27 )
      {
        v28 = *((_DWORD *)v6 + 9) - v20;
        if ( (unsigned int)v26 >= *(_DWORD *)(a1 + 196) )
        {
          v32 = *(_DWORD *)(a1 + 168);
          if ( 4 * v32 < v25 )
            v28 = 4 * v32;
          if ( v32 * v28 / (unsigned int)v26 <= 1 )
          {
            v34 = 1;
          }
          else
          {
            v33 = *((_DWORD *)v6 + 9) - v20;
            if ( 4 * v32 < v25 )
              v33 = 4 * v32;
            v34 = v32 * v33 / (unsigned int)v26;
          }
          v35 = v26 + v34;
          if ( v35 > v27 )
            v35 = *(_DWORD *)(a1 + 156);
          v4 = (*(_BYTE *)(a1 + 552) & 4) == 0;
          *(_DWORD *)(a1 + 192) = v35;
          if ( !v4 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
            ++*(_DWORD *)(v26 + 56);
            v36 = *(_DWORD *)(a1 + 192);
            if ( v36 > *(_DWORD *)(v26 + 72) )
              *(_DWORD *)(v26 + 72) = v36;
          }
        }
        else
        {
          v29 = 4 * *(_DWORD *)(a1 + 168);
          if ( v29 < v25 )
            v28 = 4 * *(_DWORD *)(a1 + 168);
          if ( (int)v26 + v28 < v27 )
          {
            v30 = *((_DWORD *)v6 + 9) - v20;
            if ( v29 < v25 )
              v30 = 4 * *(_DWORD *)(a1 + 168);
            v27 = v26 + v30;
          }
          v4 = (*(_BYTE *)(a1 + 552) & 4) == 0;
          *(_DWORD *)(a1 + 192) = v27;
          if ( !v4 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
            ++*(_DWORD *)(v26 + 60);
            v31 = *(_DWORD *)(a1 + 192);
            if ( v31 > *(_DWORD *)(v26 + 68) )
              *(_DWORD *)(v26 + 68) = v31;
          }
        }
      }
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v26) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v272[0] = a1;
            v272[1] = 0LL;
            Template_pqqqq(
              v26,
              (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
              (unsigned int)v272,
              a1,
              *(_DWORD *)(a1 + 192),
              *(_DWORD *)(a1 + 152),
              v25,
              *(_DWORD *)(a1 + 124) - v25);
          }
        }
      }
    }
    if ( *(_QWORD *)(a1 + 264) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
    {
      v37 = *(_DWORD *)(a1 + 116) | 0x10000;
      *(_DWORD *)(a1 + 116) = v37;
      v38 = *v5;
      if ( (v37 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
        v39 = qword_1C01BEEE0;
        v40 = a1 + 488;
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v41 = (unsigned __int64)v38 << 6;
        v26 = (unsigned __int64)v39 + v41;
        *(_QWORD *)(a1 + 488) = 0LL;
        if ( *(_QWORD *)(v26 + 8) )
        {
          **(_QWORD **)(v26 + 16) = v40;
          v26 = (unsigned __int64)qword_1C01BEEE0 + v41;
        }
        else
        {
          *(_QWORD *)(v26 + 8) = v40;
        }
        *(_QWORD *)(v26 + 16) = v40;
        if ( !*(_DWORD *)v26 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v38, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v38);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x2000) != 0 )
    {
      v43 = *v5;
      v44 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v45 = *(_BYTE *)(a1 + 566);
        if ( v45 )
        {
          v46 = *(_DWORD *)(a1 + 160);
          LODWORD(v26) = *(_DWORD *)(a1 + 152) & ~((v45 << 10) - 1);
          if ( *(_QWORD *)(a1 + 264) < (unsigned __int64)v46 >> 1 )
            goto LABEL_117;
          v47 = *(_DWORD *)(a1 + 192);
          v48 = v45 >> 2;
          if ( v47 < (unsigned int)v48 + v46 && (v47 >= *(_DWORD *)(a1 + 196) || v47 < v46 - (unsigned int)v48) )
            goto LABEL_117;
          if ( v46 >= (unsigned int)v26 )
            goto LABEL_117;
          *(_DWORD *)(a1 + 160) = v26;
        }
        else
        {
          if ( *(_BYTE *)(a1 + 165) >= 0xFu )
            goto LABEL_117;
          v49 = *(_DWORD *)(a1 + 152);
          do
          {
            v48 = *(unsigned __int8 *)(a1 + 165);
            v50 = (unsigned int)TcpBackLogRange[v48];
            if ( v49 < (unsigned int)v50 )
              break;
            if ( *(_QWORD *)(a1 + 264) < v50 >> 1 )
              break;
            LODWORD(v26) = TcpBackLogRange[v48];
            v51 = *(_DWORD *)(a1 + 192);
            if ( v51 < (unsigned int)v26 + ((unsigned int)v26 >> 2) )
            {
              if ( v51 >= *(_DWORD *)(a1 + 196) )
                break;
              LODWORD(v26) = v26 - ((unsigned int)v26 >> 2);
              if ( v51 < (unsigned int)v26 )
                break;
            }
            LOBYTE(v48) = v48 + 1;
            v44 = 1;
            *(_BYTE *)(a1 + 165) = v48;
          }
          while ( (unsigned __int8)v48 < 0xFu );
          if ( !v44 )
            goto LABEL_117;
        }
        if ( dword_1C01B8064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LODWORD(v26) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
            {
              v271[0] = a1;
              v271[1] = 0LL;
              v52 = TcpComputeBacklogTcbSend(a1, v48);
              Template_qqqqq(
                v53,
                (unsigned int)&TCP_TCB_CHANGE_ISB,
                (unsigned int)v271,
                v52,
                *(_DWORD *)(a1 + 192),
                v54,
                *(_DWORD *)(a1 + 264),
                *(_DWORD *)(a1 + 196));
            }
          }
        }
        v55 = *(_DWORD *)(a1 + 116) | 0x40000;
        *(_DWORD *)(a1 + 116) = v55;
        if ( (v55 & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v56 = qword_1C01BEEE0;
          v57 = a1 + 488;
          *(_DWORD *)(a1 + 116) |= 0x2000000u;
          v58 = v43 << 6;
          *(_QWORD *)(a1 + 488) = 0LL;
          if ( v56[8 * v43 + 1] )
          {
            **(_QWORD **)((char *)v56 + v58 + 16) = v57;
            v56 = qword_1C01BEEE0;
          }
          else
          {
            *(_QWORD *)((char *)v56 + v58 + 8) = v57;
          }
          *(_QWORD *)((char *)v56 + v58 + 16) = v57;
          TcpScheduleFlushDelay((unsigned int)v43);
        }
      }
    }
LABEL_117:
    if ( !*((_DWORD *)v6 + 11) )
    {
      v59 = *v5;
      v60 = v5[1];
      v61 = *((_DWORD *)v6 + 8);
      if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
      {
        *(_BYTE *)(a1 + 530) = 0;
        v62 = *(_DWORD *)(a1 + 540);
        v26 = *(_QWORD *)(a1 + 56);
        v63 = v62 + v60;
        if ( v62 + v60 != *(_DWORD *)(a1 + 748) )
        {
          if ( !v63 )
            v63 = 1;
          *(_DWORD *)(a1 + 748) = v63;
          v64 = *(_DWORD *)(a1 + 728);
          if ( !v64 || v63 - v64 < 0 )
          {
            v65 = TcpGetAndWriteLockPartitionAtDpcLevel(v26, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v65[3]) )
              RtlResumeTimerWheel(v65[3], v60);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v65[3], a1 + 712) )
              TcpPartitionUpdateNextExpirationTick(v65, *(unsigned int *)(a1 + 728));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v66 = 2;
          v67 = &TimerTable[48 * v59];
          v68 = *((_WORD *)v67 + 16);
          if ( v68 )
            v66 = v68 - 1;
          if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
          {
            v269[1] = 0LL;
            v269[0] = a1;
            Template_pqqqxxii(
              48 * v59,
              48 * v59 + v66,
              (unsigned int)v269,
              a1,
              4,
              v62,
              v59,
              v67[3],
              v67[2],
              TimerTable[48 * v59 + 5 + v66],
              TimerTable[48 * v59 + 8 + v66]);
          }
        }
        if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
        {
          v69 = *(_QWORD *)(a1 + 24);
          v70 = *(_QWORD *)(a1 + 656);
          if ( !v69
            || !v70
            || (v26 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v69 + 32) != (_DWORD)v26)
            || *(_DWORD *)(v70 + 24) != (_DWORD)v26 )
          {
            *(_DWORD *)(a1 + 116) |= 0x80000u;
            if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
              v71 = qword_1C01BEEE0;
              v72 = a1 + 488;
              *(_DWORD *)(a1 + 116) |= 0x2000000u;
              v26 = (unsigned __int64)v71 + 64 * v59;
              *(_QWORD *)(a1 + 488) = 0LL;
              if ( *(_QWORD *)(v26 + 8) )
              {
                **(_QWORD **)(v26 + 16) = v72;
                v26 = (unsigned __int64)qword_1C01BEEE0 + 64 * v59;
              }
              else
              {
                *(_QWORD *)(v26 + 8) = v72;
              }
              *(_QWORD *)(v26 + 16) = v72;
              if ( !*(_DWORD *)v26 )
              {
                v73 = TcpQueryMicrosecondCount(v59, 0);
                TcpDeferExecution(v73 / 0x3E8, (unsigned int)v59);
              }
            }
          }
        }
      }
      else if ( (*(_DWORD *)(a1 + 580) & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(a1, 4LL, 4LL);
      }
      *(_DWORD *)(a1 + 580) &= ~0x400u;
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v26) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v270[1] = 0LL;
            v270[0] = a1;
            Template_pqq(v26, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v270, a1, 0, v61);
          }
        }
      }
      v74 = *v6;
      v75 = *v241;
      v76 = *(_QWORD *)(*v6 + 8);
      v77 = (unsigned __int64)*v241 << 6;
      v78 = (char *)qword_1C01BEEE0 + v77;
      if ( *(_QWORD *)((char *)qword_1C01BEEE0 + v77 + 40) )
      {
        **((_QWORD **)v78 + 6) = v76;
        v78 = (char *)qword_1C01BEEE0 + v77;
      }
      else
      {
        *((_QWORD *)v78 + 5) = v76;
      }
      v4 = *(_DWORD *)v78 == 0;
      *((_QWORD *)v78 + 6) = v76;
      if ( v4 )
      {
        v79 = TcpQueryMicrosecondCount(v75, 0);
        TcpDeferExecution(v79 / 0x3E8, v75);
      }
      *(_QWORD *)(v74 + 8) = 0LL;
      *v6 = 0LL;
      return;
    }
    goto LABEL_181;
  }
  if ( v19 != v20 || !*((_DWORD *)v6 + 11) )
    return;
  v80 = *((_DWORD *)v6 + 8);
  v81 = *(_DWORD *)(a1 + 140);
  v82 = *((_DWORD *)v6 + 10);
  if ( v80 - v81 > 0 )
    goto LABEL_168;
  if ( v80 == v81 )
  {
    v83 = *(_DWORD *)(a1 + 152);
    if ( v82 == v83 )
    {
      if ( !v82 )
      {
LABEL_168:
        v84 = *(_DWORD *)(a1 + 156);
        *(_DWORD *)(a1 + 152) = v82;
        if ( v82 > v84 )
          v84 = v82;
        *(_DWORD *)(a1 + 140) = v80;
        v4 = (*(_BYTE *)(a1 + 552) & 0x10) == 0;
        *(_DWORD *)(a1 + 156) = v84;
        if ( !v4 )
        {
          v85 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 32LL);
          if ( *v85 > v82 )
            *v85 = v82;
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 140) = v81 - 1;
      if ( v82 > v83 )
        goto LABEL_168;
    }
  }
  if ( *(_QWORD *)(a1 + 264) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
  {
    v86 = *(_DWORD *)(a1 + 116) | 0x10000;
    *(_DWORD *)(a1 + 116) = v86;
    v87 = *v5;
    if ( (v86 & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v88 = (char *)qword_1C01BEEE0;
      v89 = a1 + 488;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v90 = (unsigned __int64)v87 << 6;
      v91 = &v88[v90];
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( *((_QWORD *)v91 + 1) )
      {
        **((_QWORD **)v91 + 2) = v89;
        v91 = (char *)qword_1C01BEEE0 + v90;
      }
      else
      {
        *((_QWORD *)v91 + 1) = v89;
      }
      *((_QWORD *)v91 + 2) = v89;
      if ( !*(_DWORD *)v91 )
      {
        v92 = TcpQueryMicrosecondCount(v87, 0);
        TcpDeferExecution(v92 / 0x3E8, v87);
      }
    }
  }
LABEL_181:
  if ( *((_DWORD *)v6 + 8) + *((_DWORD *)v6 + 11) - *(_DWORD *)(a1 + 328) > 0 && (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
  {
    v93 = *(_QWORD *)(a1 + 24);
    v94 = *(_QWORD *)(a1 + 656);
    *(_DWORD *)(a1 + 328) = *(_DWORD *)(a1 + 332) + *(_DWORD *)(a1 + 316);
    if ( !v93
      || !v94
      || (v95 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v93 + 32) != (_DWORD)v95)
      || *(_DWORD *)(v94 + 24) != (_DWORD)v95 )
    {
      v96 = *(_DWORD *)(a1 + 116) | 0x80000;
      *(_DWORD *)(a1 + 116) = v96;
      v97 = *v5;
      if ( (v96 & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
        v98 = (char *)qword_1C01BEEE0;
        v99 = a1 + 488;
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v100 = (unsigned __int64)v97 << 6;
        v101 = &v98[v100];
        *(_QWORD *)(a1 + 488) = 0LL;
        if ( *((_QWORD *)v101 + 1) )
        {
          **((_QWORD **)v101 + 2) = v99;
          v101 = (char *)qword_1C01BEEE0 + v100;
        }
        else
        {
          *((_QWORD *)v101 + 1) = v99;
        }
        *((_QWORD *)v101 + 2) = v99;
        if ( !*(_DWORD *)v101 )
        {
          v102 = TcpQueryMicrosecondCount(v97, 0);
          TcpDeferExecution(v102 / 0x3E8, v97);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x70000000u) < 0x70000000 )
      *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ ((*(_DWORD *)(a1 + 580) & 0xF0000000) + 0x10000000)) & 0x70000000;
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(a1) )
      {
        if ( ((*(_DWORD *)(a1 + 500) + (*(_DWORD *)(a1 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate();
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v103 = *(_QWORD *)(*v6 + 8);
  *(_QWORD *)(*v6 + 8) = 0LL;
  if ( (*(_DWORD *)(a1 + 580) & 0x1000) != 0 )
  {
    v245 = v5[1];
    v104 = &v247;
    v243 = *v5;
    v257 = *((unsigned int *)v6 + 11);
    v247 = v103;
    v238 = 0;
    v239[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v103 + 136) & 0x10000000) != 0 )
      {
        v104 = (__int64 *)v103;
      }
      else
      {
        v105 = NetioAllocateAndReferenceCopyNetBufferListEx(v103, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v107 = v105;
        if ( !v105 )
        {
          v6 = v242;
          v5 = v241;
          goto LABEL_241;
        }
        NetioCopyNetBufferListInformation(v105, v103);
        v108 = *(__int64 **)(a1 + 24);
        v109 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
        v110 = *(_WORD *)(a1 + 114);
        v111 = *(_WORD *)(a1 + 112);
        v112 = (char *)v108[2];
        v113 = *v108;
        v244 = v110;
        LOWORD(v240) = v111;
        v248 = qword_1C01BEAA0;
        v114 = **(char ***)(v113 + 16);
        v115 = *(_DWORD *)(*(_QWORD *)(v103 + 8) + 24LL);
        v116 = *(struct _KPROCESS **)(a1 + 600);
        v255 = v115;
        if ( qword_1C01BEAA0 )
        {
          if ( *(_WORD *)(a1 + 586) == 2 )
          {
            if ( v116 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v116);
              v109 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v248;
              v110 = v244;
              v111 = v240;
              v249[0] = ProcessId;
            }
            else
            {
              v249[0] = 0;
            }
            v249[3] = *(_DWORD *)v114;
            v118 = *(_DWORD *)v112;
            v249[1] = v115;
            v249[2] = v118;
            v250 = v110;
            v251 = v111;
            v253 = 0LL;
            v252 = 0;
            v109(1554LL, v249, 32LL, 0LL);
          }
          else
          {
            v119 = 1554;
            if ( dword_1C01BE750 == 6 )
              v119 = 1570;
            if ( v116 )
            {
              v120 = (unsigned int)PsGetProcessId(v116);
              v109 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v248;
              v110 = v244;
              v111 = v240;
              v262[0] = v120;
            }
            else
            {
              v262[0] = 0;
            }
            v121 = v263;
            v262[1] = v255;
            v122 = 4LL;
            v123 = v114 - v263;
            v124 = v112 - v263;
            do
            {
              *v121 = *(_DWORD *)((char *)v121 + v123);
              *(v121 - 4) = *(_DWORD *)((char *)v121 + v124);
              ++v121;
              --v122;
            }
            while ( v122 );
            v264 = v110;
            v267 = 0LL;
            v266 = 0;
            v265 = v111;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64))v109)(v119, v262, 56LL);
          }
        }
        if ( *(int *)(v103 + 136) >= 0 )
          *(_DWORD *)(v107 + 136) &= ~0x80000000;
        else
          *(_DWORD *)(v107 + 136) |= 0x80000000;
        *v104 = v107;
        *(_QWORD *)v107 = *(_QWORD *)v103;
        *(_QWORD *)v103 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v126 = (unsigned __int64)LockArray_high << 6;
        v127 = (char *)qword_1C01BEEE0 + v126;
        if ( *(_QWORD *)((char *)qword_1C01BEEE0 + v126 + 40) )
        {
          **((_QWORD **)v127 + 6) = v103;
          v127 = (char *)qword_1C01BEEE0 + v126;
        }
        else
        {
          *((_QWORD *)v127 + 5) = v103;
        }
        v4 = *(_DWORD *)v127 == 0;
        *((_QWORD *)v127 + 6) = v103;
        if ( v4 )
        {
          v128 = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(v128 / 0x3E8, LockArray_high);
        }
        v104 = (__int64 *)v107;
      }
      v103 = *v104;
    }
    while ( *v104 );
    v129 = v257;
    *(_QWORD *)(a1 + 424) += v257;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v130 = *(_QWORD *)(a1 + 632);
    v131 = v247;
    if ( (*(_DWORD *)(v130 + 32) & 0x200) != 0
      || (int)InitializeEndpointContextFromParentContext(*(_QWORD *)(a1 + 632)) >= 0 )
    {
      v132 = WfpStreamInspectReceive(v130, 0LL, v131, v104, v129, &v238, v239);
    }
    else
    {
      v132 = 0;
    }
    if ( v238 )
      *(_DWORD *)(a1 + 580) &= ~0x1000u;
    if ( v132 == 1 )
    {
      v133 = v245;
      v134 = v243;
      *(_QWORD *)(a1 + 424) -= v129;
      TcpDeliverReceive((PKSPIN_LOCK)a1, v129, v134, v133);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 480);
        }
        else
        {
          *(_QWORD *)(a1 + 480) = 0LL;
          TcpCleanupTcbWorkQueueRoutine(a1 + 480);
        }
      }
    }
    else if ( v132 )
    {
      if ( v239[0] )
      {
        if ( v129 )
        {
          TcpAdvanceTcbRcvWnd(a1, (unsigned int)v129);
          *(_DWORD *)(a1 + 116) |= 0x800u;
          *(_QWORD *)(a1 + 432) += v129;
          if ( !TcpExpectedReceiveNext(a1) )
            TcpDelayOrScheduleAck(v137, v243, v245, 1LL);
        }
      }
      else
      {
        v138 = *(_WORD *)(a1 + 440);
        if ( v138 != -1 )
          *(_WORD *)(a1 + 440) = v138 + 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 424) -= v129;
      *(_DWORD *)(a1 + 116) |= 0x400u;
      TcpAbortTcbDelivery(a1, 3221225506LL);
      TcpDereferenceTcb(a1);
    }
    v6 = v242;
    v5 = v241;
  }
  else
  {
    TcpDeliverReceive((PKSPIN_LOCK)a1, *((unsigned int *)v6 + 11), *v5, v5[1]);
  }
LABEL_241:
  if ( (*(_DWORD *)(a1 + 116) & 4) == 0 )
    goto LABEL_429;
  v135 = *(_QWORD **)(a1 + 448);
  if ( v135 )
    v136 = v135[4] + v135[9] + v135[10];
  else
    v136 = 0LL;
  if ( *(_QWORD *)(a1 + 376) + *(_QWORD *)(a1 + 416) + *(_QWORD *)(a1 + 424) + v136 )
    goto LABEL_343;
  v139 = *((unsigned __int16 *)v6 + 26);
  v140 = v5[1];
  v141 = *v5;
  v243 = v5[1];
  v240 = v141;
  if ( !v139 )
    goto LABEL_343;
  while ( 1 )
  {
    --v139;
    v4 = (*(_BYTE *)(a1 + 172))++ == 0xFF;
    v142 = *(_BYTE *)(a1 + 172);
    if ( !v4 )
      break;
    *(_BYTE *)(a1 + 172) = -1;
LABEL_331:
    v140 = v243;
    if ( !v139 )
      goto LABEL_343;
  }
  if ( v142 != *(_BYTE *)(a1 + 563) )
  {
    if ( v142 == 1 )
    {
      v143 = TcpComputeDelAckTimeoutTcb(a1, v106, v140, 2LL);
      v106 = *(_QWORD *)(a1 + 56);
      v145 = v143;
      v245 = v143;
      v147 = v143 + v146;
      if ( v143 + v146 != *(_DWORD *)(a1 + 740) )
      {
        if ( !v147 )
          v147 = 1;
        *(_DWORD *)(a1 + 740) = v147;
        v148 = *(_DWORD *)(a1 + 728);
        if ( !v148 || v147 - v148 < 0 )
        {
          v149 = PartitionMask;
          v150 = v106;
          v151 = (char *)PartitionTable + 120 * (unsigned __int16)(v106 & PartitionMask);
          v152 = *(PKSPIN_LOCK *)v151;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v151, &v259);
          v153 = 0;
          if ( *((int *)v152 + 2) >= 0 )
          {
            v154 = v152 + 8;
            do
            {
              while ( *v154 )
                ;
              ++v153;
              v154 += 16;
            }
            while ( v153 <= *((_DWORD *)v152 + 2) );
          }
          if ( v149 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v259);
              v155 = PartitionMask;
              v151 = (char *)PartitionTable + 120 * (unsigned __int16)(v150 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v151, &v259);
            }
            while ( v155 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v151 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v151 + 3), v243);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v151 + 3), a1 + 712) )
          {
            v156 = *(_DWORD *)(a1 + 728);
            v157 = *((_DWORD *)v151 + 27);
            if ( v156 )
            {
              if ( !v157 || v156 - v157 < 0 )
              {
                *((_DWORD *)v151 + 27) = v156;
                v158 = (v151 - (_BYTE *)PartitionTable) / 120;
                v159 = &TimerTable[48 * ((unsigned int)v158 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v159);
                if ( (v159[1] & 8) != 0 )
                {
                  v160 = *((unsigned int *)v159 + 81);
                  if ( !(_DWORD)v160 || v156 - (int)v160 < 0 )
                  {
                    *((_DWORD *)v159 + 81) = v156;
                    v161 = *((_WORD *)v159 + 4);
                    if ( (v161 & 2) == 0 )
                    {
                      if ( (v161 & 4) != 0 )
                      {
                        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            11LL,
                            &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                            ((char *)v159 - (char *)TimerTable) / 384,
                            0);
                        }
                      }
                      else
                      {
                        *((_WORD *)v159 + 4) = v161 | 4;
                        LODWORD(v160) = HIDWORD(KeGetPcr()[1].LockArray);
                        if ( (TcpStartedModules & 0x100) != 0 )
                        {
                          v163 = MEMORY[0xFFFFF78000000008];
                          v164 = &TimerTable[48 * v160];
                          if ( MEMORY[0xFFFFF78000000008] != v164[3] )
                          {
                            v165 = KeQueryPerformanceCounter(&PerformanceFrequency);
                            v166 = PerformanceFrequency;
                            v167 = v165;
                            v168 = *((_WORD *)v164 + 16);
                            v169 = ((1000000 * HIDWORD(v165.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                                 + (((1000000 * HIDWORD(v165.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                                  + 1000000LL * v165.LowPart)
                                 / PerformanceFrequency.QuadPart;
                            v170 = 2;
                            if ( v168 )
                              v170 = v168 - 1;
                            if ( (__int64)(v164[v170 + 5] - v167.QuadPart) <= 0 )
                              v164[v168 + 5] = v167.QuadPart;
                            else
                              v164[v168 + 5] = v164[v170 + 5];
                            if ( (__int64)(v164[v170 + 11] - v169) <= 0 )
                            {
                              v164[v168 + 11] = v169;
                            }
                            else
                            {
                              v164[v168 + 11] = v164[v170 + 11];
                              v169 = v164[v170 + 11];
                            }
                            v164[v168 + 8] = v166.QuadPart;
                            v164[v168 + 14] = v163;
                            v171 = *((_WORD *)v164 + 16) + 1;
                            v164[2] = v169;
                            v164[3] = v163;
                            *((_WORD *)v164 + 16) = v171 % 3;
                          }
                          v162 = v164[2];
                        }
                        else
                        {
                          v162 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                        }
                        QuadPart = 0LL;
                        v172 = v162 / 0x3E8;
                        v173 = v172 + 10;
                        if ( (_DWORD)v172 == -10 )
                          v173 = 1;
                        *((_DWORD *)v159 + 81) = v173;
                        v174 = *((_DWORD *)v159 + 81);
                        v175 = v159[18];
                        v176 = *((_WORD *)v159 + 4);
                        if ( v174 )
                        {
                          if ( (v176 & 1) != 0 )
                            *((_WORD *)v159 + 4) = v176 & 0xFFFE;
                          v177 = v174 - v172;
                          if ( v177 <= 0 )
                            QuadPart = 1LL;
                          else
                            QuadPart = 10000LL * v177;
                          v178 = 1;
                          v179.QuadPart = -QuadPart;
                          v159[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                          v4 = (v159[1] & 8) == 0;
                          QuadPart = v179.QuadPart;
                          if ( v4 )
                            v178 = 100;
                          KeSetTimerEx((PKTIMER)(v159 + 28), v179, v178, (PKDPC)(v159 + 20));
                        }
                        else if ( (v176 & 1) == 0 )
                        {
                          *((_WORD *)v159 + 4) = v176 | 1;
                          KeCancelTimer((PKTIMER)(v159 + 28));
                        }
                        if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
                        {
                          v180 = HIDWORD(KeGetPcr()[1].LockArray);
                          Template_qqqqqxxiq(
                            v180,
                            ((char *)v159 - (char *)TimerTable) / 384,
                            (*((unsigned __int8 *)v159 + 8) >> 3) & 1,
                            1,
                            v180,
                            ((char *)v159 - (char *)TimerTable) / 384,
                            v172,
                            *((_DWORD *)v159 + 81),
                            v175,
                            v159[18],
                            QuadPart,
                            (v159[1] & 8) != 0);
                        }
                        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                        {
                          WPP_SF_Dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            10LL,
                            &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                            ((char *)v159 - (char *)TimerTable) / 384,
                            v172);
                        }
                      }
                    }
                  }
                }
                KeReleaseSpinLockFromDpcLevel(v159);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v259);
          v145 = v245;
          v144 = 2;
          v141 = v240;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v181 = 48LL * v141;
        v106 = LOWORD(TimerTable[v181 + 4]);
        if ( (_WORD)v106 )
          LOWORD(v106) = v106 - 1;
        else
          v106 = v144;
        if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          v268[1] = 0LL;
          v268[0] = a1;
          Template_pqqqxxii(
            (_DWORD)TimerTable,
            48 * v141 + (unsigned __int16)v106,
            (unsigned int)v268,
            a1,
            v144,
            v145,
            v141,
            TimerTable[v181 + 3],
            TimerTable[v181 + 2],
            TimerTable[48 * v141 + 5 + (unsigned __int16)v106],
            TimerTable[48 * v141 + 8 + (unsigned __int16)v106]);
        }
      }
    }
    goto LABEL_331;
  }
  v182 = *(_DWORD *)(a1 + 116);
  *(_WORD *)(a1 + 578) |= 4u;
  v182 |= 0x8000u;
  *(_DWORD *)(a1 + 116) = v182;
  if ( (v182 & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v183 = (char *)qword_1C01BEEE0;
    v184 = a1 + 488;
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v185 = (unsigned __int64)v141 << 6;
    v186 = &v183[v185];
    *(_QWORD *)(a1 + 488) = 0LL;
    if ( *((_QWORD *)v186 + 1) )
    {
      **((_QWORD **)v186 + 2) = v184;
      v186 = (char *)qword_1C01BEEE0 + v185;
    }
    else
    {
      *((_QWORD *)v186 + 1) = v184;
    }
    v4 = *(_DWORD *)v186 == 0;
    *((_QWORD *)v186 + 2) = v184;
    if ( v4 )
    {
      v187 = TcpQueryMicrosecondCount(v141, 0);
      TcpDeferExecution(v187 / 0x3E8, v141);
    }
  }
  if ( v139 )
  {
    v188 = *(unsigned __int8 *)(a1 + 172);
    if ( (unsigned int)(v139 + v188) <= 0xFF )
      *(_BYTE *)(a1 + 172) = v188 + v139;
    else
      *(_BYTE *)(a1 + 172) = -1;
  }
LABEL_343:
  v4 = (*(_BYTE *)(a1 + 569) & 8) == 0;
  v189 = v242;
  v190 = v241;
  v191 = *((unsigned int *)v242 + 11);
  v192 = *((_DWORD *)v242 + 8);
  v193 = *v241;
  v194 = v241[1];
  v240 = *((_DWORD *)v242 + 11);
  if ( v4 )
  {
    if ( (*(_DWORD *)(a1 + 580) & 0x400) != 0 )
    {
      TcpStopTimerTcbAndTraceInternal(a1, 4LL, 4LL);
      goto LABEL_374;
    }
  }
  else
  {
    v195 = *(_DWORD *)(a1 + 540);
    *(_BYTE *)(a1 + 530) = 0;
    v196 = *(_QWORD *)(a1 + 56);
    v197 = v194 + v195;
    if ( v194 + v195 != *(_DWORD *)(a1 + 748) )
    {
      if ( !v197 )
        v197 = 1;
      *(_DWORD *)(a1 + 748) = v197;
      v198 = *(_DWORD *)(a1 + 728);
      if ( !v198 || v197 - v198 < 0 )
      {
        v199 = TcpGetAndWriteLockPartitionAtDpcLevel(v196, &v260);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v199[3]) )
          RtlResumeTimerWheel(v199[3], v194);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v199[3], a1 + 712) )
          TcpPartitionUpdateNextExpirationTick(v199, *(unsigned int *)(a1 + 728));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v260);
        v189 = v242;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v200 = &TimerTable[48 * v193];
      v201 = *((_WORD *)v200 + 16);
      v202 = v201 ? v201 - 1 : 2;
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        v274[1] = 0LL;
        v274[0] = a1;
        Template_pqqqxxii(
          (_DWORD)TimerTable,
          48 * v193 + v202,
          (unsigned int)v274,
          a1,
          4,
          v195,
          v193,
          v200[3],
          v200[2],
          TimerTable[48 * v193 + 5 + v202],
          TimerTable[48 * v193 + 8 + v202]);
      }
    }
    if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
    {
      v203 = *(_QWORD *)(a1 + 24);
      v204 = *(_QWORD *)(a1 + 656);
      if ( !v203
        || !v204
        || (v205 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v203 + 32) != (_DWORD)v205)
        || *(_DWORD *)(v204 + 24) != (_DWORD)v205 )
      {
        *(_DWORD *)(a1 + 116) |= 0x80000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v206 = (char *)qword_1C01BEEE0;
          v207 = a1 + 488;
          *(_DWORD *)(a1 + 116) |= 0x2000000u;
          v208 = &v206[64 * v193];
          *(_QWORD *)(a1 + 488) = 0LL;
          if ( *((_QWORD *)v208 + 1) )
          {
            **((_QWORD **)v208 + 2) = v207;
            v208 = (char *)qword_1C01BEEE0 + 64 * v193;
          }
          else
          {
            *((_QWORD *)v208 + 1) = v207;
          }
          v4 = *(_DWORD *)v208 == 0;
          *((_QWORD *)v208 + 2) = v207;
          if ( v4 )
          {
            v209 = TcpQueryMicrosecondCount(v193, 0);
            TcpDeferExecution(v209 / 0x3E8, (unsigned int)v193);
          }
        }
      }
    }
    v190 = v241;
LABEL_374:
    v191 = v240;
  }
  *(_DWORD *)(a1 + 580) &= ~0x400u;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v273[1] = 0LL;
    v273[0] = a1;
    Template_pqq(v191, (unsigned int)&TCP_DATA_TRANSFER_RECEIVE, (unsigned int)v273, a1, v191, v192);
  }
  if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
  {
    LODWORD(v191) = HIDWORD(KeGetPcr()[1].LockArray);
    v210 = *((_DWORD *)v189 + 11);
    v211 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v213 = MEMORY[0xFFFFF78000000008];
      v214 = &TimerTable[48 * v191];
      if ( MEMORY[0xFFFFF78000000008] != v214[3] )
      {
        v215 = KeQueryPerformanceCounter(&v258);
        v216 = v258;
        v217 = v215;
        v218 = *((_WORD *)v214 + 16);
        v219 = ((1000000 * HIDWORD(v215.QuadPart) / (unsigned __int64)v258.QuadPart) << 32)
             + (((1000000 * HIDWORD(v215.QuadPart) % (unsigned __int64)v258.QuadPart) << 32) + 1000000LL * v215.LowPart)
             / v258.QuadPart;
        v220 = 2;
        if ( v218 )
          v220 = v218 - 1;
        if ( (__int64)(v214[v220 + 5] - v217.QuadPart) <= 0 )
          v214[v218 + 5] = v217.QuadPart;
        else
          v214[v218 + 5] = v214[v220 + 5];
        if ( (__int64)(v214[v220 + 11] - v219) <= 0 )
        {
          v214[v218 + 11] = v219;
        }
        else
        {
          v214[v218 + 11] = v214[v220 + 11];
          v219 = v214[v220 + 11];
        }
        v214[v218 + 8] = v216.QuadPart;
        v214[v218 + 14] = v213;
        v221 = *((_WORD *)v214 + 16) + 1;
        v214[2] = v219;
        v214[3] = v213;
        *((_WORD *)v214 + 16) = v221 % 3;
      }
      v212 = v214[2];
    }
    else
    {
      LODWORD(v212) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 29LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1, v210);
    }
    TcpBwManageTrackedData(a1, v211, (unsigned int)v212);
    if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
      *(_DWORD *)(*(_QWORD *)(v211 + 32) + 4LL * *(unsigned __int8 *)(v211 + 17)) += v210;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v223 = MEMORY[0xFFFFF78000000008];
    v224 = &TimerTable[48 * *v190];
    if ( MEMORY[0xFFFFF78000000008] != v224[3] )
    {
      v225 = KeQueryPerformanceCounter(&v256);
      v226 = v256;
      v227 = v225;
      v228 = *((_WORD *)v224 + 16);
      v229 = ((1000000 * HIDWORD(v225.QuadPart) / (unsigned __int64)v256.QuadPart) << 32)
           + (((1000000 * HIDWORD(v225.QuadPart) % (unsigned __int64)v256.QuadPart) << 32) + 1000000LL * v225.LowPart)
           / v256.QuadPart;
      v230 = 2;
      if ( v228 )
        v230 = v228 - 1;
      if ( (__int64)(v224[v230 + 5] - v227.QuadPart) <= 0 )
        v224[v228 + 5] = v227.QuadPart;
      else
        v224[v228 + 5] = v224[v230 + 5];
      if ( (__int64)(v224[v230 + 11] - v229) <= 0 )
      {
        v224[v228 + 11] = v229;
      }
      else
      {
        v224[v228 + 11] = v224[v230 + 11];
        v229 = v224[v230 + 11];
      }
      v224[v228 + 8] = v226.QuadPart;
      v224[v228 + 14] = v223;
      v231 = *((_WORD *)v224 + 16) + 1;
      v224[2] = v229;
      v224[3] = v223;
      *((_WORD *)v224 + 16) = v231 % 3;
    }
    v222 = v224[2];
  }
  else
  {
    LODWORD(v222) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v232 = *(_WORD *)(a1 + 552);
  if ( (v232 & 0x200) == 0
    && ((*(_BYTE *)(a1 + 568) & 2) == 0 || (*(_BYTE *)(a1 + 571) & 0x40) != 0)
    && (unsigned int)v222 >= *(_DWORD *)(a1 + 340) )
  {
    if ( TcpRcvWndGlobals )
    {
      v233 = *(_DWORD *)(a1 + 536);
      if ( (0xFFFF << *(_BYTE *)(a1 + 577)) - v233 >= *(_DWORD *)(a1 + 168) )
      {
        if ( (v232 & 0x40) == 0 || (v234 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
          v234 = *(_DWORD *)(a1 + 496);
        v235 = *(unsigned int *)(a1 + 336);
        v236 = v234 >> 3;
        if ( (_DWORD)v235 && *(_DWORD *)(a1 + 316) - (int)v235 > 0 )
        {
          *(_QWORD *)(a1 + 336) = 0LL;
          TcpBeginTcbRcvWndTuning(a1, v235, v236);
        }
        else if ( (unsigned int)v236 >= 0x3E8 )
        {
          *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 316) + ((unsigned int)(3 * v233) >> 2);
          *(_DWORD *)(a1 + 340) = v222 + v236;
        }
      }
    }
  }
LABEL_429:
  *v242 = 0LL;
}
