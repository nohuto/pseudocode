/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0043190
 * Callers:
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 * Callees:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpDelayOrScheduleAck @ 0x1C0001360 (TcpDelayOrScheduleAck.c)
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpComputeDelAckTimeoutTcb @ 0x1C000CFD4 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpExpectedReceiveNext @ 0x1C001E43C (TcpExpectedReceiveNext.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C00459B0 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C007BB00 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C01259E4 (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0126B30 (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C0126B4C (OlmSetFirstRcvRoundComplete.c)
 *     Template_qqqqq @ 0x1C0127110 (Template_qqqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C013581C (TcpComputeBacklogTcbSend.c)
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
  int v28; // edi
  unsigned __int64 v29; // rcx
  KSPIN_LOCK v30; // r8
  __int16 v31; // r9
  __int64 v32; // rdx
  bool v33; // sf
  int *v34; // rdx
  _DWORD *v35; // rcx
  int v36; // eax
  unsigned int v37; // edi
  PVOID v38; // rcx
  PKSPIN_LOCK v39; // rdx
  unsigned __int64 v40; // r8
  unsigned __int64 MicrosecondCount; // rax
  __int64 v42; // rdi
  char v43; // r9
  unsigned __int8 v44; // al
  unsigned int v45; // r8d
  unsigned int v46; // r9d
  int v47; // edx
  unsigned int v48; // r10d
  __int64 v49; // rdx
  unsigned int v50; // r8d
  unsigned __int8 v51; // dl
  int v52; // eax
  int v53; // ecx
  char v54; // r10
  int v55; // eax
  _QWORD *v56; // rax
  PKSPIN_LOCK v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rbx
  unsigned int v60; // r15d
  int v61; // r13d
  int v62; // r12d
  int v63; // eax
  int v64; // edx
  PKSPIN_LOCK *v65; // rdi
  unsigned __int16 v66; // dx
  KSPIN_LOCK *v67; // r9
  __int16 v68; // ax
  KSPIN_LOCK v69; // r9
  KSPIN_LOCK v70; // r8
  PVOID v71; // rcx
  PKSPIN_LOCK v72; // rdx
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
  PKSPIN_LOCK v89; // rdx
  unsigned __int64 v90; // r8
  char *v91; // rcx
  unsigned __int64 v92; // rax
  unsigned __int128 v93; // rax
  KSPIN_LOCK v94; // r9
  unsigned __int64 v95; // r8
  unsigned __int64 v96; // rcx
  int v97; // eax
  unsigned int v98; // ebx
  char *v99; // rcx
  char *v100; // rcx
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rbx
  __int64 *v104; // r13
  __int64 v105; // rax
  __int64 v106; // rdi
  __int64 *v107; // rcx
  void (__fastcall *v108)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v109; // r9
  __int16 v110; // r11
  char *v111; // r14
  __int64 v112; // rcx
  char *v113; // r15
  unsigned int v114; // r12d
  struct _KPROCESS *v115; // rcx
  unsigned int ProcessId; // eax
  unsigned int v117; // r12d
  unsigned int v118; // eax
  _DWORD *v119; // rdx
  __int64 v120; // r8
  signed __int64 v121; // r15
  signed __int64 v122; // r14
  unsigned int LockArray_high; // r14d
  char *v124; // rcx
  unsigned __int64 v125; // rax
  __int64 v126; // r15
  KSPIN_LOCK v127; // rbx
  __int64 v128; // rdi
  int v129; // eax
  int v130; // r8d
  int v131; // edx
  _QWORD *v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int16 v135; // ax
  int v136; // ebx
  unsigned int v137; // r12d
  unsigned int v138; // edi
  char v139; // al
  int v140; // eax
  __int16 v141; // r9
  KSPIN_LOCK v142; // rdx
  char v143; // r10
  int v144; // ecx
  int v145; // eax
  __int16 v146; // r15
  __int16 v147; // r14
  char *v148; // rdi
  PKSPIN_LOCK v149; // rbx
  int v150; // edx
  _DWORD *v151; // rcx
  __int16 v152; // bx
  __int64 v153; // r15
  int v154; // eax
  __int64 v155; // rdi
  KSPIN_LOCK *v156; // r14
  int v157; // ecx
  char v158; // r12
  unsigned int v159; // ecx
  unsigned __int64 v160; // rbx
  KSPIN_LOCK *v161; // rdi
  KSPIN_LOCK v162; // rbx
  LARGE_INTEGER v163; // rax
  LARGE_INTEGER v164; // r9
  LARGE_INTEGER v165; // r8
  unsigned __int16 v166; // dx
  unsigned __int64 v167; // rcx
  unsigned __int16 v168; // ax
  unsigned __int16 v169; // ax
  unsigned __int64 v170; // rbx
  __int16 v171; // ax
  int v172; // eax
  KSPIN_LOCK v173; // r15
  __int16 v174; // ax
  __int16 v175; // cx
  int v176; // eax
  __int64 v177; // rax
  LARGE_INTEGER v178; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v180; // r8d
  int v181; // ecx
  TraceLoggingHProvider v182; // rcx
  __int64 v183; // r9
  __int64 v184; // rdx
  __int64 v185; // r8
  __int16 v186; // dx
  unsigned __int16 v187; // dx
  int v188; // eax
  char *v189; // rcx
  PKSPIN_LOCK v190; // rdx
  unsigned __int64 v191; // r8
  char *v192; // rcx
  unsigned __int64 v193; // rax
  int v194; // ecx
  __int64 *v195; // rbx
  unsigned int *v196; // r12
  int v197; // ecx
  int v198; // r13d
  __int64 v199; // rdi
  unsigned int v200; // r15d
  int v201; // r12d
  KSPIN_LOCK v202; // rcx
  int v203; // eax
  int v204; // edx
  PKSPIN_LOCK *v205; // rbx
  KSPIN_LOCK *v206; // r8
  __int16 v207; // dx
  unsigned __int16 v208; // dx
  KSPIN_LOCK v209; // r9
  KSPIN_LOCK v210; // r8
  unsigned __int64 v211; // rcx
  char *v212; // rcx
  PKSPIN_LOCK v213; // rdx
  char *v214; // rcx
  unsigned __int64 v215; // rax
  unsigned int v216; // ecx
  int v217; // r15d
  __int64 v218; // r14
  KSPIN_LOCK v219; // rbx
  KSPIN_LOCK *v220; // rdi
  KSPIN_LOCK v221; // rbx
  LARGE_INTEGER v222; // rax
  LARGE_INTEGER v223; // r9
  LARGE_INTEGER v224; // r8
  unsigned __int16 v225; // dx
  unsigned __int64 v226; // rcx
  unsigned __int16 v227; // ax
  unsigned __int16 v228; // ax
  KSPIN_LOCK v229; // rax
  KSPIN_LOCK v230; // rbx
  KSPIN_LOCK *v231; // rdi
  LARGE_INTEGER v232; // rax
  LARGE_INTEGER v233; // r9
  LARGE_INTEGER v234; // r8
  unsigned __int16 v235; // dx
  unsigned __int64 v236; // rcx
  unsigned __int16 v237; // ax
  unsigned __int16 v238; // dx
  __int16 v239; // dx
  unsigned int v240; // ecx
  int v241; // r10d
  unsigned int v242; // r8d
  int v243; // edx
  unsigned int v244; // r8d
  __int64 v245; // [rsp+20h] [rbp-E0h]
  int v246[2]; // [rsp+28h] [rbp-D8h]
  __int64 v247; // [rsp+38h] [rbp-C8h]
  __int16 v248; // [rsp+60h] [rbp-A0h]
  unsigned int v249; // [rsp+60h] [rbp-A0h]
  int v250; // [rsp+60h] [rbp-A0h]
  char v251; // [rsp+64h] [rbp-9Ch] BYREF
  char v252[3]; // [rsp+65h] [rbp-9Bh] BYREF
  __int64 *v253; // [rsp+68h] [rbp-98h]
  unsigned int *v254; // [rsp+70h] [rbp-90h]
  int v255; // [rsp+78h] [rbp-88h]
  int v256; // [rsp+7Ch] [rbp-84h]
  int v257; // [rsp+80h] [rbp-80h]
  __int64 QuadPart; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v259; // [rsp+90h] [rbp-70h] BYREF
  __int64 v260; // [rsp+98h] [rbp-68h]
  __int64 v261; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v262[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v263; // [rsp+B8h] [rbp-48h]
  __int16 v264; // [rsp+BAh] [rbp-46h]
  int v265; // [rsp+BCh] [rbp-44h]
  __int64 v266; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v267; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v268; // [rsp+D0h] [rbp-30h]
  __int64 v269; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v271; // [rsp+E8h] [rbp-18h] BYREF
  LARGE_INTEGER v272; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v273; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v275; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v276[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v277[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v278; // [rsp+168h] [rbp+68h]
  __int16 v279; // [rsp+16Ah] [rbp+6Ah]
  int v280; // [rsp+16Ch] [rbp+6Ch]
  __int64 v281; // [rsp+170h] [rbp+70h]
  _QWORD v282[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v283; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v284[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v285[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v286[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v287[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v288[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v289[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v4 = *((_WORD *)SpinLock + 60) == 0;
  v5 = (int *)a4;
  v254 = a4;
  v7 = a2;
  v253 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 56);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != (_DWORD)v10 + SpinLock[79] + SpinLock[94] + SpinLock[104] + SpinLock[106] - SpinLock[108]
    || !*((_DWORD *)v7 + 10)
    || *((_DWORD *)v7 + 11) > (unsigned int)SpinLock[83]
    || (SpinLock[147] & 0x40000) != 0 )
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
      goto LABEL_36;
    }
    if ( *(_WORD *)v12 == TcpCanonicalOptTs1 && *(_WORD *)(v11 + 30) == 257 )
    {
      v7[1] = (__int64)v12;
      v7[2] = 0LL;
      goto LABEL_36;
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
          goto LABEL_36;
        case 5:
          if ( v13 - (unsigned __int64)v12 < 2 )
            goto LABEL_36;
          v16 = (unsigned __int8)v12[1];
          if ( (__int64)(v13 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u || (((_BYTE)v16 - 2) & 7) != 0 )
            goto LABEL_36;
          v7[2] = (__int64)v12;
          v12 += (unsigned __int8)v12[1];
          break;
        case 8:
          if ( v13 - (unsigned __int64)v12 < 0xA || v12[1] != 10 )
            goto LABEL_36;
          v7[1] = (__int64)v12;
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
  v4 = v7[2] == 0;
  *((_BYTE *)v7 + 49) = 1;
  if ( !v4 && (SpinLock[144] & 4) != 0 )
    return;
  if ( (SpinLock[144] & 0x10) != 0 )
  {
    v17 = v7[1];
    if ( v17 )
    {
      v18 = _byteswap_ulong(*(_DWORD *)(v17 + 2));
      if ( (int)(v18 - *((_DWORD *)v7 + 14) - SpinLock[128]) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - SpinLock[132] <= 0 )
      {
        SpinLock[128] = v18;
        SpinLock[129] = a4[1];
      }
    }
  }
  v19 = *((_DWORD *)v7 + 9);
  v20 = SpinLock[31];
  if ( (int)(v19 - v20) > 0 && (int)(v19 - SpinLock[33]) <= 0 )
  {
    TcpDequeueTcbSend((__int64)SpinLock, v19, v7[1], &v267, &v259, *a4, a4[1]);
    v21 = v267;
    while ( v21 != v259 )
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
    v4 = (SpinLock[140] & 0x10) == 0;
    SpinLock[38] = v24;
    SpinLock[35] = v25;
    if ( !v4 )
    {
      v26 = *(unsigned int **)(*((_QWORD *)SpinLock + 83) + 32LL);
      if ( *v26 > v23 )
        *v26 = v23;
    }
    v27 = *((_DWORD *)v7 + 9);
    v28 = v27 - v20;
    TcpCcmNotifyEvent((__int64)SpinLock, 3u, v27 - v20, v27, v245, 0);
    if ( (SpinLock[145] & 0x40) != 0 )
    {
      v30 = *((_QWORD *)SpinLock + 87);
      LODWORD(v29) = *(unsigned __int16 *)(v30 + 14);
      v31 = v29;
      while ( (_WORD)v29 != *(_WORD *)(v30 + 12) )
      {
        v32 = (unsigned __int16)v29 + 4LL;
        v33 = v27 - *(_DWORD *)(v30 + 4 * v32) < 0;
        v34 = (int *)(v30 + 4 * v32);
        if ( v33 )
          break;
        v31 = v29;
        *v34 = v27;
        LOWORD(v29) = v29 + 1;
        if ( (unsigned __int16)v29 >= 0x10u )
          LODWORD(v29) = 0;
      }
      *(_WORD *)(v30 + 14) = v31;
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v29) = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v35 = (_DWORD *)*((_QWORD *)SpinLock + 87);
            v282[0] = SpinLock;
            v282[1] = 0LL;
            Template_pqqqqqqq(
              (_DWORD)v35,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v282,
              (_DWORD)SpinLock,
              4,
              *v35,
              v35[1],
              v35[2],
              v27,
              0,
              SpinLock[126]);
          }
        }
      }
    }
    *((_WORD *)SpinLock + 61) &= ~0x40u;
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v29) = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v283 = (unsigned __int64)SpinLock;
          LODWORD(v247) = SpinLock[31] - v28;
          Template_pqqqq(
            v29,
            (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
            (unsigned int)&v283,
            (_DWORD)SpinLock,
            SpinLock[48],
            SpinLock[37],
            v28,
            v247);
        }
      }
    }
    if ( *((_QWORD *)SpinLock + 33) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v36 = SpinLock[29] | 0x10000;
      SpinLock[29] = v36;
      v37 = *v5;
      if ( (v36 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v38 = qword_1C01D01E0;
        v39 = (PKSPIN_LOCK)(SpinLock + 124);
        SpinLock[29] |= 0x2000000u;
        v40 = (unsigned __int64)v37 << 6;
        v29 = (unsigned __int64)v38 + v40;
        *((_QWORD *)SpinLock + 62) = 0LL;
        if ( *(_QWORD *)(v29 + 8) )
        {
          **(_QWORD **)(v29 + 16) = v39;
          v29 = (unsigned __int64)qword_1C01D01E0 + v40;
        }
        else
        {
          *(_QWORD *)(v29 + 8) = v39;
        }
        v4 = *(_DWORD *)v29 == 0;
        *(_QWORD *)(v29 + 16) = v39;
        if ( v4 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v37, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v37);
        }
      }
    }
    if ( (SpinLock[147] & 0x2000) != 0 )
    {
      v42 = (unsigned int)*v5;
      v43 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v44 = *((_BYTE *)SpinLock + 574);
        if ( v44 )
        {
          v45 = SpinLock[39];
          LODWORD(v29) = SpinLock[37] & ~((v44 << 10) - 1);
          if ( *((_QWORD *)SpinLock + 33) < (unsigned __int64)v45 >> 1 )
            goto LABEL_107;
          v46 = SpinLock[48];
          v47 = v44 >> 2;
          if ( v46 < v47 + v45 && (v46 >= SpinLock[49] || v46 < v45 - v47) )
            goto LABEL_107;
          if ( v45 >= (unsigned int)v29 )
            goto LABEL_107;
          SpinLock[39] = v29;
        }
        else
        {
          if ( *((_BYTE *)SpinLock + 161) >= 0xFu )
            goto LABEL_107;
          v48 = SpinLock[37];
          do
          {
            v49 = *((unsigned __int8 *)SpinLock + 161);
            LODWORD(v29) = TcpBackLogRange[v49];
            if ( v48 < (unsigned int)v29 )
              break;
            if ( *((_QWORD *)SpinLock + 33) < (unsigned __int64)(unsigned int)v29 >> 1 )
              break;
            v50 = SpinLock[48];
            if ( v50 < (unsigned int)v29 + ((unsigned int)v29 >> 2) )
            {
              if ( v50 >= SpinLock[49] )
                break;
              LODWORD(v29) = v29 - ((unsigned int)v29 >> 2);
              if ( v50 < (unsigned int)v29 )
                break;
            }
            v51 = v49 + 1;
            v43 = 1;
            *((_BYTE *)SpinLock + 161) = v51;
          }
          while ( v51 < 0xFu );
          if ( !v43 )
            goto LABEL_107;
        }
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (LODWORD(v29) = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
            {
              v284[0] = SpinLock;
              v284[1] = 0LL;
              v52 = TcpComputeBacklogTcbSend(SpinLock);
              Template_qqqqq(
                v53,
                (unsigned int)&TCP_TCB_CHANGE_ISB,
                (unsigned int)v284,
                v52,
                SpinLock[48],
                v54,
                SpinLock[66],
                SpinLock[49]);
            }
          }
        }
        v55 = SpinLock[29] | 0x40000;
        SpinLock[29] = v55;
        if ( (v55 & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v56 = qword_1C01D01E0;
          v57 = (PKSPIN_LOCK)(SpinLock + 124);
          SpinLock[29] |= 0x2000000u;
          v58 = v42 << 6;
          *((_QWORD *)SpinLock + 62) = 0LL;
          if ( v56[8 * v42 + 1] )
          {
            **(_QWORD **)((char *)v56 + v58 + 16) = v57;
            v56 = qword_1C01D01E0;
          }
          else
          {
            *(_QWORD *)((char *)v56 + v58 + 8) = v57;
          }
          *(_QWORD *)((char *)v56 + v58 + 16) = v57;
          TcpScheduleFlushDelay(v42);
        }
      }
    }
LABEL_107:
    if ( !*((_DWORD *)v7 + 11) )
    {
      v59 = (unsigned int)*v5;
      v60 = v5[1];
      v61 = *((_DWORD *)v7 + 8);
      if ( (*((_BYTE *)SpinLock + 577) & 8) != 0 )
      {
        v62 = SpinLock[137];
        *((_BYTE *)SpinLock + 538) = 0;
        v29 = *((_QWORD *)SpinLock + 7);
        v63 = v62 + v60;
        if ( v62 + v60 != SpinLock[191] )
        {
          if ( !v63 )
            v63 = 1;
          SpinLock[191] = v63;
          v64 = SpinLock[186];
          if ( !v64 || v63 - v64 < 0 )
          {
            v65 = TcpGetAndWriteLockPartitionAtDpcLevel(v29, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v65[3]) )
              RtlResumeTimerWheel(v65[3], v60);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v65[3], SpinLock + 182) )
              TcpPartitionUpdateNextExpirationTick((__int64)v65, SpinLock[186]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          LODWORD(v29) = v59;
          v66 = 2;
          v67 = &TimerTable[51 * v59];
          v68 = *((_WORD *)v67 + 16);
          if ( v68 )
            v66 = v68 - 1;
          if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
          {
            v285[1] = 0LL;
            v285[0] = SpinLock;
            Template_pqqqxxii(
              51 * v59,
              51 * v59 + v66,
              (unsigned int)v285,
              (_DWORD)SpinLock,
              4,
              v62,
              v59,
              v67[3],
              v67[2],
              TimerTable[51 * v59 + 5 + v66],
              TimerTable[51 * v59 + 8 + v66]);
          }
        }
        if ( (SpinLock[147] & 0x80u) == 0 )
        {
          v69 = *((_QWORD *)SpinLock + 3);
          v70 = *((_QWORD *)SpinLock + 82);
          if ( !v69
            || !v70
            || (v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v69 + 32) != (_DWORD)v29)
            || *(_DWORD *)(v70 + 24) != (_DWORD)v29 )
          {
            SpinLock[29] |= 0x80000u;
            if ( (SpinLock[29] & 0x2000000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v71 = qword_1C01D01E0;
              v72 = (PKSPIN_LOCK)(SpinLock + 124);
              SpinLock[29] |= 0x2000000u;
              v29 = (unsigned __int64)v71 + 64 * v59;
              *((_QWORD *)SpinLock + 62) = 0LL;
              if ( *(_QWORD *)(v29 + 8) )
              {
                **(_QWORD **)(v29 + 16) = v72;
                v29 = (unsigned __int64)qword_1C01D01E0 + 64 * v59;
              }
              else
              {
                *(_QWORD *)(v29 + 8) = v72;
              }
              v4 = *(_DWORD *)v29 == 0;
              *(_QWORD *)(v29 + 16) = v72;
              if ( v4 )
              {
                v73 = TcpQueryMicrosecondCount(v59, 0);
                TcpDeferExecution(v73 / 0x3E8, (unsigned int)v59);
              }
            }
          }
        }
        v7 = v253;
      }
      else if ( (SpinLock[147] & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
      }
      SpinLock[147] &= ~0x400u;
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v29) = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v246[0] = v61;
            v286[1] = 0LL;
            v286[0] = SpinLock;
            Template_pqq(
              v29,
              (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
              (unsigned int)v286,
              (_DWORD)SpinLock,
              0,
              *(_QWORD *)v246);
          }
        }
      }
      v74 = *v7;
      v75 = *v254;
      v76 = *(_QWORD *)(*v7 + 8);
      v77 = (unsigned __int64)*v254 << 6;
      v78 = (char *)qword_1C01D01E0 + v77;
      if ( *(_QWORD *)((char *)qword_1C01D01E0 + v77 + 40) )
      {
        **((_QWORD **)v78 + 6) = v76;
        v78 = (char *)qword_1C01D01E0 + v77;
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
      *v7 = 0LL;
      return;
    }
    goto LABEL_172;
  }
  if ( v19 != v20 || !*((_DWORD *)v7 + 11) )
    return;
  v80 = *((_DWORD *)v7 + 8);
  v81 = SpinLock[35];
  v82 = *((_DWORD *)v7 + 10);
  if ( v80 - v81 > 0 )
    goto LABEL_159;
  if ( v80 == v81 )
  {
    v83 = SpinLock[37];
    if ( v82 == v83 )
    {
      if ( !v82 )
      {
LABEL_159:
        v84 = SpinLock[38];
        SpinLock[37] = v82;
        if ( v82 > v84 )
          v84 = v82;
        SpinLock[35] = v80;
        v4 = (SpinLock[140] & 0x10) == 0;
        SpinLock[38] = v84;
        if ( !v4 )
        {
          v85 = *(unsigned int **)(*((_QWORD *)SpinLock + 83) + 32LL);
          if ( *v85 > v82 )
            *v85 = v82;
        }
      }
    }
    else
    {
      SpinLock[35] = v81 - 1;
      if ( v82 > v83 )
        goto LABEL_159;
    }
  }
  if ( *((_QWORD *)SpinLock + 33) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v86 = SpinLock[29] | 0x10000;
    SpinLock[29] = v86;
    v87 = *v5;
    if ( (v86 & 0x2000000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v88 = (char *)qword_1C01D01E0;
      v89 = (PKSPIN_LOCK)(SpinLock + 124);
      SpinLock[29] |= 0x2000000u;
      v90 = (unsigned __int64)v87 << 6;
      v91 = &v88[v90];
      *((_QWORD *)SpinLock + 62) = 0LL;
      if ( *((_QWORD *)v91 + 1) )
      {
        **((_QWORD **)v91 + 2) = v89;
        v91 = (char *)qword_1C01D01E0 + v90;
      }
      else
      {
        *((_QWORD *)v91 + 1) = v89;
      }
      v4 = *(_DWORD *)v91 == 0;
      *((_QWORD *)v91 + 2) = v89;
      if ( v4 )
      {
        v92 = TcpQueryMicrosecondCount(v87, 0);
        TcpDeferExecution(v92 / 0x3E8, v87);
      }
    }
  }
LABEL_172:
  *((_QWORD *)&v93 + 1) = 0xFFFFF78000000008uLL;
  if ( *((_DWORD *)v7 + 8) + *((_DWORD *)v7 + 11) - SpinLock[82] > 0 && (SpinLock[147] & 0x80u) == 0 )
  {
    v94 = *((_QWORD *)SpinLock + 3);
    v95 = *((_QWORD *)SpinLock + 82);
    SpinLock[82] = SpinLock[83] + SpinLock[79];
    if ( !v94
      || !v95
      || (v93 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL,
          v96 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
          *(_DWORD *)(v94 + 32) != (_DWORD)v96)
      || *(_DWORD *)(v95 + 24) != (_DWORD)v96 )
    {
      v97 = SpinLock[29] | 0x80000;
      SpinLock[29] = v97;
      v98 = *v5;
      if ( (v97 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v99 = (char *)qword_1C01D01E0;
        *((_QWORD *)&v93 + 1) = SpinLock + 124;
        SpinLock[29] |= 0x2000000u;
        v95 = (unsigned __int64)v98 << 6;
        v100 = &v99[v95];
        *((_QWORD *)SpinLock + 62) = 0LL;
        if ( *((_QWORD *)v100 + 1) )
        {
          **((_QWORD **)v100 + 2) = *((_QWORD *)&v93 + 1);
          v100 = (char *)qword_1C01D01E0 + v95;
        }
        else
        {
          *((_QWORD *)v100 + 1) = *((_QWORD *)&v93 + 1);
        }
        v4 = *(_DWORD *)v100 == 0;
        *((_QWORD *)v100 + 2) = *((_QWORD *)&v93 + 1);
        if ( v4 )
        {
          v101 = TcpQueryMicrosecondCount(v98, 0);
          TcpDeferExecution(v101 / 0x3E8, v98);
        }
      }
    }
    if ( (SpinLock[147] & 0x70000000u) < 0x70000000 )
      SpinLock[147] ^= (SpinLock[147] ^ ((SpinLock[147] & 0xF0000000) + 0x10000000)) & 0x70000000;
    if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(SpinLock, *((_QWORD *)&v93 + 1), v95) )
      {
        if ( ((SpinLock[127] + ((unsigned int)SpinLock[126] >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate(v102);
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v103 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  if ( (SpinLock[147] & 0x1000) != 0 )
  {
    v257 = v5[1];
    v104 = &v261;
    v255 = *v5;
    v269 = *((unsigned int *)v7 + 11);
    v261 = v103;
    v251 = 0;
    v252[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v103 + 136) & 0x10000000) != 0 )
      {
        v104 = (__int64 *)v103;
      }
      else
      {
        v105 = NetioAllocateAndReferenceCopyNetBufferListEx(v103, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v106 = v105;
        if ( !v105 )
          goto LABEL_233;
        NetioCopyNetBufferListInformation(v105, v103);
        v107 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v108 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
        v109 = *((_WORD *)SpinLock + 57);
        v110 = *((_WORD *)SpinLock + 56);
        v111 = (char *)v107[2];
        v112 = *v107;
        LOWORD(v256) = v109;
        v248 = v110;
        v260 = qword_1C01CFD80;
        v113 = **(char ***)(v112 + 16);
        v114 = *(_DWORD *)(*(_QWORD *)(v103 + 8) + 24LL);
        v115 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 76);
        v268 = v114;
        if ( qword_1C01CFD80 )
        {
          if ( *((_WORD *)SpinLock + 297) == 2 )
          {
            if ( v115 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v115);
              v108 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v260;
              v109 = v256;
              v110 = v248;
              v262[0] = ProcessId;
            }
            else
            {
              v262[0] = 0;
            }
            v262[3] = *(_DWORD *)v113;
            v262[2] = *(_DWORD *)v111;
            v263 = v109;
            v262[1] = v114;
            v264 = v110;
            v266 = 0LL;
            v265 = 0;
            v108(1554LL, v262, 32LL, 0LL);
          }
          else
          {
            v117 = 1554;
            if ( dword_1C01CFA30 == 6 )
              v117 = 1570;
            if ( v115 )
            {
              v118 = (unsigned int)PsGetProcessId(v115);
              v108 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v260;
              v109 = v256;
              v110 = v248;
              v276[0] = v118;
            }
            else
            {
              v276[0] = 0;
            }
            v119 = v277;
            v276[1] = v268;
            v120 = 4LL;
            v121 = v113 - v277;
            v122 = v111 - v277;
            do
            {
              *v119 = *(_DWORD *)((char *)v119 + v121);
              *(v119 - 4) = *(_DWORD *)((char *)v119 + v122);
              ++v119;
              --v120;
            }
            while ( v120 );
            v278 = v109;
            v279 = v110;
            v281 = 0LL;
            v280 = 0;
            v108(v117, v276, 56LL, 0LL);
          }
        }
        if ( *(int *)(v103 + 136) >= 0 )
          *(_DWORD *)(v106 + 136) &= ~0x80000000;
        else
          *(_DWORD *)(v106 + 136) |= 0x80000000;
        *v104 = v106;
        *(_QWORD *)v106 = *(_QWORD *)v103;
        *(_QWORD *)v103 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        *((_QWORD *)&v93 + 1) = (unsigned __int64)LockArray_high << 6;
        v124 = (char *)qword_1C01D01E0 + *((_QWORD *)&v93 + 1);
        if ( *(_QWORD *)((char *)qword_1C01D01E0 + *((_QWORD *)&v93 + 1) + 40) )
        {
          **((_QWORD **)v124 + 6) = v103;
          v124 = (char *)qword_1C01D01E0 + *((_QWORD *)&v93 + 1);
        }
        else
        {
          *((_QWORD *)v124 + 5) = v103;
        }
        v4 = *(_DWORD *)v124 == 0;
        *((_QWORD *)v124 + 6) = v103;
        if ( v4 )
        {
          v125 = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(v125 / 0x3E8, LockArray_high);
        }
        v104 = (__int64 *)v106;
      }
      v103 = *v104;
    }
    while ( *v104 );
    v126 = v269;
    *((_QWORD *)SpinLock + 53) += v269;
    _InterlockedIncrement(SpinLock + 26);
    v127 = *((_QWORD *)SpinLock + 80);
    v128 = v261;
    if ( (*(_DWORD *)(v127 + 32) & 0x200) != 0
      || (int)InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 80), *((_QWORD *)&v93 + 1)) >= 0 )
    {
      v129 = WfpStreamInspectReceive(v127, 0LL, v128, v104, v126, &v251, v252);
    }
    else
    {
      v129 = 0;
    }
    if ( v251 )
      SpinLock[147] &= ~0x1000u;
    if ( v129 == 1 )
    {
      v130 = v257;
      v131 = v255;
      *((_QWORD *)SpinLock + 53) -= v126;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v126, v131, v130);
      if ( !SpinLock[26] )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(SpinLock + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 122);
        }
        else
        {
          *((_QWORD *)SpinLock + 61) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
    }
    else if ( v129 )
    {
      if ( v252[0] )
      {
        if ( v126 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v126);
          SpinLock[29] |= 0x800u;
          *((_QWORD *)SpinLock + 54) += v126;
          if ( !TcpExpectedReceiveNext(SpinLock) )
            TcpDelayOrScheduleAck(v134, v255, v257, 1);
        }
      }
      else
      {
        v135 = *((_WORD *)SpinLock + 220);
        if ( v135 != -1 )
          *((_WORD *)SpinLock + 220) = v135 + 1;
      }
    }
    else
    {
      *((_QWORD *)SpinLock + 53) -= v126;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
    }
LABEL_233:
    v5 = (int *)v254;
    v7 = v253;
  }
  else
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, *((unsigned int *)v7 + 11), *v5, v5[1]);
  }
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_432;
  v132 = (_QWORD *)*((_QWORD *)SpinLock + 56);
  if ( v132 )
    v133 = v132[4] + v132[9] + v132[10];
  else
    v133 = 0LL;
  if ( *((_QWORD *)SpinLock + 47) + *((_QWORD *)SpinLock + 52) + *((_QWORD *)SpinLock + 53) + v133 )
    goto LABEL_341;
  v136 = *((unsigned __int16 *)v7 + 26);
  v137 = v5[1];
  v138 = *v5;
  v249 = v137;
  v256 = *v5;
  if ( !v136 )
    goto LABEL_341;
  while ( 1 )
  {
    --v136;
    v4 = (*((_BYTE *)SpinLock + 168))++ == 0xFF;
    v139 = *((_BYTE *)SpinLock + 168);
    v255 = v136;
    if ( v4 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_329;
    }
    if ( v139 == *((_BYTE *)SpinLock + 571) )
      break;
    if ( v139 == 1 )
    {
      v140 = TcpComputeDelAckTimeoutTcb((__int64)SpinLock);
      v142 = *((_QWORD *)SpinLock + 7);
      v143 = v140;
      v257 = v140;
      v144 = v140 + v137;
      if ( v140 + v137 != SpinLock[189] )
      {
        if ( !v144 )
          v144 = 1;
        SpinLock[189] = v144;
        v145 = SpinLock[186];
        if ( !v145 || v144 - v145 < 0 )
        {
          v146 = PartitionMask;
          v147 = v142;
          v148 = (char *)PartitionTable + 128 * (v142 & (unsigned __int16)PartitionMask);
          v149 = *(PKSPIN_LOCK *)v148;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v148, &v273);
          v150 = 0;
          if ( *((int *)v149 + 2) >= 0 )
          {
            v151 = v149 + 8;
            do
            {
              while ( *v151 )
                ;
              ++v150;
              v151 += 16;
            }
            while ( v150 <= *((_DWORD *)v149 + 2) );
          }
          if ( v146 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v273);
              v152 = PartitionMask;
              v148 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v147 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v148, &v273);
            }
            while ( v152 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v148 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v148 + 3), v137);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v148 + 3), SpinLock + 182) )
          {
            v153 = SpinLock[186];
            v154 = *((_DWORD *)v148 + 28);
            if ( (_DWORD)v153 )
            {
              if ( !v154 || (int)v153 - v154 < 0 )
              {
                *((_DWORD *)v148 + 28) = v153;
                v155 = (v148 - (_BYTE *)PartitionTable) >> 7;
                v156 = &TimerTable[51 * ((unsigned int)v155 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v156);
                if ( (v156[1] & 8) != 0 )
                {
                  v157 = *((_DWORD *)v156 + 87);
                  v158 = 0;
                  if ( !v157 || (int)v153 - v157 < 0 )
                  {
                    *((_DWORD *)v156 + 87) = v153;
                    v158 = 1;
                  }
                  v159 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v161 = &TimerTable[51 * v159];
                    v162 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v161[3] )
                    {
                      v163 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v164 = PerformanceFrequency;
                      v165 = v163;
                      v166 = *((_WORD *)v161 + 16);
                      v167 = ((1000000 * HIDWORD(v163.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v163.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v163.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v168 = 2;
                      if ( v166 )
                        v168 = v166 - 1;
                      if ( (__int64)(v161[v168 + 5] - v165.QuadPart) <= 0 )
                        v161[v166 + 5] = v165.QuadPart;
                      else
                        v161[v166 + 5] = v161[v168 + 5];
                      if ( (__int64)(v161[v168 + 11] - v167) <= 0 )
                      {
                        v161[v166 + 11] = v167;
                      }
                      else
                      {
                        v161[v166 + 11] = v161[v168 + 11];
                        v167 = v161[v168 + 11];
                      }
                      v161[v166 + 8] = v164.QuadPart;
                      v161[v166 + 14] = v162;
                      v169 = *((_WORD *)v161 + 16) + 1;
                      v161[2] = v167;
                      v161[3] = v162;
                      *((_WORD *)v161 + 16) = v169 % 3;
                    }
                    v160 = v161[2];
                  }
                  else
                  {
                    v160 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v170 = v160 / 0x3E8;
                  if ( v158 )
                  {
LABEL_291:
                    v171 = *((_WORD *)v156 + 4);
                    if ( (v171 & 2) != 0 )
                      goto LABEL_318;
                    if ( (v171 & 4) != 0 )
                    {
                      v182 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_318;
                      }
                      v183 = (char *)v156
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v156 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v184 = 11LL;
                    }
                    else
                    {
                      QuadPart = 0LL;
                      *((_WORD *)v156 + 4) = v171 | 4;
                      v172 = v170 + 10;
                      if ( (_DWORD)v170 == -10 )
                        v172 = 1;
                      *((_DWORD *)v156 + 87) = v172;
                      v173 = v156[18];
                      if ( v172 )
                      {
                        v175 = *((_WORD *)v156 + 4);
                        if ( (v175 & 1) != 0 )
                          *((_WORD *)v156 + 4) = v175 & 0xFFFE;
                        v176 = v172 - v170;
                        if ( v176 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v176;
                        v177 = QuadPart + MEMORY[0xFFFFF78000000008];
                        v178.QuadPart = -QuadPart;
                        QuadPart = v178.QuadPart;
                        v156[20] = v178.QuadPart;
                        v156[18] = v177;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v4 = (v156[1] & 8) == 0;
                        v156[19] = UnbiasedInterruptTime;
                        v180 = 1;
                        if ( v4 )
                          v180 = 100;
                        KeSetTimerEx((PKTIMER)(v156 + 31), v178, v180, (PKDPC)(v156 + 23));
                      }
                      else
                      {
                        v174 = *((_WORD *)v156 + 4);
                        if ( (v174 & 1) == 0 )
                        {
                          *((_WORD *)v156 + 4) = v174 | 1;
                          KeCancelTimer((PKTIMER)(v156 + 31));
                        }
                      }
                      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
                      {
                        v181 = HIDWORD(KeGetPcr()[1].LockArray);
                        Template_qqqqqxxiq(
                          v181,
                          ((char *)v156 - (char *)TimerTable) / 408,
                          (*((unsigned __int8 *)v156 + 8) >> 3) & 1,
                          1,
                          v181,
                          ((char *)v156 - (char *)TimerTable) / 408,
                          v170,
                          *((_DWORD *)v156 + 87),
                          v173,
                          v156[18],
                          QuadPart,
                          (v156[1] & 8) != 0);
                      }
                      v182 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_318;
                      }
                      v183 = (char *)v156
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v156 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v184 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v182 + 3),
                      v184,
                      &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                      ((unsigned __int64)v183 >> 63) + (v183 >> 8),
                      v170);
                    goto LABEL_318;
                  }
                  if ( 10000 * (v153 - (unsigned int)v170) < (__int64)(v156[19]
                                                                     - v156[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v156 + 42);
                    goto LABEL_291;
                  }
LABEL_318:
                  v137 = v249;
                }
                KeReleaseSpinLockFromDpcLevel(v156);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v273);
          v143 = v257;
          v141 = 2;
          v136 = v255;
          v138 = v256;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v185 = 51LL * v138;
        v186 = TimerTable[v185 + 4];
        v187 = v186 ? v186 - 1 : v141;
        if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
        {
          v287[1] = 0LL;
          v287[0] = SpinLock;
          Template_pqqqxxii(
            (_DWORD)TimerTable,
            51 * v138 + v187,
            (unsigned int)v287,
            (_DWORD)SpinLock,
            v141,
            v143,
            v138,
            TimerTable[v185 + 3],
            TimerTable[v185 + 2],
            TimerTable[51 * v138 + 5 + v187],
            TimerTable[51 * v138 + 8 + v187]);
        }
      }
    }
LABEL_329:
    if ( !v136 )
      goto LABEL_341;
  }
  v188 = SpinLock[29];
  *((_WORD *)SpinLock + 293) |= 4u;
  v188 |= 0x8000u;
  SpinLock[29] = v188;
  if ( (v188 & 0x2000000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v189 = (char *)qword_1C01D01E0;
    v190 = (PKSPIN_LOCK)(SpinLock + 124);
    SpinLock[29] |= 0x2000000u;
    v191 = (unsigned __int64)v138 << 6;
    v192 = &v189[v191];
    *((_QWORD *)SpinLock + 62) = 0LL;
    if ( *((_QWORD *)v192 + 1) )
    {
      **((_QWORD **)v192 + 2) = v190;
      v192 = (char *)qword_1C01D01E0 + v191;
    }
    else
    {
      *((_QWORD *)v192 + 1) = v190;
    }
    v4 = *(_DWORD *)v192 == 0;
    *((_QWORD *)v192 + 2) = v190;
    if ( v4 )
    {
      v193 = TcpQueryMicrosecondCount(v138, 0);
      TcpDeferExecution(v193 / 0x3E8, v138);
    }
  }
  if ( v136 )
  {
    v194 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v136 + v194) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v194 + v136;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_341:
  v195 = v253;
  v196 = v254;
  v197 = *((_DWORD *)v253 + 11);
  v198 = *((_DWORD *)v253 + 8);
  v199 = *v254;
  v200 = v254[1];
  v250 = v197;
  if ( (*((_BYTE *)SpinLock + 577) & 8) != 0 )
  {
    v201 = SpinLock[137];
    *((_BYTE *)SpinLock + 538) = 0;
    v202 = *((_QWORD *)SpinLock + 7);
    v203 = v200 + v201;
    if ( v200 + v201 != SpinLock[191] )
    {
      if ( !v203 )
        v203 = 1;
      SpinLock[191] = v203;
      v204 = SpinLock[186];
      if ( !v204 || v203 - v204 < 0 )
      {
        v205 = TcpGetAndWriteLockPartitionAtDpcLevel(v202, &v275);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v205[3]) )
          RtlResumeTimerWheel(v205[3], v200);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v205[3], SpinLock + 182) )
          TcpPartitionUpdateNextExpirationTick((__int64)v205, SpinLock[186]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v275);
        v195 = v253;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v206 = &TimerTable[51 * v199];
      v207 = *((_WORD *)v206 + 16);
      v208 = v207 ? v207 - 1 : 2;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        v288[1] = 0LL;
        v288[0] = SpinLock;
        Template_pqqqxxii(
          (_DWORD)TimerTable,
          51 * v199 + v208,
          (unsigned int)v288,
          (_DWORD)SpinLock,
          4,
          v201,
          v199,
          v206[3],
          v206[2],
          TimerTable[51 * v199 + 5 + v208],
          TimerTable[51 * v199 + 8 + v208]);
      }
    }
    if ( (SpinLock[147] & 0x80u) == 0 )
    {
      v209 = *((_QWORD *)SpinLock + 3);
      v210 = *((_QWORD *)SpinLock + 82);
      if ( !v209
        || !v210
        || (v211 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v209 + 32) != (_DWORD)v211)
        || *(_DWORD *)(v210 + 24) != (_DWORD)v211 )
      {
        SpinLock[29] |= 0x80000u;
        if ( (SpinLock[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v212 = (char *)qword_1C01D01E0;
          v213 = (PKSPIN_LOCK)(SpinLock + 124);
          SpinLock[29] |= 0x2000000u;
          v214 = &v212[64 * v199];
          *((_QWORD *)SpinLock + 62) = 0LL;
          if ( *((_QWORD *)v214 + 1) )
          {
            **((_QWORD **)v214 + 2) = v213;
            v214 = (char *)qword_1C01D01E0 + 64 * v199;
          }
          else
          {
            *((_QWORD *)v214 + 1) = v213;
          }
          v4 = *(_DWORD *)v214 == 0;
          *((_QWORD *)v214 + 2) = v213;
          if ( v4 )
          {
            v215 = TcpQueryMicrosecondCount(v199, 0);
            TcpDeferExecution(v215 / 0x3E8, (unsigned int)v199);
          }
        }
      }
    }
    v196 = v254;
LABEL_372:
    v197 = v250;
  }
  else if ( (SpinLock[147] & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, 4, 4);
    goto LABEL_372;
  }
  SpinLock[147] &= ~0x400u;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v246[0] = v198;
    v289[1] = 0LL;
    v289[0] = SpinLock;
    Template_pqq(
      v197,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
      (unsigned int)v289,
      (_DWORD)SpinLock,
      v197,
      *(_QWORD *)v246);
  }
  if ( (*((_BYTE *)SpinLock + 561) & 1) != 0 )
  {
    v216 = HIDWORD(KeGetPcr()[1].LockArray);
    v217 = *((_DWORD *)v195 + 11);
    v218 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v220 = &TimerTable[51 * v216];
      v221 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v220[3] )
      {
        v222 = KeQueryPerformanceCounter(&v271);
        v223 = v271;
        v224 = v222;
        v225 = *((_WORD *)v220 + 16);
        v226 = ((1000000 * HIDWORD(v222.QuadPart) / (unsigned __int64)v271.QuadPart) << 32)
             + (((1000000 * HIDWORD(v222.QuadPart) % (unsigned __int64)v271.QuadPart) << 32) + 1000000LL * v222.LowPart)
             / v271.QuadPart;
        v227 = 2;
        if ( v225 )
          v227 = v225 - 1;
        if ( (__int64)(v220[v227 + 5] - v224.QuadPart) <= 0 )
          v220[v225 + 5] = v224.QuadPart;
        else
          v220[v225 + 5] = v220[v227 + 5];
        if ( (__int64)(v220[v227 + 11] - v226) <= 0 )
        {
          v220[v225 + 11] = v226;
        }
        else
        {
          v220[v225 + 11] = v220[v227 + 11];
          v226 = v220[v227 + 11];
        }
        v220[v225 + 8] = v223.QuadPart;
        v220[v225 + 14] = v221;
        v228 = *((_WORD *)v220 + 16) + 1;
        v220[2] = v226;
        v220[3] = v221;
        *((_WORD *)v220 + 16) = v228 % 3;
      }
      v219 = v220[2];
    }
    else
    {
      LODWORD(v219) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        29LL,
        &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids,
        SpinLock,
        v217);
    }
    TcpBwManageTrackedData((__int64)SpinLock, (unsigned int *)v218, v219);
    if ( (*((_BYTE *)SpinLock + 561) & 1) != 0 )
      *(_DWORD *)(*(_QWORD *)(v218 + 32) + 4LL * *(unsigned __int8 *)(v218 + 17)) += v217;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v230 = MEMORY[0xFFFFF78000000008];
    v231 = &TimerTable[51 * *v196];
    if ( MEMORY[0xFFFFF78000000008] != v231[3] )
    {
      v232 = KeQueryPerformanceCounter(&v272);
      v233 = v272;
      v234 = v232;
      v235 = *((_WORD *)v231 + 16);
      v236 = ((1000000 * HIDWORD(v232.QuadPart) / (unsigned __int64)v272.QuadPart) << 32)
           + (((1000000 * HIDWORD(v232.QuadPart) % (unsigned __int64)v272.QuadPart) << 32) + 1000000LL * v232.LowPart)
           / v272.QuadPart;
      v237 = 2;
      if ( v235 )
        v237 = v235 - 1;
      if ( (__int64)(v231[v237 + 5] - v234.QuadPart) <= 0 )
        v231[v235 + 5] = v234.QuadPart;
      else
        v231[v235 + 5] = v231[v237 + 5];
      if ( (__int64)(v231[v237 + 11] - v236) <= 0 )
      {
        v231[v235 + 11] = v236;
      }
      else
      {
        v231[v235 + 11] = v231[v237 + 11];
        v236 = v231[v237 + 11];
      }
      v231[v235 + 8] = v233.QuadPart;
      v231[v235 + 14] = v230;
      v238 = *((_WORD *)v231 + 16) + 1;
      v231[2] = v236;
      v231[3] = v230;
      *((_WORD *)v231 + 16) = v238 % 3;
    }
    v229 = v231[2];
  }
  else
  {
    LODWORD(v229) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v239 = *((_WORD *)SpinLock + 280);
  if ( (v239 & 0x200) == 0 && ((SpinLock[144] & 2) == 0 || (*((_BYTE *)SpinLock + 579) & 0x40) != 0) )
  {
    v240 = SpinLock[85];
    if ( (unsigned int)v229 >= v240 || v240 - (unsigned int)v229 > 0x7FFFFFFF )
    {
      if ( TcpRcvWndGlobals )
      {
        v241 = SpinLock[136];
        if ( (0xFFFF << *((_BYTE *)SpinLock + 585)) - v241 >= SpinLock[41] )
        {
          if ( (v239 & 0x40) == 0 || (v242 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 48LL) + 4LL)) == 0 )
            v242 = SpinLock[126];
          v243 = SpinLock[84];
          v244 = v242 >> 3;
          if ( v243 && SpinLock[79] - v243 > 0 )
          {
            *((_QWORD *)SpinLock + 42) = 0LL;
            TcpBeginTcbRcvWndTuning((__int64)SpinLock);
          }
          else if ( v244 < 0x3E8 )
          {
            if ( *((char *)SpinLock + 122) >= 0 && (SpinLock[144] & 2) == 0 && (SpinLock[147] & 1) != 0 )
              TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
          }
          else
          {
            SpinLock[84] = SpinLock[79] + ((unsigned int)(3 * v241) >> 2);
            SpinLock[85] = v229 + v244;
          }
        }
      }
    }
  }
LABEL_432:
  *v253 = 0LL;
}
