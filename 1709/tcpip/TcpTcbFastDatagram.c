/*
 * XREFs of TcpTcbFastDatagram @ 0x1C0055530
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeBacklogTcbSend @ 0x1C002EA28 (TcpComputeBacklogTcbSend.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00A1C48 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     TcpDelayOrScheduleAck @ 0x1C0127844 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C0127B60 (TcpExpectedReceiveNext.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 *     OlmIsFirstRcvRoundComplete @ 0x1C012BCCC (OlmIsFirstRcvRoundComplete.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012CF5C (OlmSetConnectionOffloadCandidate.c)
 *     OlmSetFirstRcvRoundComplete @ 0x1C012CF80 (OlmSetFirstRcvRoundComplete.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 */

void __fastcall TcpTcbFastDatagram(int *SpinLock, __int64 *a2, volatile signed __int32 ***a3, int *a4)
{
  bool v4; // zf
  int *v5; // r15
  __int64 *v7; // r12
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  char *v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  char v15; // al
  __int64 v16; // rcx
  signed __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int32 v19; // edx
  int v20; // ecx
  int v21; // r14d
  volatile signed __int32 *v22; // rdx
  volatile signed __int32 *v23; // rcx
  unsigned int v24; // edx
  unsigned int v25; // eax
  int v26; // ecx
  unsigned int *v27; // rcx
  int v28; // ebx
  KSPIN_LOCK v29; // rdx
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // r9
  KSPIN_LOCK v32; // r8
  unsigned __int16 v33; // ax
  bool v34; // cf
  _DWORD *v35; // rcx
  int v36; // eax
  unsigned int v37; // edi
  char *v38; // rcx
  PKSPIN_LOCK v39; // rdx
  unsigned __int64 v40; // r8
  char *v41; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v43; // edi
  char v44; // r11
  unsigned __int8 v45; // al
  unsigned int v46; // r8d
  unsigned int v47; // ecx
  unsigned int v48; // r9d
  int v49; // edx
  unsigned int v50; // r10d
  __int64 v51; // rdx
  unsigned int v52; // ecx
  unsigned int v53; // r9d
  unsigned __int8 v54; // dl
  int v55; // eax
  char v56; // r10
  __int64 v57; // rbx
  unsigned int v58; // r15d
  int v59; // r13d
  int v60; // r12d
  KSPIN_LOCK v61; // r8
  int v62; // eax
  int v63; // ecx
  PKSPIN_LOCK *v64; // rdi
  unsigned __int16 v65; // dx
  KSPIN_LOCK *v66; // r9
  __int16 v67; // ax
  KSPIN_LOCK v68; // r9
  KSPIN_LOCK v69; // r8
  unsigned __int64 v70; // rcx
  char *v71; // rcx
  PKSPIN_LOCK v72; // rdx
  char *v73; // rcx
  unsigned __int64 v74; // rax
  __int64 v75; // rdi
  unsigned int v76; // ebx
  __int64 v77; // rdx
  unsigned __int64 v78; // r8
  char *v79; // rcx
  unsigned __int64 v80; // rax
  int v81; // r8d
  int v82; // edx
  unsigned int v83; // ecx
  unsigned int v84; // r9d
  unsigned int v85; // eax
  unsigned int *v86; // rdx
  int v87; // eax
  unsigned int v88; // ebx
  char *v89; // rcx
  PKSPIN_LOCK v90; // rdx
  unsigned __int64 v91; // r8
  char *v92; // rcx
  unsigned __int64 v93; // rax
  KSPIN_LOCK v94; // r9
  KSPIN_LOCK v95; // r8
  unsigned __int64 v96; // rcx
  int v97; // eax
  unsigned int v98; // ebx
  char *v99; // rcx
  PKSPIN_LOCK v100; // rdx
  unsigned __int64 v101; // r8
  char *v102; // rcx
  unsigned __int64 v103; // rax
  __int64 v104; // rbx
  __int64 v105; // rax
  __int64 *v106; // r12
  __int64 v107; // rax
  __int64 v108; // rdi
  __int64 *v109; // rcx
  void (__fastcall *v110)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v111; // r9
  __int16 v112; // r11
  char *v113; // r14
  __int64 v114; // rcx
  char *v115; // r15
  int v116; // r13d
  struct _KPROCESS *v117; // rcx
  unsigned int ProcessId; // eax
  int v119; // ecx
  unsigned int v120; // r12d
  unsigned int v121; // eax
  signed __int64 v122; // r15
  _DWORD *v123; // rdx
  __int64 v124; // r8
  signed __int64 v125; // r14
  unsigned int LockArray_high; // r14d
  unsigned __int64 v127; // rdx
  char *v128; // rcx
  unsigned __int64 v129; // rax
  __int64 v130; // rbx
  KSPIN_LOCK v131; // rdi
  int v132; // r14d
  __int64 v133; // r15
  int v134; // ebx
  __int64 v135; // rax
  int v136; // r8d
  int v137; // edx
  _QWORD *v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rbx
  __int64 v141; // rcx
  __int16 v142; // ax
  int v143; // ebx
  unsigned int v144; // r12d
  unsigned int v145; // edi
  char v146; // al
  int v147; // r11d
  KSPIN_LOCK v148; // rdx
  int v149; // eax
  int v150; // ecx
  __int16 v151; // r15
  __int16 v152; // r14
  char *v153; // rdi
  PKSPIN_LOCK v154; // rbx
  int v155; // edx
  _DWORD *v156; // rcx
  __int16 v157; // bx
  __int64 v158; // r15
  int v159; // ecx
  __int64 v160; // rbx
  KSPIN_LOCK *v161; // r14
  int v162; // ecx
  char v163; // r12
  unsigned int v164; // ecx
  unsigned __int64 v165; // rbx
  KSPIN_LOCK *v166; // rdi
  KSPIN_LOCK v167; // rbx
  LARGE_INTEGER v168; // rax
  LARGE_INTEGER v169; // r9
  LARGE_INTEGER v170; // r8
  unsigned __int16 v171; // dx
  unsigned __int64 v172; // rcx
  unsigned __int16 v173; // ax
  unsigned __int16 v174; // ax
  unsigned __int64 v175; // rbx
  __int16 v176; // ax
  int v177; // eax
  KSPIN_LOCK v178; // r15
  int v179; // eax
  __int16 v180; // ax
  __int16 v181; // cx
  int v182; // eax
  __int64 v183; // rax
  LARGE_INTEGER v184; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v186; // r8d
  PDEVICE_OBJECT v187; // rcx
  __int64 v188; // r9
  __int64 v189; // rdx
  __int64 v190; // r9
  __int16 v191; // dx
  unsigned __int16 v192; // dx
  int v193; // eax
  char *v194; // rcx
  PKSPIN_LOCK v195; // rdx
  unsigned __int64 v196; // r8
  char *v197; // rcx
  unsigned __int64 v198; // rax
  int v199; // ecx
  __int64 *v200; // rbx
  unsigned int *v201; // r12
  int v202; // ecx
  int v203; // r13d
  __int64 v204; // rdi
  unsigned int v205; // r15d
  int v206; // r12d
  KSPIN_LOCK v207; // rcx
  int v208; // eax
  int v209; // edx
  PKSPIN_LOCK *v210; // rbx
  __int16 v211; // dx
  unsigned __int16 v212; // dx
  KSPIN_LOCK v213; // r9
  KSPIN_LOCK v214; // r8
  unsigned __int64 v215; // rcx
  char *v216; // rcx
  PKSPIN_LOCK v217; // rdx
  char *v218; // rcx
  unsigned __int64 v219; // rax
  unsigned int v220; // ecx
  int v221; // r15d
  __int64 v222; // r14
  KSPIN_LOCK v223; // rbx
  KSPIN_LOCK *v224; // rdi
  KSPIN_LOCK v225; // rbx
  LARGE_INTEGER v226; // rax
  LARGE_INTEGER v227; // r9
  LARGE_INTEGER v228; // r8
  unsigned __int16 v229; // dx
  unsigned __int64 v230; // rcx
  unsigned __int16 v231; // ax
  unsigned __int16 v232; // ax
  KSPIN_LOCK v233; // rax
  KSPIN_LOCK v234; // rbx
  KSPIN_LOCK *v235; // rdi
  LARGE_INTEGER v236; // rax
  LARGE_INTEGER v237; // r9
  LARGE_INTEGER v238; // r8
  unsigned __int16 v239; // dx
  unsigned __int64 v240; // rcx
  unsigned __int16 v241; // ax
  unsigned __int16 v242; // dx
  __int16 v243; // dx
  char v244; // r10
  unsigned int v245; // ecx
  int v246; // r9d
  unsigned int v247; // r8d
  int v248; // edx
  __int64 v249; // r8
  __int64 v250; // [rsp+20h] [rbp-E0h]
  __int64 v251; // [rsp+38h] [rbp-C8h]
  __int16 v252; // [rsp+60h] [rbp-A0h]
  unsigned int v253; // [rsp+60h] [rbp-A0h]
  char v254; // [rsp+60h] [rbp-A0h]
  char v255; // [rsp+64h] [rbp-9Ch] BYREF
  char v256[3]; // [rsp+65h] [rbp-9Bh] BYREF
  unsigned int *v257; // [rsp+68h] [rbp-98h]
  __int64 *v258; // [rsp+70h] [rbp-90h]
  int v259; // [rsp+78h] [rbp-88h]
  int v260; // [rsp+7Ch] [rbp-84h]
  int v261; // [rsp+80h] [rbp-80h]
  __int64 QuadPart; // [rsp+88h] [rbp-78h]
  __int64 v263; // [rsp+90h] [rbp-70h]
  __int64 *v264; // [rsp+98h] [rbp-68h]
  __int64 v265; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v266; // [rsp+A8h] [rbp-58h]
  __int64 v267; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v268[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v269; // [rsp+C8h] [rbp-38h]
  __int16 v270; // [rsp+CAh] [rbp-36h]
  int v271; // [rsp+CCh] [rbp-34h]
  __int64 v272; // [rsp+D0h] [rbp-30h]
  volatile signed __int32 *v273; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER v275; // [rsp+E8h] [rbp-18h] BYREF
  LARGE_INTEGER v276; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v277; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v279; // [rsp+128h] [rbp+28h] BYREF
  _DWORD v280[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v281[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v282; // [rsp+168h] [rbp+68h]
  __int16 v283; // [rsp+16Ah] [rbp+6Ah]
  int v284; // [rsp+16Ch] [rbp+6Ch]
  __int64 v285; // [rsp+170h] [rbp+70h]
  _QWORD v286[2]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v287[2]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v288[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v289[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v290[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v291[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v292[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v293[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v294[2]; // [rsp+1F8h] [rbp+F8h] BYREF

  v4 = *((_WORD *)SpinLock + 60) == 0;
  v5 = a4;
  v257 = (unsigned int *)a4;
  v7 = a2;
  v258 = a2;
  if ( !v4 || (a2[6] & 0xF7) != 0x10 || *((_BYTE *)a2 + 50) )
    return;
  v9 = (_QWORD *)*((_QWORD *)SpinLock + 60);
  if ( v9 )
    v10 = v9[4] + v9[9] + v9[10] - v9[11];
  else
    LODWORD(v10) = 0;
  if ( *((_DWORD *)v7 + 8) != SpinLock[86] + SpinLock[102] + SpinLock[112] + SpinLock[114] + (_DWORD)v10 - SpinLock[116]
    || !*((_DWORD *)v7 + 10)
    || *((_DWORD *)v7 + 11) > (unsigned int)SpinLock[90]
    || (SpinLock[153] & 0x20000) != 0
    || SpinLock[27] < 4 )
  {
    return;
  }
  v11 = v7[3];
  v12 = (char *)(v11 + 20);
  v13 = 4 * (*(unsigned __int8 *)(v11 + 12) >> 4);
  v7[1] = 0LL;
  v7[2] = 0LL;
  v14 = v13 + v11;
  if ( v11 + 20 < (unsigned __int64)(v13 + v11) )
  {
    while ( 1 )
    {
      v15 = *v12;
      if ( *v12 == 1 )
      {
        v16 = 1LL;
      }
      else
      {
        switch ( v15 )
        {
          case 0:
            goto LABEL_31;
          case 5:
            if ( v14 - (unsigned __int64)v12 < 2
              || (v17 = (unsigned __int8)v12[1], (__int64)(v14 - (_QWORD)v12) < v17)
              || (unsigned __int8)v17 < 2u
              || (((_BYTE)v17 - 2) & 7) != 0 )
            {
LABEL_31:
              v5 = a4;
              goto LABEL_32;
            }
            v7[2] = (__int64)v12;
            v16 = (unsigned __int8)v12[1];
            break;
          case 8:
            if ( v14 - (unsigned __int64)v12 < 0xA || v12[1] != 10 )
              goto LABEL_31;
            v7[1] = (__int64)v12;
            v16 = 10LL;
            break;
          default:
            if ( v14 - (unsigned __int64)v12 < 2 )
              goto LABEL_31;
            v16 = (unsigned __int8)v12[1];
            if ( (__int64)(v14 - (_QWORD)v12) < v16 || (unsigned __int8)v16 < 2u )
              goto LABEL_31;
            break;
        }
      }
      v12 += v16;
      if ( (unsigned __int64)v12 >= v14 )
        goto LABEL_31;
    }
  }
LABEL_32:
  *((_BYTE *)v7 + 49) = 1;
  if ( v7[2] && (*((_BYTE *)SpinLock + 601) & 4) != 0 )
    return;
  if ( (*((_BYTE *)SpinLock + 601) & 0x10) != 0 )
  {
    v18 = v7[1];
    if ( v18 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(v18 + 2));
      if ( (int)(v19 - *((_DWORD *)v7 + 14) - SpinLock[134]) < 0 )
        return;
      if ( *((_DWORD *)v7 + 8) - SpinLock[138] <= 0 )
      {
        SpinLock[134] = v19;
        SpinLock[135] = v5[1];
      }
    }
  }
  v20 = *((_DWORD *)v7 + 9);
  v21 = SpinLock[31];
  if ( v20 - v21 > 0 && v20 - SpinLock[33] <= 0 )
  {
    TcpDequeueTcbSend(SpinLock, (__int64)&v265, *v5, v5[1]);
    v22 = v273;
    while ( v22 != (volatile signed __int32 *)v265 )
    {
      v23 = v22;
      v22 = *(volatile signed __int32 **)v22;
      if ( _InterlockedExchangeAdd(v23 + 15, 0xFFFFFFFF) == 1 )
      {
        **a3 = v23;
        *a3 = (volatile signed __int32 **)**a3;
      }
    }
    **a3 = 0LL;
    v24 = *((_DWORD *)v7 + 10);
    v25 = SpinLock[38];
    v26 = *((_DWORD *)v7 + 8);
    if ( v24 > v25 )
      v25 = *((_DWORD *)v7 + 10);
    SpinLock[37] = v24;
    v4 = (SpinLock[146] & 0x10) == 0;
    SpinLock[38] = v25;
    SpinLock[35] = v26;
    if ( !v4 )
    {
      v27 = *(unsigned int **)(*((_QWORD *)SpinLock + 86) + 32LL);
      if ( *v27 > v24 )
        *v27 = v24;
    }
    v28 = *((_DWORD *)v7 + 9);
    TcpCcmNotifyEvent((__int64)SpinLock, 3LL, v28 - v21, v28, v250, 0);
    if ( (*((_BYTE *)SpinLock + 605) & 0x40) != 0 )
    {
      v29 = *((_QWORD *)SpinLock + 90);
      v30 = *(_WORD *)(v29 + 14);
      v31 = v30;
      while ( v30 != *(_WORD *)(v29 + 12) )
      {
        v32 = v29 + 4LL * v30;
        if ( v28 - *(_DWORD *)(v32 + 16) < 0 )
          break;
        v33 = v30 + 1;
        *(_DWORD *)(v32 + 16) = v28;
        v34 = (unsigned __int16)(v30 + 1) < 0x10u;
        v31 = v30;
        v30 = 0;
        if ( v34 )
          v30 = v33;
      }
      *(_WORD *)(v29 + 14) = v31;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v35 = (_DWORD *)*((_QWORD *)SpinLock + 90);
        v286[0] = SpinLock;
        v286[1] = 0LL;
        McTemplateK0pqqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v286,
          (_DWORD)SpinLock,
          4,
          *v35,
          v35[1],
          v35[2],
          v28,
          0,
          (unsigned int)SpinLock[132] >> 3);
      }
    }
    *((_WORD *)SpinLock + 61) &= ~0x80u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v287[0] = SpinLock;
      v287[1] = 0LL;
      McTemplateK0pqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)v287,
        (_DWORD)SpinLock,
        SpinLock[48],
        SpinLock[37],
        v28 - v21,
        SpinLock[31] - (v28 - v21));
    }
    if ( *((_QWORD *)SpinLock + 35) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
    {
      v36 = SpinLock[29] | 0x10000;
      SpinLock[29] = v36;
      v37 = *v5;
      if ( (v36 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v38 = (char *)qword_1C01F7420;
        v39 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v40 = (unsigned __int64)v37 << 6;
        v41 = &v38[v40];
        *((_QWORD *)SpinLock + 65) = 0LL;
        if ( *((_QWORD *)v41 + 1) )
        {
          **((_QWORD **)v41 + 2) = v39;
          v41 = (char *)qword_1C01F7420 + v40;
        }
        else
        {
          *((_QWORD *)v41 + 1) = v39;
        }
        *((_QWORD *)v41 + 2) = v39;
        if ( !*(_DWORD *)v41 )
        {
          MicrosecondCount = TcpQueryMicrosecondCount(v37, 0);
          TcpDeferExecution(MicrosecondCount / 0x3E8, v37);
        }
      }
    }
    if ( (SpinLock[153] & 0x2000) != 0 )
    {
      v43 = *v5;
      v44 = 0;
      if ( SystemHasMemoryAvailable )
      {
        v45 = *((_BYTE *)SpinLock + 598);
        if ( v45 )
        {
          v46 = SpinLock[39];
          v47 = SpinLock[37] & ~((v45 << 10) - 1);
          if ( *((_QWORD *)SpinLock + 35) < (unsigned __int64)v46 >> 1 )
            goto LABEL_99;
          v48 = SpinLock[48];
          v49 = v45 >> 2;
          if ( v48 < v49 + v46 && (v48 >= SpinLock[49] || v48 < v46 - v49) )
            goto LABEL_99;
          if ( v46 >= v47 )
            goto LABEL_99;
          SpinLock[39] = v47;
        }
        else
        {
          if ( *((_BYTE *)SpinLock + 161) >= 0xFu )
            goto LABEL_99;
          v50 = SpinLock[37];
          do
          {
            v51 = *((unsigned __int8 *)SpinLock + 161);
            v52 = TcpBackLogRange[v51];
            if ( v50 < v52 )
              break;
            if ( *((_QWORD *)SpinLock + 35) < (unsigned __int64)v52 >> 1 )
              break;
            v53 = SpinLock[48];
            if ( v53 < v52 + (v52 >> 2) && (v53 >= SpinLock[49] || v53 < v52 - (v52 >> 2)) )
              break;
            v54 = v51 + 1;
            v44 = 1;
            *((_BYTE *)SpinLock + 161) = v54;
          }
          while ( v54 < 0xFu );
          if ( !v44 )
            goto LABEL_99;
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
        {
          v288[0] = SpinLock;
          v288[1] = 0LL;
          v55 = TcpComputeBacklogTcbSend((__int64)SpinLock);
          LODWORD(v251) = SpinLock[49];
          McTemplateK0qqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_CHANGE_ISB,
            (unsigned int)v288,
            v55,
            SpinLock[48],
            v56,
            SpinLock[70],
            v251);
        }
        SpinLock[29] |= 0x40000u;
        TcpTcbDelay((__int64)SpinLock, v43);
      }
    }
LABEL_99:
    if ( !*((_DWORD *)v7 + 11) )
    {
      v57 = (unsigned int)*v5;
      v58 = v5[1];
      v59 = *((_DWORD *)v7 + 8);
      if ( (*((_BYTE *)SpinLock + 602) & 8) != 0 )
      {
        v60 = SpinLock[143];
        *((_BYTE *)SpinLock + 562) = 0;
        v61 = *((_QWORD *)SpinLock + 7);
        v62 = v60 + v58;
        if ( v60 + v58 != SpinLock[207] )
        {
          if ( !v62 )
            v62 = 1;
          SpinLock[207] = v62;
          v63 = SpinLock[202];
          if ( !v63 || v62 - v63 < 0 )
          {
            v64 = TcpGetAndWriteLockPartitionAtDpcLevel(v61, &LockHandle);
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v64[3]) )
              RtlResumeTimerWheel(v64[3], v58);
            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v64[3], SpinLock + 198) )
              TcpPartitionUpdateNextExpirationTick((__int64)v64, SpinLock[202]);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
        }
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v65 = 2;
          v66 = &TimerTable[51 * v57];
          v67 = *((_WORD *)v66 + 16);
          if ( v67 )
            v65 = v67 - 1;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
          {
            v289[1] = 0LL;
            v289[0] = SpinLock;
            McTemplateK0pqqqxxii(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              51 * v57 + v65,
              (unsigned int)v289,
              (_DWORD)SpinLock,
              4,
              v60,
              v57,
              v66[3],
              v66[2],
              TimerTable[51 * v57 + 5 + v65],
              TimerTable[51 * v57 + 8 + v65]);
          }
        }
        if ( (SpinLock[153] & 0x80u) == 0 )
        {
          v68 = *((_QWORD *)SpinLock + 3);
          if ( !v68
            || (v69 = *((_QWORD *)SpinLock + 85)) == 0
            || (v70 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v68 + 32) != (_DWORD)v70)
            || *(_DWORD *)(v69 + 24) != (_DWORD)v70 )
          {
            SpinLock[29] |= 0x80000u;
            if ( (SpinLock[29] & 0x2000000) == 0 )
            {
              _InterlockedIncrement(SpinLock + 26);
              v71 = (char *)qword_1C01F7420;
              v72 = (PKSPIN_LOCK)(SpinLock + 130);
              SpinLock[29] |= 0x2000000u;
              v73 = &v71[64 * v57];
              *((_QWORD *)SpinLock + 65) = 0LL;
              if ( *((_QWORD *)v73 + 1) )
              {
                **((_QWORD **)v73 + 2) = v72;
                v73 = (char *)qword_1C01F7420 + 64 * v57;
              }
              else
              {
                *((_QWORD *)v73 + 1) = v72;
              }
              v4 = *(_DWORD *)v73 == 0;
              *((_QWORD *)v73 + 2) = v72;
              if ( v4 )
              {
                v74 = TcpQueryMicrosecondCount(v57, 0);
                TcpDeferExecution(v74 / 0x3E8, (unsigned int)v57);
              }
            }
          }
        }
        v7 = v258;
      }
      else if ( (SpinLock[153] & 0x400) != 0 )
      {
        TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
      }
      SpinLock[153] &= ~0x400u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v290[1] = 0LL;
        v290[0] = SpinLock;
        McTemplateK0pqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
          (unsigned int)v290,
          (_DWORD)SpinLock,
          0,
          v59);
      }
      v75 = *v7;
      v76 = *v257;
      v77 = *(_QWORD *)(*v7 + 8);
      v78 = (unsigned __int64)*v257 << 6;
      v79 = (char *)qword_1C01F7420 + v78;
      if ( *(_QWORD *)((char *)qword_1C01F7420 + v78 + 40) )
      {
        **((_QWORD **)v79 + 6) = v77;
        v79 = (char *)qword_1C01F7420 + v78;
      }
      else
      {
        *((_QWORD *)v79 + 5) = v77;
      }
      v4 = *(_DWORD *)v79 == 0;
      *((_QWORD *)v79 + 6) = v77;
      if ( v4 )
      {
        v80 = TcpQueryMicrosecondCount(v76, 0);
        TcpDeferExecution(v80 / 0x3E8, v76);
      }
      *(_QWORD *)(v75 + 8) = 0LL;
      *v7 = 0LL;
      return;
    }
    goto LABEL_164;
  }
  if ( v20 != v21 || !*((_DWORD *)v7 + 11) )
    return;
  v81 = *((_DWORD *)v7 + 8);
  v82 = SpinLock[35];
  v83 = *((_DWORD *)v7 + 10);
  if ( v81 - v82 > 0 )
    goto LABEL_151;
  if ( v81 == v82 )
  {
    v84 = SpinLock[37];
    if ( v83 == v84 )
    {
      if ( !v83 )
      {
LABEL_151:
        v85 = SpinLock[38];
        SpinLock[37] = v83;
        if ( v83 > v85 )
          v85 = v83;
        SpinLock[35] = v81;
        v4 = (SpinLock[146] & 0x10) == 0;
        SpinLock[38] = v85;
        if ( !v4 )
        {
          v86 = *(unsigned int **)(*((_QWORD *)SpinLock + 86) + 32LL);
          if ( *v86 > v83 )
            *v86 = v83;
        }
      }
    }
    else
    {
      SpinLock[35] = v82 - 1;
      if ( v83 > v84 )
        goto LABEL_151;
    }
  }
  if ( *((_QWORD *)SpinLock + 35) || (TcpThFlags[SpinLock[27]] & 3) != 0 )
  {
    v87 = SpinLock[29] | 0x10000;
    SpinLock[29] = v87;
    v88 = *v5;
    if ( (v87 & 0x2000000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v89 = (char *)qword_1C01F7420;
      v90 = (PKSPIN_LOCK)(SpinLock + 130);
      SpinLock[29] |= 0x2000000u;
      v91 = (unsigned __int64)v88 << 6;
      v92 = &v89[v91];
      *((_QWORD *)SpinLock + 65) = 0LL;
      if ( *((_QWORD *)v92 + 1) )
      {
        **((_QWORD **)v92 + 2) = v90;
        v92 = (char *)qword_1C01F7420 + v91;
      }
      else
      {
        *((_QWORD *)v92 + 1) = v90;
      }
      *((_QWORD *)v92 + 2) = v90;
      if ( !*(_DWORD *)v92 )
      {
        v93 = TcpQueryMicrosecondCount(v88, 0);
        TcpDeferExecution(v93 / 0x3E8, v88);
      }
    }
  }
LABEL_164:
  if ( *((_DWORD *)v7 + 8) + *((_DWORD *)v7 + 11) - SpinLock[89] > 0 && (SpinLock[153] & 0x80u) == 0 )
  {
    v94 = *((_QWORD *)SpinLock + 3);
    SpinLock[89] = SpinLock[86] + SpinLock[90];
    if ( !v94
      || (v95 = *((_QWORD *)SpinLock + 85)) == 0
      || (v96 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v94 + 32) != (_DWORD)v96)
      || *(_DWORD *)(v95 + 24) != (_DWORD)v96 )
    {
      v97 = SpinLock[29] | 0x80000;
      SpinLock[29] = v97;
      v98 = *v5;
      if ( (v97 & 0x2000000) == 0 )
      {
        _InterlockedIncrement(SpinLock + 26);
        v99 = (char *)qword_1C01F7420;
        v100 = (PKSPIN_LOCK)(SpinLock + 130);
        SpinLock[29] |= 0x2000000u;
        v101 = (unsigned __int64)v98 << 6;
        v102 = &v99[v101];
        *((_QWORD *)SpinLock + 65) = 0LL;
        if ( *((_QWORD *)v102 + 1) )
        {
          **((_QWORD **)v102 + 2) = v100;
          v102 = (char *)qword_1C01F7420 + v101;
        }
        else
        {
          *((_QWORD *)v102 + 1) = v100;
        }
        *((_QWORD *)v102 + 2) = v100;
        if ( !*(_DWORD *)v102 )
        {
          v103 = TcpQueryMicrosecondCount(v98, 0);
          TcpDeferExecution(v103 / 0x3E8, v98);
        }
      }
    }
    if ( (SpinLock[153] & 0x7000000u) < 0x7000000 )
      SpinLock[153] ^= (SpinLock[153] ^ (SpinLock[153] + 0x1000000)) & 0x7000000;
    if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 160LL) == 2 )
    {
      if ( (unsigned __int8)OlmIsFirstRcvRoundComplete(SpinLock) )
      {
        if ( ((SpinLock[133] + ((unsigned int)SpinLock[132] >> 3)) & 0xFFFFFC00) <= 0x5000 )
          OlmSetConnectionOffloadCandidate();
      }
      else
      {
        OlmSetFirstRcvRoundComplete();
      }
    }
  }
  v104 = *(_QWORD *)(*v7 + 8);
  *(_QWORD *)(*v7 + 8) = 0LL;
  if ( (SpinLock[153] & 0x1000) != 0 )
  {
    v261 = v5[1];
    v259 = *v5;
    v105 = *((unsigned int *)v7 + 11);
    v106 = &v267;
    v264 = &v267;
    v263 = v105;
    v267 = v104;
    v255 = 0;
    v256[0] = 0;
    do
    {
      if ( (*(_DWORD *)(v104 + 136) & 0x10000000) != 0 )
      {
        v106 = (__int64 *)v104;
      }
      else
      {
        v107 = NetioAllocateAndReferenceCopyNetBufferListEx(v104, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
        v108 = v107;
        if ( !v107 )
        {
          v7 = v258;
          v5 = (int *)v257;
          goto LABEL_229;
        }
        NetioCopyNetBufferListInformation(v107, v104);
        v109 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v110 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
        v111 = *((_WORD *)SpinLock + 57);
        v112 = *((_WORD *)SpinLock + 56);
        v113 = (char *)v109[2];
        v114 = *v109;
        LOWORD(v260) = v111;
        v252 = v112;
        v266 = qword_1C01F6D20;
        v115 = **(char ***)(v114 + 16);
        v116 = *(_DWORD *)(*(_QWORD *)(v104 + 8) + 24LL);
        v117 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
        if ( qword_1C01F6D20 )
        {
          if ( *((_WORD *)SpinLock + 309) == 2 )
          {
            if ( v117 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v117);
              v110 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v266;
              v111 = v260;
              v112 = v252;
              v268[0] = ProcessId;
            }
            else
            {
              v268[0] = 0;
            }
            v268[3] = *(_DWORD *)v115;
            v119 = *(_DWORD *)v113;
            v268[1] = v116;
            v268[2] = v119;
            v269 = v111;
            v270 = v112;
            v272 = 0LL;
            v271 = 0;
            v110(1554LL, v268, 32LL, 0LL);
          }
          else
          {
            v120 = 1554;
            if ( dword_1C01F69D0 == 6 )
              v120 = 1570;
            if ( v117 )
            {
              v121 = (unsigned int)PsGetProcessId(v117);
              v110 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v266;
              v111 = v260;
              v112 = v252;
              v280[0] = v121;
            }
            else
            {
              v280[0] = 0;
            }
            v280[1] = v116;
            v122 = v115 - v281;
            v123 = v281;
            v124 = 4LL;
            v125 = v113 - v281;
            do
            {
              *v123 = *(_DWORD *)((char *)v123 + v122);
              *(v123 - 4) = *(_DWORD *)((char *)v123 + v125);
              ++v123;
              --v124;
            }
            while ( v124 );
            v282 = v111;
            v283 = v112;
            v285 = 0LL;
            v284 = 0;
            v110(v120, v280, 56LL, 0LL);
            v106 = v264;
          }
        }
        if ( *(int *)(v104 + 136) >= 0 )
          *(_DWORD *)(v108 + 136) &= ~0x80000000;
        else
          *(_DWORD *)(v108 + 136) |= 0x80000000;
        *v106 = v108;
        *(_QWORD *)v108 = *(_QWORD *)v104;
        *(_QWORD *)v104 = 0LL;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v127 = (unsigned __int64)LockArray_high << 6;
        v128 = (char *)qword_1C01F7420 + v127;
        if ( *(_QWORD *)((char *)qword_1C01F7420 + v127 + 40) )
        {
          **((_QWORD **)v128 + 6) = v104;
          v128 = (char *)qword_1C01F7420 + v127;
        }
        else
        {
          *((_QWORD *)v128 + 5) = v104;
        }
        v4 = *(_DWORD *)v128 == 0;
        *((_QWORD *)v128 + 6) = v104;
        if ( v4 )
        {
          v129 = TcpQueryMicrosecondCount(LockArray_high, 0);
          TcpDeferExecution(v129 / 0x3E8, LockArray_high);
        }
        v106 = (__int64 *)v108;
      }
      v104 = *v106;
      v264 = v106;
    }
    while ( v104 );
    v130 = v263;
    *((_QWORD *)SpinLock + 57) += v263;
    _InterlockedIncrement(SpinLock + 26);
    v131 = *((_QWORD *)SpinLock + 83);
    v132 = 0;
    v133 = v267;
    if ( (*(_DWORD *)(v131 + 32) & 0x200) != 0
      || (v132 = InitializeEndpointContextFromParentContext(*((_QWORD *)SpinLock + 83)), v132 >= 0) )
    {
      v134 = WfpStreamInspectReceive(v131, 0LL, v133, v106, v130, &v255, v256);
    }
    else
    {
      v134 = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    {
      LODWORD(v251) = v132;
      v291[1] = 0LL;
      v291[0] = SpinLock;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v291,
        (_DWORD)SpinLock,
        v131,
        3,
        v134,
        v251);
    }
    if ( v255 )
      SpinLock[153] &= ~0x1000u;
    if ( v134 == 1 )
    {
      v135 = v263;
      v136 = v261;
      v137 = v259;
      *((_QWORD *)SpinLock + 57) -= v263;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v135, v137, v136);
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
    else if ( v134 )
    {
      if ( v256[0] )
      {
        v140 = v263;
        if ( v263 )
        {
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v263);
          SpinLock[29] |= 0x800u;
          *((_QWORD *)SpinLock + 58) += v140;
          if ( !TcpExpectedReceiveNext(SpinLock) )
            TcpDelayOrScheduleAck(v141, (unsigned int)v259, (unsigned int)v261, 1LL);
        }
      }
      else
      {
        v142 = *((_WORD *)SpinLock + 236);
        if ( v142 != -1 )
          *((_WORD *)SpinLock + 236) = v142 + 1;
      }
    }
    else
    {
      *((_QWORD *)SpinLock + 57) -= v263;
      SpinLock[29] |= 0x400u;
      TcpAbortTcbDelivery((__int64)SpinLock, -1073741790);
      TcpDereferenceTcb((__int64)SpinLock);
    }
    v7 = v258;
    v5 = (int *)v257;
  }
  else
  {
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, *((unsigned int *)v7 + 11), *v5, v5[1]);
  }
LABEL_229:
  if ( (SpinLock[29] & 4) == 0 )
    goto LABEL_429;
  v138 = (_QWORD *)*((_QWORD *)SpinLock + 60);
  if ( v138 )
    v139 = v138[4] + v138[9] + v138[10];
  else
    v139 = 0LL;
  if ( *((_QWORD *)SpinLock + 51) + *((_QWORD *)SpinLock + 56) + *((_QWORD *)SpinLock + 57) + v139 )
    goto LABEL_338;
  v143 = *((unsigned __int16 *)v7 + 26);
  v144 = v5[1];
  v145 = *v5;
  v253 = v144;
  v260 = *v5;
  if ( !v143 )
    goto LABEL_338;
  while ( 1 )
  {
    --v143;
    v4 = (*((_BYTE *)SpinLock + 168))++ == 0xFF;
    v146 = *((_BYTE *)SpinLock + 168);
    v259 = v143;
    if ( v4 )
    {
      *((_BYTE *)SpinLock + 168) = -1;
      goto LABEL_326;
    }
    if ( v146 == *((_BYTE *)SpinLock + 595) )
      break;
    if ( v146 == 1 )
    {
      v147 = *((unsigned __int16 *)SpinLock + 296);
      v148 = *((_QWORD *)SpinLock + 7);
      v261 = v147;
      v149 = v147 + v144;
      if ( v147 + v144 != SpinLock[205] )
      {
        if ( !v149 )
          v149 = 1;
        SpinLock[205] = v149;
        v150 = SpinLock[202];
        if ( !v150 || v149 - v150 < 0 )
        {
          v151 = PartitionMask;
          v152 = v148;
          v153 = (char *)PartitionTable + 152 * (v148 & (unsigned __int16)PartitionMask);
          v154 = *(PKSPIN_LOCK *)v153;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v153, &v277);
          v155 = 0;
          if ( *((int *)v154 + 2) >= 0 )
          {
            v156 = v154 + 8;
            do
            {
              while ( *v156 )
                ;
              ++v155;
              v156 += 16;
            }
            while ( v155 <= *((_DWORD *)v154 + 2) );
          }
          if ( v151 != PartitionMask )
          {
            do
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v277);
              v157 = PartitionMask;
              v153 = (char *)PartitionTable + 152 * (unsigned __int16)(v152 & PartitionMask);
              RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v153, &v277);
            }
            while ( v157 != PartitionMask );
          }
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v153 + 3)) )
            RtlResumeTimerWheel(*((_QWORD *)v153 + 3), v144);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v153 + 3), SpinLock + 198) )
          {
            v158 = SpinLock[202];
            if ( (_DWORD)v158 )
            {
              v159 = *((_DWORD *)v153 + 34);
              if ( !v159 || (int)v158 - v159 < 0 )
              {
                *((_DWORD *)v153 + 34) = v158;
                v160 = (v153 - (_BYTE *)PartitionTable) / 152;
                v161 = &TimerTable[51 * ((unsigned int)v160 % KeQueryActiveProcessorCountEx(0xFFFFu))];
                KeAcquireSpinLockAtDpcLevel(v161);
                if ( (v161[1] & 8) != 0 )
                {
                  v162 = *((_DWORD *)v161 + 87);
                  v163 = 0;
                  if ( !v162 || (int)v158 - v162 < 0 )
                  {
                    *((_DWORD *)v161 + 87) = v158;
                    v163 = 1;
                  }
                  v164 = HIDWORD(KeGetPcr()[1].LockArray);
                  if ( (TcpStartedModules & 0x100) != 0 )
                  {
                    v166 = &TimerTable[51 * v164];
                    v167 = MEMORY[0xFFFFF78000000008];
                    if ( MEMORY[0xFFFFF78000000008] != v166[3] )
                    {
                      v168 = KeQueryPerformanceCounter(&PerformanceFrequency);
                      v169 = PerformanceFrequency;
                      v170 = v168;
                      v171 = *((_WORD *)v166 + 16);
                      v172 = ((1000000 * HIDWORD(v168.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                           + (((1000000 * HIDWORD(v168.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + 1000000LL * v168.LowPart)
                           / PerformanceFrequency.QuadPart;
                      v173 = 2;
                      if ( v171 )
                        v173 = v171 - 1;
                      if ( (__int64)(v166[v173 + 5] - v170.QuadPart) <= 0 )
                        v166[v171 + 5] = v170.QuadPart;
                      else
                        v166[v171 + 5] = v166[v173 + 5];
                      if ( (__int64)(v166[v173 + 11] - v172) <= 0 )
                      {
                        v166[v171 + 11] = v172;
                      }
                      else
                      {
                        v166[v171 + 11] = v166[v173 + 11];
                        v172 = v166[v173 + 11];
                      }
                      v166[v171 + 8] = v169.QuadPart;
                      v166[v171 + 14] = v167;
                      v174 = *((_WORD *)v166 + 16) + 1;
                      v166[2] = v172;
                      v166[3] = v167;
                      *((_WORD *)v166 + 16) = v174 % 3u;
                    }
                    v165 = v166[2];
                  }
                  else
                  {
                    v165 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                  }
                  v175 = v165 / 0x3E8;
                  if ( v163 )
                  {
LABEL_288:
                    v176 = *((_WORD *)v161 + 4);
                    if ( (v176 & 2) != 0 )
                      goto LABEL_315;
                    if ( (v176 & 4) != 0 )
                    {
                      v187 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_315;
                      }
                      v188 = (char *)v161
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v161 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v189 = 11LL;
                    }
                    else
                    {
                      *((_WORD *)v161 + 4) = v176 | 4;
                      v177 = v175 + 10;
                      if ( (_DWORD)v175 == -10 )
                        v177 = 1;
                      *((_DWORD *)v161 + 87) = v177;
                      v178 = v161[18];
                      QuadPart = 0LL;
                      v179 = *((_DWORD *)v161 + 87);
                      if ( v179 )
                      {
                        v181 = *((_WORD *)v161 + 4);
                        if ( (v181 & 1) != 0 )
                          *((_WORD *)v161 + 4) = v181 & 0xFFFE;
                        v182 = v179 - v175;
                        if ( v182 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v182;
                        v183 = QuadPart + MEMORY[0xFFFFF78000000008];
                        v184.QuadPart = -QuadPart;
                        QuadPart = v184.QuadPart;
                        v161[20] = v184.QuadPart;
                        v161[18] = v183;
                        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                        v4 = (v161[1] & 8) == 0;
                        v161[19] = UnbiasedInterruptTime;
                        v186 = 1;
                        if ( v4 )
                          v186 = 100;
                        KeSetTimerEx((PKTIMER)(v161 + 31), v184, v186, (PKDPC)(v161 + 23));
                      }
                      else
                      {
                        v180 = *((_WORD *)v161 + 4);
                        if ( (v180 & 1) == 0 )
                        {
                          *((_WORD *)v161 + 4) = v180 | 1;
                          KeCancelTimer((PKTIMER)(v161 + 31));
                        }
                      }
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
                        McTemplateK0qqqqqxxiq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          ((char *)v161 - (char *)TimerTable) / 408,
                          (*((unsigned __int16 *)v161 + 4) >> 3) & 1,
                          1,
                          HIDWORD(KeGetPcr()[1].LockArray),
                          ((char *)v161 - (char *)TimerTable) / 408,
                          v175,
                          *((_DWORD *)v161 + 87),
                          v178,
                          v161[18],
                          QuadPart,
                          (v161[1] & 8) != 0);
                      v187 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                      {
                        goto LABEL_315;
                      }
                      v188 = (char *)v161
                           - (char *)TimerTable
                           + ((unsigned __int128)(((char *)v161 - (char *)TimerTable)
                                                * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                      v189 = 10LL;
                    }
                    WPP_SF_Dd(
                      *((_QWORD *)v187 + 3),
                      v189,
                      &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                      ((unsigned __int64)v188 >> 63) + (v188 >> 8),
                      v175);
                    goto LABEL_315;
                  }
                  if ( 10000 * (v158 - (unsigned int)v175) < (__int64)(v161[19]
                                                                     - v161[20]
                                                                     - KeQueryUnbiasedInterruptTime()) )
                  {
                    ++*((_DWORD *)v161 + 42);
                    goto LABEL_288;
                  }
LABEL_315:
                  v144 = v253;
                }
                KeReleaseSpinLockFromDpcLevel(v161);
              }
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v277);
          LOBYTE(v147) = v261;
          v143 = v259;
          v145 = v260;
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v190 = 51LL * v145;
        v191 = TimerTable[v190 + 4];
        v192 = v191 ? v191 - 1 : 2;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
        {
          v292[0] = SpinLock;
          v292[1] = 0LL;
          McTemplateK0pqqqxxii(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            51 * v145 + v192,
            (unsigned int)v292,
            (_DWORD)SpinLock,
            2,
            v147,
            v145,
            TimerTable[v190 + 3],
            TimerTable[v190 + 2],
            TimerTable[51 * v145 + 5 + v192],
            TimerTable[51 * v145 + 8 + v192]);
        }
      }
    }
LABEL_326:
    if ( !v143 )
      goto LABEL_338;
  }
  v193 = SpinLock[29] | 0x8000;
  SpinLock[29] = v193;
  if ( (v193 & 0x2000000) == 0 )
  {
    _InterlockedIncrement(SpinLock + 26);
    v194 = (char *)qword_1C01F7420;
    v195 = (PKSPIN_LOCK)(SpinLock + 130);
    SpinLock[29] |= 0x2000000u;
    v196 = (unsigned __int64)v145 << 6;
    v197 = &v194[v196];
    *((_QWORD *)SpinLock + 65) = 0LL;
    if ( *((_QWORD *)v197 + 1) )
    {
      **((_QWORD **)v197 + 2) = v195;
      v197 = (char *)qword_1C01F7420 + v196;
    }
    else
    {
      *((_QWORD *)v197 + 1) = v195;
    }
    v4 = *(_DWORD *)v197 == 0;
    *((_QWORD *)v197 + 2) = v195;
    if ( v4 )
    {
      v198 = TcpQueryMicrosecondCount(v145, 0);
      TcpDeferExecution(v198 / 0x3E8, v145);
    }
  }
  if ( v143 )
  {
    v199 = *((unsigned __int8 *)SpinLock + 168);
    if ( (unsigned int)(v143 + v199) <= 0xFF )
      *((_BYTE *)SpinLock + 168) = v199 + v143;
    else
      *((_BYTE *)SpinLock + 168) = -1;
  }
LABEL_338:
  v200 = v258;
  v201 = v257;
  v202 = *((_DWORD *)v258 + 11);
  v203 = *((_DWORD *)v258 + 8);
  v204 = *v257;
  v205 = v257[1];
  v254 = v202;
  if ( (*((_BYTE *)SpinLock + 602) & 8) != 0 )
  {
    v206 = SpinLock[143];
    *((_BYTE *)SpinLock + 562) = 0;
    v207 = *((_QWORD *)SpinLock + 7);
    v208 = v205 + v206;
    if ( v205 + v206 != SpinLock[207] )
    {
      if ( !v208 )
        v208 = 1;
      SpinLock[207] = v208;
      v209 = SpinLock[202];
      if ( !v209 || v208 - v209 < 0 )
      {
        v210 = TcpGetAndWriteLockPartitionAtDpcLevel(v207, &v279);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v210[3]) )
          RtlResumeTimerWheel(v210[3], v205);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v210[3], SpinLock + 198) )
          TcpPartitionUpdateNextExpirationTick((__int64)v210, SpinLock[202]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v279);
        v200 = v258;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v211 = TimerTable[51 * v204 + 4];
      v212 = v211 ? v211 - 1 : 2;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
      {
        v293[1] = 0LL;
        v293[0] = SpinLock;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          51 * v204 + v212,
          (unsigned int)v293,
          (_DWORD)SpinLock,
          4,
          v206,
          v204,
          TimerTable[51 * v204 + 3],
          TimerTable[51 * v204 + 2],
          TimerTable[51 * v204 + 5 + v212],
          TimerTable[51 * v204 + 8 + v212]);
      }
    }
    if ( (SpinLock[153] & 0x80u) == 0 )
    {
      v213 = *((_QWORD *)SpinLock + 3);
      if ( !v213
        || (v214 = *((_QWORD *)SpinLock + 85)) == 0
        || (v215 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v213 + 32) != (_DWORD)v215)
        || *(_DWORD *)(v214 + 24) != (_DWORD)v215 )
      {
        SpinLock[29] |= 0x80000u;
        if ( (SpinLock[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v216 = (char *)qword_1C01F7420;
          v217 = (PKSPIN_LOCK)(SpinLock + 130);
          SpinLock[29] |= 0x2000000u;
          v218 = &v216[64 * v204];
          *((_QWORD *)SpinLock + 65) = 0LL;
          if ( *((_QWORD *)v218 + 1) )
          {
            **((_QWORD **)v218 + 2) = v217;
            v218 = (char *)qword_1C01F7420 + 64 * v204;
          }
          else
          {
            *((_QWORD *)v218 + 1) = v217;
          }
          v4 = *(_DWORD *)v218 == 0;
          *((_QWORD *)v218 + 2) = v217;
          if ( v4 )
          {
            v219 = TcpQueryMicrosecondCount(v204, 0);
            TcpDeferExecution(v219 / 0x3E8, (unsigned int)v204);
          }
        }
      }
    }
    v201 = v257;
LABEL_369:
    LOBYTE(v202) = v254;
  }
  else if ( (SpinLock[153] & 0x400) != 0 )
  {
    TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
    goto LABEL_369;
  }
  SpinLock[153] &= ~0x400u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v294[1] = 0LL;
    v294[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE,
      (unsigned int)v294,
      (_DWORD)SpinLock,
      v202,
      v203);
  }
  if ( (SpinLock[146] & 0x100) != 0 )
  {
    v220 = HIDWORD(KeGetPcr()[1].LockArray);
    v221 = *((_DWORD *)v200 + 11);
    v222 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 64LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v224 = &TimerTable[51 * v220];
      v225 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v224[3] )
      {
        v226 = KeQueryPerformanceCounter(&v275);
        v227 = v275;
        v228 = v226;
        v229 = *((_WORD *)v224 + 16);
        v230 = ((1000000 * HIDWORD(v226.QuadPart) / (unsigned __int64)v275.QuadPart) << 32)
             + (((1000000 * HIDWORD(v226.QuadPart) % (unsigned __int64)v275.QuadPart) << 32) + 1000000LL * v226.LowPart)
             / v275.QuadPart;
        v231 = 2;
        if ( v229 )
          v231 = v229 - 1;
        if ( (__int64)(v224[v231 + 5] - v228.QuadPart) <= 0 )
          v224[v229 + 5] = v228.QuadPart;
        else
          v224[v229 + 5] = v224[v231 + 5];
        if ( (__int64)(v224[v231 + 11] - v230) <= 0 )
        {
          v224[v229 + 11] = v230;
        }
        else
        {
          v224[v229 + 11] = v224[v231 + 11];
          v230 = v224[v231 + 11];
        }
        v224[v229 + 8] = v227.QuadPart;
        v224[v229 + 14] = v225;
        v232 = *((_WORD *)v224 + 16) + 1;
        v224[2] = v230;
        v224[3] = v225;
        *((_WORD *)v224 + 16) = v232 % 3u;
      }
      v223 = v224[2];
    }
    else
    {
      LODWORD(v223) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        29LL,
        &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
        SpinLock,
        v221);
    }
    TcpBwManageTrackedData(SpinLock, v222, (unsigned int)v223);
    if ( (SpinLock[146] & 0x100) != 0 )
      *(_DWORD *)(*(_QWORD *)(v222 + 32) + 4LL * *(unsigned __int8 *)(v222 + 17)) += v221;
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v234 = MEMORY[0xFFFFF78000000008];
    v235 = &TimerTable[51 * *v201];
    if ( MEMORY[0xFFFFF78000000008] != v235[3] )
    {
      v236 = KeQueryPerformanceCounter(&v276);
      v237 = v276;
      v238 = v236;
      v239 = *((_WORD *)v235 + 16);
      v240 = ((1000000 * HIDWORD(v236.QuadPart) / (unsigned __int64)v276.QuadPart) << 32)
           + (((1000000 * HIDWORD(v236.QuadPart) % (unsigned __int64)v276.QuadPart) << 32) + 1000000LL * v236.LowPart)
           / v276.QuadPart;
      v241 = 2;
      if ( v239 )
        v241 = v239 - 1;
      if ( (__int64)(v235[v241 + 5] - v238.QuadPart) <= 0 )
        v235[v239 + 5] = v238.QuadPart;
      else
        v235[v239 + 5] = v235[v241 + 5];
      if ( (__int64)(v235[v241 + 11] - v240) <= 0 )
      {
        v235[v239 + 11] = v240;
      }
      else
      {
        v235[v239 + 11] = v235[v241 + 11];
        v240 = v235[v241 + 11];
      }
      v235[v239 + 8] = v237.QuadPart;
      v235[v239 + 14] = v234;
      v242 = *((_WORD *)v235 + 16) + 1;
      v235[2] = v240;
      v235[3] = v234;
      *((_WORD *)v235 + 16) = v242 % 3u;
    }
    v233 = v235[2];
  }
  else
  {
    LODWORD(v233) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v243 = *((_WORD *)SpinLock + 292);
  if ( (v243 & 0x200) == 0 )
  {
    v244 = *((_BYTE *)SpinLock + 601) & 2;
    if ( !v244 || (SpinLock[151] & 0x40) != 0 )
    {
      v245 = SpinLock[92];
      if ( (unsigned int)v233 >= v245 || v245 - (unsigned int)v233 > 0x7FFFFFFF )
      {
        if ( TcpRcvWndGlobals )
        {
          v246 = SpinLock[142];
          if ( (0xFFFF << *((_BYTE *)SpinLock + 609)) - v246 >= SpinLock[41] )
          {
            if ( (v243 & 0x40) == 0 || (v247 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 48LL) + 4LL)) == 0 )
              v247 = SpinLock[132];
            v248 = SpinLock[91];
            v249 = v247 >> 3;
            if ( v248 && SpinLock[86] - v248 > 0 )
            {
              *(_QWORD *)(SpinLock + 91) = 0LL;
              TcpBeginTcbRcvWndTuning(SpinLock, (unsigned int)v233, v249);
            }
            else if ( (unsigned int)v249 < 0x3E8 )
            {
              if ( (*((_WORD *)SpinLock + 61) & 0x100) == 0 && !v244 && (SpinLock[153] & 1) != 0 )
                TcpIncreaseRttRestrictedTcbRcvWnd(SpinLock);
            }
            else
            {
              SpinLock[91] = SpinLock[86] + ((unsigned int)(3 * v246) >> 2);
              SpinLock[92] = v233 + v249;
            }
          }
        }
      }
    }
  }
LABEL_429:
  *v258 = 0LL;
}
