/*
 * XREFs of TcpTcbSend @ 0x1C00293F0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006DE90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0079E68 (TcpRecordLimitOnTcbSend.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C00C0A88 (Template_pqqqqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpComputePace @ 0x1C011990C (TcpComputePace.c)
 *     TcpHeaderSizeForSynSend @ 0x1C0119E14 (TcpHeaderSizeForSynSend.c)
 *     Template_pqpqqp @ 0x1C011ACE4 (Template_pqpqqp.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

char __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, unsigned int a4)
{
  PKSPIN_LOCK v4; // rsi
  PKSPIN_LOCK v5; // r8
  int v6; // ecx
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned __int8 v9; // r13
  _DWORD *v10; // rdx
  int v11; // r14d
  KSPIN_LOCK v12; // r12
  unsigned __int8 (__fastcall *v13)(KSPIN_LOCK, _QWORD); // rax
  unsigned __int64 v14; // r12
  unsigned __int8 v15; // al
  int v16; // r9d
  __int64 v17; // rdx
  KSPIN_LOCK v18; // rax
  __int16 v19; // ax
  unsigned int v20; // r15d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rbx
  unsigned int v26; // r12d
  unsigned int v27; // r13d
  char v28; // di
  __int64 v29; // r15
  int v30; // eax
  KSPIN_LOCK v31; // rcx
  int v32; // r10d
  int v33; // eax
  int TimerTcb; // eax
  KSPIN_LOCK v35; // rdx
  __int64 v36; // r8
  KSPIN_LOCK v37; // r12
  unsigned __int16 v38; // bx
  int v39; // r13d
  KSPIN_LOCK v40; // r14
  KSPIN_LOCK v41; // r15
  int v42; // edi
  _QWORD *v43; // rcx
  int v44; // edi
  bool v45; // zf
  __int64 v46; // rdx
  __int16 v47; // ax
  bool v48; // r14
  bool v49; // al
  bool v50; // bl
  int v51; // ebx
  unsigned int v52; // ecx
  bool v53; // cc
  int v54; // edx
  int v55; // ecx
  int v56; // r14d
  int v57; // eax
  int v58; // ecx
  __int64 v59; // rbx
  __int64 v60; // r9
  __int16 v61; // dx
  unsigned __int16 v62; // dx
  __int64 v63; // rcx
  PVOID v64; // r15
  char v65; // cl
  int v66; // eax
  char v67; // r10
  KSPIN_LOCK v68; // rdx
  int v69; // ecx
  int v70; // eax
  __int16 v71; // r15
  __int16 v72; // r14
  char *v73; // rdi
  PKSPIN_LOCK v74; // rbx
  int v75; // edx
  _DWORD *v76; // rcx
  __int16 v77; // bx
  __int64 v78; // r15
  int v79; // ecx
  __int64 v80; // rbx
  KSPIN_LOCK *v81; // r14
  int v82; // ecx
  char v83; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v85; // rdi
  KSPIN_LOCK *v86; // rdi
  KSPIN_LOCK v87; // rbx
  unsigned __int64 v88; // rdi
  __int16 v89; // ax
  int v90; // eax
  int v91; // ecx
  KSPIN_LOCK v92; // r15
  __int16 v93; // ax
  int v94; // ecx
  __int64 v95; // rax
  LARGE_INTEGER v96; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v98; // r8d
  int v99; // ecx
  PDEVICE_OBJECT v100; // r10
  __int64 v101; // r8
  __int64 v102; // rdx
  __int64 v103; // r9
  __int16 v104; // dx
  unsigned __int16 v105; // dx
  int v106; // eax
  _QWORD *v107; // rbx
  _QWORD *v108; // rax
  __int16 v109; // cx
  __int16 v110; // ax
  int v111; // ecx
  int v113; // edx
  KSPIN_LOCK v114; // rax
  int v115; // r9d
  unsigned int v116; // ecx
  int v117; // r8d
  unsigned int v118; // edx
  int v119; // [rsp+28h] [rbp-E0h]
  char v120; // [rsp+30h] [rbp-D8h]
  char v122; // [rsp+6Ah] [rbp-9Eh]
  __int16 v124; // [rsp+70h] [rbp-98h]
  char v125; // [rsp+70h] [rbp-98h]
  bool v126; // [rsp+74h] [rbp-94h]
  int v127; // [rsp+74h] [rbp-94h]
  unsigned __int8 v129; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v130; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v131; // [rsp+88h] [rbp-80h]
  KSPIN_LOCK v132; // [rsp+90h] [rbp-78h]
  __int64 QuadPart; // [rsp+98h] [rbp-70h]
  unsigned int v134; // [rsp+A0h] [rbp-68h] BYREF
  int v135; // [rsp+A4h] [rbp-64h] BYREF
  int v136; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v138; // [rsp+B8h] [rbp-50h]
  KSPIN_LOCK *v139; // [rsp+C0h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v140; // [rsp+C8h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v142[28]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v143[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v144[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _QWORD v145[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v146[2]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _QWORD v147[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _QWORD v148[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  _QWORD v149[2]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v150[24]; // [rsp+318h] [rbp+210h] BYREF

  v4 = SpinLock;
  v5 = 0LL;
  v139 = SpinLock;
  v6 = *((_DWORD *)SpinLock + 29);
  v129 = 0;
  P = 0LL;
  if ( (v6 & 0x400000) != 0 || (*((_WORD *)v4 + 305) & 0x1000) != 0 )
  {
    *((_DWORD *)v4 + 29) = v6 | 0x10000;
    KeReleaseSpinLock(v4, a2);
    return 0;
  }
  while ( 1 )
  {
    v7 = -1;
    v8 = *((int *)v4 + 27);
    *((_DWORD *)v4 + 29) &= ~0x10000u;
    v9 = TcpThFlags[v8];
    if ( (_DWORD)v8 == 3 )
    {
      if ( *((_DWORD *)v4 + 32) - *((_DWORD *)v4 + 31) > 0 )
        v9 &= ~2u;
    }
    else if ( (*((_BYTE *)v4 + 122) & 0x3E) == 0x18 )
    {
      v9 = 18;
    }
    v10 = (_DWORD *)v4[3];
    v122 = v9 & 1;
    LOBYTE(v11) = ((v9 & 1) != 0) + ((v9 & 2) != 0);
    LODWORD(v132) = *((_DWORD *)v4 + 32);
    v126 = v11;
    if ( v10[7] != *((_DWORD *)v4 + 43)
      || v10[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v10 + 8LL) + 20LL)
      || (*((_BYTE *)v4 + 606) & 1) != 0 && (*((_BYTE *)v4 + 122) & 0x3E) == 0 )
    {
      TcpUpdatePathInfoTcb(v4, v150);
      v5 = 0LL;
    }
    if ( *((_DWORD *)v4 + 27) == 2 )
    {
      v12 = 0LL;
      if ( (*((_BYTE *)v4 + 606) & 1) == 0 )
        goto LABEL_24;
      v13 = *(unsigned __int8 (__fastcall **)(KSPIN_LOCK, _QWORD))(*(_QWORD *)(v4[2] + 48) + 376LL);
      if ( !v13 || v13(v4[3], 0LL) )
      {
        P = v150;
        if ( v150[0] )
        {
          v15 = TcpHeaderSizeForSynSend(
                  (*((_BYTE *)v4 + 603) & 4) != 0,
                  (*((unsigned __int8 *)v4 + 601) >> 5) & 1,
                  (*((_BYTE *)v4 + 601) & 4) != 0,
                  0,
                  (__int64)v150);
          v12 = v4[35];
          v17 = (unsigned int)(v16 + 5);
          v18 = *((_DWORD *)v4 + 41) - (unsigned int)v15 + 20;
          if ( v12 > v18 )
            v12 = v18;
        }
        else
        {
          v17 = 4LL;
        }
        TcpTcbChangeFastopenState(v4, v17);
        v5 = 0LL;
LABEL_24:
        v14 = (unsigned __int8)v11 + v12;
        goto LABEL_29;
      }
      TcpTcbChangeFastopenState(v4, 19LL);
      v5 = 0LL;
      v14 = (unsigned __int8)v11;
    }
    else
    {
      v19 = *((_WORD *)v4 + 61) & 0x3E;
      if ( v19 == 4 )
      {
        P = (PVOID)v4[63];
        v4[63] = 0LL;
      }
      v14 = (unsigned __int8)v11;
      if ( v19 != 24 )
        v14 = v4[35] + (unsigned __int8)v11;
    }
LABEL_29:
    v20 = *((_DWORD *)v4 + 32) - *((_DWORD *)v4 + 31);
    if ( *((int *)v4 + 27) < 4 && (int)v20 > 0 )
      --v20;
    if ( (*((_DWORD *)v4 + 29) & 0x200000) == 0 || *((_DWORD *)v4 + 37) )
    {
      v23 = *((_DWORD *)v4 + 37);
      v24 = *((_DWORD *)v4 + 48);
      if ( v23 < v24 )
        v24 = *((_DWORD *)v4 + 37);
      if ( v20 > v24 || (v10 = 0LL, v130 = 0, (v21 = v24 - v20) == 0) )
      {
        v25 = 0LL;
        v131 = 0LL;
        if ( !v23 && (v4[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v4, v10, 0LL);
        goto LABEL_44;
      }
    }
    else
    {
      v21 = 1;
      v130 = 0;
    }
    if ( v20 <= v14 )
    {
      if ( v14 - v20 <= 0xFFFFFFFF )
        v7 = v14 - v20;
      v22 = v7;
      if ( v7 > v21 )
        v7 = v21;
    }
    else
    {
      v7 = 0;
      v22 = 0;
    }
    v48 = v22 > v21;
    if ( *((_DWORD *)v4 + 208) )
      TcpStopTimerTcbAndTraceInternal(v4, 5LL, 5LL);
    switch ( (*((unsigned __int8 *)v4 + 606) >> 1) & 3 )
    {
      case 0:
LABEL_91:
        v49 = 0;
        goto LABEL_92;
      case 1:
        if ( *((_DWORD *)v4 + 49) != -1
          || *((_DWORD *)v4 + 48) > 2 * *((_DWORD *)v4 + 41) * (unsigned int)*((unsigned __int16 *)v4 + 295) )
        {
          v50 = v48;
          goto LABEL_106;
        }
        goto LABEL_93;
      case 2:
        v49 = *((_DWORD *)v4 + 48) < *((_DWORD *)v4 + 49);
LABEL_92:
        v50 = v48;
        if ( !v49 )
          goto LABEL_106;
        goto LABEL_93;
    }
    if ( ((*((unsigned __int8 *)v4 + 606) >> 1) & 3) != 3 )
      goto LABEL_91;
LABEL_93:
    v50 = v48;
    if ( v7 >= 4 * *((_DWORD *)v4 + 41) && (unsigned __int8)TcpComputePace(v4, &v135, &v134) && v7 > v134 )
    {
      v7 = v134;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v144[1] = 0LL;
        v120 = *((_DWORD *)v4 + 37);
        v119 = *((_DWORD *)v4 + 48);
        v144[0] = v4;
        Template_pqqqqq(
          v134,
          (unsigned int)&TCP_PACING_SEND,
          (unsigned int)v144,
          (_DWORD)v4,
          v119,
          v120,
          v14,
          v20,
          v134);
      }
      v51 = a3;
      TcpStartTimerTcbAndTraceInternal((_DWORD)v4, 5, v135, a4, a3, 5);
LABEL_107:
      v5 = 0LL;
      v11 = (v9 & 2) != 0;
      v126 = (v9 & 2) != 0;
      goto LABEL_109;
    }
LABEL_106:
    v45 = !v50;
    v51 = a3;
    if ( !v45 )
      goto LABEL_107;
    LOBYTE(v11) = ((v9 & 1) != 0) + ((v9 & 2) != 0);
    v5 = 0LL;
LABEL_109:
    if ( !v7 )
    {
      v25 = 0LL;
      v131 = 0LL;
      goto LABEL_44;
    }
    if ( v7 < *((_DWORD *)v4 + 41) )
    {
      if ( v4[38] )
      {
        if ( v7 < v4[39] )
        {
          v52 = *((_DWORD *)v4 + 38);
          if ( v7 < v52 >> 1 && (*((_DWORD *)v4 + 29) & 0x200000) == 0 )
          {
            v53 = *((_DWORD *)v4 + 27) < 4;
            v25 = 0LL;
            v131 = 0LL;
            if ( !v53 || (*((_BYTE *)v4 + 122) & 0x3E) == 0x1A )
            {
              *((_DWORD *)v4 + 153) |= 0x100u;
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 305) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
              {
                v145[0] = v4;
                v145[1] = 0LL;
                Template_pqpqqp(
                  v4[2],
                  (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                  (unsigned int)v145,
                  (_DWORD)v4,
                  *(_DWORD *)(v4[2] + 176),
                  v7,
                  *((_DWORD *)v4 + 70),
                  *((_DWORD *)v4 + 48),
                  v52);
                v5 = 0LL;
              }
              v54 = *((_DWORD *)v4 + 204);
              v26 = a4;
              if ( !v54 )
                goto LABEL_127;
              v55 = v54 - a4;
              if ( (int)(v54 - a4) < 0 )
                v55 = 0;
              if ( v55 > *(_DWORD *)(v4[2] + 176) )
              {
LABEL_127:
                v5 = (PKSPIN_LOCK)v4[7];
                v56 = *(_DWORD *)(v4[2] + 176);
                v57 = a4 + v56;
                if ( a4 + v56 != v54 )
                {
                  if ( !v57 )
                    v57 = 1;
                  *((_DWORD *)v4 + 204) = v57;
                  v58 = *((_DWORD *)v4 + 202);
                  if ( !v58 || v57 - v58 < 0 )
                  {
                    v59 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle, v5, 1LL);
                    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v59 + 24)) )
                      RtlResumeTimerWheel(*(_QWORD *)(v59 + 24), a4);
                    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v59 + 24), v4 + 99) )
                      TcpPartitionUpdateNextExpirationTick(v59, *((unsigned int *)v4 + 202));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                    v25 = (__int64)v131;
                  }
                }
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v27 = a3;
                  v5 = TimerTable;
                  v60 = 51LL * a3;
                  v61 = TimerTable[v60 + 4];
                  if ( v61 )
                    v62 = v61 - 1;
                  else
                    v62 = 2;
                  if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 305) & 0x200) != 0) )
                  {
                    v146[1] = 0LL;
                    v146[0] = v4;
                    Template_pqqqxxii(
                      51 * a3,
                      51 * a3 + v62,
                      (unsigned int)v146,
                      (_DWORD)v4,
                      7,
                      v56,
                      a3,
                      TimerTable[v60 + 3],
                      TimerTable[v60 + 2],
                      TimerTable[51 * a3 + 5 + v62],
                      TimerTable[51 * a3 + 8 + v62]);
                  }
                  LOBYTE(v11) = v126;
                  goto LABEL_46;
                }
                LOBYTE(v11) = v126;
              }
LABEL_45:
              v27 = a3;
LABEL_46:
              v28 = 0;
              goto LABEL_47;
            }
LABEL_44:
            v26 = a4;
            goto LABEL_45;
          }
        }
      }
    }
    if ( *((int *)v4 + 27) >= 4 || (*((_BYTE *)v4 + 122) & 0x3E) == 0x1A )
    {
      *((_DWORD *)v4 + 153) &= ~0x100u;
      if ( ((v4[15] & 0x10) == 0 || !*(_BYTE *)(v4[88] + 34)) && (*((_DWORD *)v4 + 153) & 0xA00) == 0 )
      {
        *((_DWORD *)v4 + 204) = 0;
        if ( dword_1C01DE0A4 != 1 )
          goto LABEL_162;
        v63 = (unsigned __int8)TcpipTraceFiltersExist;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v4 + 305) & 0x200) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
        {
LABEL_158:
          if ( !(_BYTE)v63 || (v63 = 512LL, (*((_WORD *)v4 + 305) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v148[0] = v4;
              v148[1] = 0LL;
              Template_pzqq(v63, &TCP_SEND_TRANSMITTED, v148, v4);
            }
          }
          goto LABEL_162;
        }
        v147[0] = v4;
        v147[1] = 0LL;
        Template_pqq(
          (unsigned __int8)TcpipTraceFiltersExist,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v147,
          (_DWORD)v4,
          7,
          0);
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_162;
      v63 = (unsigned __int8)TcpipTraceFiltersExist;
      goto LABEL_158;
    }
LABEL_162:
    v64 = P;
    v26 = a4;
    v25 = TcpBeginTcbSend((int)v4, 0, (__int64)&v130, (__int64)&v129, v51, a4, (__int64)P);
    v65 = *((_BYTE *)v4 + 122) & 0x3E;
    v131 = (_QWORD *)v25;
    if ( v65 == 4 )
    {
      ExFreePoolWithTag(v64, 0x43466354u);
      TcpTcbChangeFastopenState(v4, 3LL);
    }
    if ( *((_DWORD *)v4 + 203) )
    {
LABEL_232:
      v27 = a3;
LABEL_233:
      v28 = v130;
LABEL_47:
      LODWORD(v29) = 0;
      goto LABEL_48;
    }
    v66 = TcpComputeRtoTcbSendInternal(v4, 0LL);
    *((_DWORD *)v4 + 139) += v66;
    v67 = v66;
    v68 = v4[7];
    v125 = v66;
    v69 = a4 + v66;
    if ( a4 + v66 != *((_DWORD *)v4 + 203) )
    {
      if ( !v69 )
        v69 = 1;
      *((_DWORD *)v4 + 203) = v69;
      v70 = *((_DWORD *)v4 + 202);
      if ( !v70 || v69 - v70 < 0 )
      {
        v71 = PartitionMask;
        v72 = v68;
        v73 = (char *)PartitionTable + 152 * (v68 & (unsigned __int16)PartitionMask);
        v74 = *(PKSPIN_LOCK *)v73;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v73, &v140);
        v75 = 0;
        if ( *((int *)v74 + 2) >= 0 )
        {
          v76 = v74 + 8;
          do
          {
            while ( *v76 )
              ;
            ++v75;
            v76 += 16;
          }
          while ( v75 <= *((_DWORD *)v74 + 2) );
        }
        if ( v71 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
            v77 = PartitionMask;
            v73 = (char *)PartitionTable + 152 * (unsigned __int16)(v72 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v73, &v140);
          }
          while ( v77 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v73 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v73 + 3), a4);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v73 + 3), v4 + 99) )
        {
          v78 = *((int *)v4 + 202);
          v79 = *((_DWORD *)v73 + 34);
          if ( (_DWORD)v78 )
          {
            if ( !v79 || (int)v78 - v79 < 0 )
            {
              *((_DWORD *)v73 + 34) = v78;
              v80 = (v73 - (_BYTE *)PartitionTable) / 152;
              v81 = &TimerTable[51 * ((unsigned int)v80 % KeQueryActiveProcessorCountEx(0xFFFFu))];
              KeAcquireSpinLockAtDpcLevel(v81);
              if ( (v81[1] & 8) != 0 )
              {
                v82 = *((_DWORD *)v81 + 87);
                v83 = 0;
                if ( !v82 || (int)v78 - v82 < 0 )
                {
                  *((_DWORD *)v81 + 87) = v78;
                  v83 = 1;
                }
                LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v86 = &TimerTable[51 * LockArray_high];
                  v87 = MEMORY[0xFFFFF78000000008];
                  if ( MEMORY[0xFFFFF78000000008] != v86[3] )
                  {
                    v86[2] = TcpConvertPerformanceCounterToMicroseconds(
                               &TimerTable[51 * LockArray_high],
                               MEMORY[0xFFFFF78000000008]);
                    v86[3] = v87;
                  }
                  v85 = v86[2];
                }
                else
                {
                  v85 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v88 = v85 / 0x3E8;
                if ( v83 )
                {
LABEL_194:
                  v89 = *((_WORD *)v81 + 4);
                  if ( (v89 & 2) != 0 )
                    goto LABEL_221;
                  if ( (v89 & 4) != 0 )
                  {
                    v100 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_221;
                    }
                    v101 = (char *)v81
                         - (char *)TimerTable
                         + ((unsigned __int128)(((char *)v81 - (char *)TimerTable)
                                              * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                    v102 = 11LL;
                  }
                  else
                  {
                    *((_WORD *)v81 + 4) = v89 | 4;
                    v90 = v88 + 10;
                    if ( (_DWORD)v88 == -10 )
                      v90 = 1;
                    *((_DWORD *)v81 + 87) = v90;
                    v91 = *((_DWORD *)v81 + 87);
                    v92 = v81[18];
                    QuadPart = 0LL;
                    v93 = *((_WORD *)v81 + 4);
                    if ( v91 )
                    {
                      if ( (v93 & 1) != 0 )
                        *((_WORD *)v81 + 4) = v93 & 0xFFFE;
                      v94 = v91 - v88;
                      if ( v94 <= 0 )
                        QuadPart = 1LL;
                      else
                        QuadPart = 10000LL * v94;
                      v95 = QuadPart + MEMORY[0xFFFFF78000000008];
                      v96.QuadPart = -QuadPart;
                      QuadPart = v96.QuadPart;
                      v81[20] = v96.QuadPart;
                      v81[18] = v95;
                      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                      v45 = (v81[1] & 8) == 0;
                      v81[19] = UnbiasedInterruptTime;
                      v98 = 1;
                      if ( v45 )
                        v98 = 100;
                      KeSetTimerEx((PKTIMER)(v81 + 31), v96, v98, (PKDPC)(v81 + 23));
                    }
                    else if ( (v93 & 1) == 0 )
                    {
                      *((_WORD *)v81 + 4) = v93 | 1;
                      KeCancelTimer((PKTIMER)(v81 + 31));
                    }
                    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
                    {
                      v99 = HIDWORD(KeGetPcr()[1].LockArray);
                      Template_qqqqqxxiq(
                        v99,
                        ((int)v81 - (int)TimerTable) / 408,
                        (*((unsigned __int16 *)v81 + 4) >> 3) & 1,
                        1,
                        v99,
                        ((int)v81 - (int)TimerTable) / 408,
                        v88,
                        *((_DWORD *)v81 + 87),
                        v92,
                        v81[18],
                        QuadPart,
                        (v81[1] & 8) != 0);
                    }
                    v100 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
                    {
                      goto LABEL_221;
                    }
                    v101 = (char *)v81
                         - (char *)TimerTable
                         + ((unsigned __int128)(((char *)v81 - (char *)TimerTable)
                                              * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
                    v102 = 10LL;
                  }
                  WPP_SF_Dd(
                    *((_QWORD *)v100 + 3),
                    v102,
                    &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                    (v101 >> 8) + ((unsigned __int64)v101 >> 63),
                    v88);
                  goto LABEL_221;
                }
                if ( 10000 * (v78 - (unsigned int)v88) < (__int64)(v81[19] - v81[20] - KeQueryUnbiasedInterruptTime()) )
                {
                  ++*((_DWORD *)v81 + 42);
                  goto LABEL_194;
                }
LABEL_221:
                v26 = a4;
              }
              KeReleaseSpinLockFromDpcLevel(v81);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v140);
        v67 = v125;
        v25 = (__int64)v131;
        LOBYTE(v11) = v126;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
      goto LABEL_232;
    v27 = a3;
    v5 = TimerTable;
    v103 = 51LL * a3;
    v104 = TimerTable[v103 + 4];
    if ( v104 )
      v105 = v104 - 1;
    else
      v105 = 2;
    if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_WORD *)v4 + 305) & 0x200) == 0 )
      goto LABEL_233;
    v149[1] = 0LL;
    LODWORD(v29) = 0;
    v149[0] = v4;
    Template_pqqqxxii(
      51 * a3,
      51 * a3 + v105,
      (unsigned int)v149,
      (_DWORD)v4,
      0,
      v67,
      a3,
      TimerTable[v103 + 3],
      TimerTable[v103 + 2],
      TimerTable[51 * a3 + 5 + v105],
      TimerTable[51 * a3 + 8 + v105]);
    v28 = v130;
LABEL_48:
    if ( (*((_BYTE *)v4 + 122) & 0x3E) == 2 )
      TcpTcbChangeFastopenState(v4, 13LL);
    v30 = *((_DWORD *)v4 + 29);
    if ( (v30 & 0x200000) != 0 )
    {
      *((_DWORD *)v4 + 29) = v30 & 0xFFDFFFFF;
      if ( (v4[15] & 0x20) != 0 )
        ++*((_BYTE *)v4 + 560);
    }
    if ( v122 )
    {
      v31 = v4[63];
      v32 = *(_DWORD *)(v31 + 32);
      if ( v32 )
      {
        v33 = *((_DWORD *)v4 + 153);
        if ( (v33 & 0x800) == 0 )
        {
          *((_DWORD *)v4 + 153) = v33 | 0x800;
          *(_DWORD *)(v31 + 36) = v26 + v32;
          if ( !*((_DWORD *)v4 + 204) || (TimerTcb = TcpQueryTimerTcb(v4, 129LL, v26), TimerTcb > v32) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v4, 129, v32, v26, v27, 6);
        }
      }
    }
    if ( (v4[73] & 4) != 0 )
      TcpRecordLimitOnTcbSend(v4, *((_DWORD *)v4 + 32) + (unsigned __int8)v11 - (unsigned int)v132, v5);
    if ( !v25 )
      break;
    v35 = v4[85];
    v132 = v35;
    if ( v35 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 152LL))(v35);
    *((_DWORD *)v4 + 29) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel(v4);
    v37 = v4[3];
    v38 = *((_WORD *)v4 + 85);
    v39 = *((_DWORD *)v4 + 68);
    v40 = v4[83];
    v41 = v4[2];
    v124 = v28 & 2;
    v42 = v129;
    v127 = v129;
    v138 = v4[84];
    if ( !v37 || !v132 || v124 && (*((_DWORD *)v4 + 153) & 0x80u) == 0 )
      goto LABEL_236;
    v43 = v131;
    if ( v131[21] )
      goto LABEL_237;
    v44 = EQoSPolicyEpoch;
    if ( (*(_DWORD *)(v40 + 32) & 0x40000000) != 0 || (*(_DWORD *)(v40 + 248) & 1) != 0 )
    {
      v42 = v129;
    }
    else
    {
      if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v40 + 400), &v136, v36)
        || *(_DWORD *)(v40 + 376) != v136
        || v40 != -640LL && *(_DWORD *)(v40 + 660) != v44 )
      {
        v42 = v127;
LABEL_236:
        v43 = v131;
        goto LABEL_237;
      }
      memset(v143, 0, 0xD8uLL);
      v43 = v131;
      v42 = v127;
      v143[3] = v138;
      v143[5] = v132;
      LOWORD(v143[7]) = 6;
      v143[2] = v4 + 14;
      v143[0] = v131;
      v143[1] = v40;
      v143[4] = v37;
      HIDWORD(v143[6]) = v38;
      HIDWORD(v143[7]) = v127;
      HIDWORD(v143[8]) = v39;
      while ( !*(_QWORD *)v43[1] )
      {
        v45 = v43[20] == 0LL;
        v143[0] = v43;
        v46 = 0xFFFFLL;
        v47 = 16;
        if ( !v45 )
          v47 = -1;
        LOBYTE(v46) = 1;
        LOWORD(v143[6]) = v47;
        v131 = (_QWORD *)*v43;
        *v43 = 0LL;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v41 + 48) + 24LL))(
          *(_QWORD *)(v41 + 40),
          v46,
          v143);
        v43 = v131;
        if ( !v131 )
          goto LABEL_245;
      }
    }
LABEL_237:
    if ( v43 )
    {
      memset(&v142[1], 0, 0xD0uLL);
      HIDWORD(v142[7]) = v42;
      v142[10] = 0LL;
      LODWORD(v142[9]) = 0;
      v142[3] = v138;
      LOWORD(v142[7]) = 6;
      v142[2] = v4 + 14;
      v142[5] = v132;
      v106 = v38;
      v107 = v131;
      HIDWORD(v142[6]) = v106;
      v142[1] = v40;
      v142[4] = v37;
      HIDWORD(v142[8]) = v39;
      do
      {
        v142[0] = v107;
        v108 = v107;
        if ( v107[20] )
        {
          v109 = -1;
        }
        else
        {
          v109 = 16;
          LOWORD(v142[8]) = v124;
        }
        LOWORD(v142[6]) = v109;
        v107 = (_QWORD *)*v107;
        *v108 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v41 + 48) + 16LL))(*(_QWORD *)(v41 + 40), v142);
      }
      while ( v107 );
      v4 = v139;
    }
LABEL_245:
    if ( v132 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 160LL))(v132);
    KeAcquireSpinLockAtDpcLevel(v4);
    *((_DWORD *)v4 + 29) &= ~0x400000u;
    v110 = *((_WORD *)v4 + 60);
    v111 = *((_DWORD *)v4 + 29);
    if ( (v110 & 0x40) != 0 )
    {
      if ( (v111 & 0x1800000) == 0 )
        return 1;
LABEL_253:
      KeReleaseSpinLock(v4, a2);
      return 0;
    }
    if ( (v110 & 2) != 0 || (v111 & 0x10000) == 0 )
      goto LABEL_253;
    v5 = 0LL;
  }
  v113 = *((_DWORD *)v4 + 29);
  if ( (v113 & 0x8000) != 0 )
    goto LABEL_265;
  if ( (v113 & 0x800) == 0 || (v113 & 0x18000) != 0 )
    goto LABEL_266;
  v114 = v4[60];
  v115 = *((_DWORD *)v4 + 90);
  if ( v114 )
    v29 = *(_QWORD *)(v114 + 24);
  v116 = *((_DWORD *)v4 + 41);
  v117 = *((_DWORD *)v4 + 142) - *((_DWORD *)v4 + 100) - v29;
  if ( *((_DWORD *)v4 + 142) >> 1 < v116 )
    v116 = *((_DWORD *)v4 + 142) >> 1;
  if ( v117 - v115 >= (int)v116 )
    *((_DWORD *)v4 + 90) = v117;
  v118 = v113 & 0xFFFFF7FF;
  *((_DWORD *)v4 + 29) = v118;
  if ( v115 == *((_DWORD *)v4 + 90) )
  {
LABEL_266:
    if ( (*((_DWORD *)v4 + 29) & 0x20000) != 0 )
    {
      TcpTcbKeepAliveSend(v4);
      KeLowerIrql(a2);
    }
    else
    {
      KeReleaseSpinLock(v4, a2);
    }
    return 0;
  }
  else
  {
    *((_DWORD *)v4 + 29) = v118 | 0x8000;
LABEL_265:
    TcpTcbHeaderSend(v4);
    return 0;
  }
}
