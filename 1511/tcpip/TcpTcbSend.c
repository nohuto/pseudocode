/*
 * XREFs of TcpTcbSend @ 0x1C0049E60
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C0049CF0 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C007DCC8 (TcpRecordLimitOnTcbSend.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B7800 (TcpBeginProbeTcbSend.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00BC904 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpQueryTimerTcb @ 0x1C0116908 (TcpQueryTimerTcb.c)
 *     Template_pqpqqp @ 0x1C0117564 (Template_pqpqqp.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

char __fastcall TcpTcbSend(KSPIN_LOCK *SpinLock, KIRQL a2, unsigned int a3, int a4)
{
  int v4; // eax
  unsigned int v5; // r10d
  PKSPIN_LOCK v6; // rdi
  __int64 v7; // rax
  char v8; // r14
  char v9; // r15
  int v10; // r13d
  int v11; // r12d
  _DWORD *v12; // rdx
  unsigned int v13; // esi
  KSPIN_LOCK v14; // rbx
  int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // edx
  int v18; // edx
  int v19; // ebx
  KSPIN_LOCK v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  _QWORD *v24; // rsi
  __int16 v25; // r8
  unsigned int v26; // eax
  unsigned int v27; // edx
  char v28; // r10
  unsigned int v29; // edx
  unsigned int v30; // ecx
  int v31; // r9d
  unsigned int v32; // ecx
  unsigned int v33; // esi
  unsigned int v34; // ecx
  unsigned int v35; // esi
  KSPIN_LOCK v36; // rdx
  int v37; // eax
  int v38; // ecx
  unsigned int v39; // ebx
  int v40; // eax
  KSPIN_LOCK v41; // rbx
  KSPIN_LOCK v42; // r15
  __int16 v43; // si
  unsigned __int16 v44; // r12
  int v45; // r13d
  KSPIN_LOCK v46; // r14
  _QWORD *v47; // rcx
  PKSPIN_LOCK v48; // rax
  KSPIN_LOCK v49; // rdi
  _QWORD *v50; // r14
  _QWORD *v51; // rax
  __int16 v52; // ax
  int v53; // edx
  int v54; // eax
  __int16 v56; // r12
  __int16 v57; // r13
  char *v58; // r15
  PKSPIN_LOCK v59; // rbx
  int v60; // edx
  _DWORD *v61; // rcx
  int v62; // r13d
  _QWORD *v63; // rax
  __int64 v64; // rdx
  __int16 v65; // ax
  _QWORD *v66; // rax
  KSPIN_LOCK v67; // rcx
  int v68; // r9d
  unsigned int v69; // eax
  int v70; // r12d
  int v71; // ecx
  __int64 v72; // rbx
  KSPIN_LOCK *v73; // r14
  __int64 v74; // rcx
  __int16 v75; // ax
  KSPIN_LOCK v76; // rbx
  KSPIN_LOCK *v77; // r15
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rbx
  int v80; // eax
  KSPIN_LOCK v81; // r15
  __int16 v82; // cx
  int v83; // eax
  LARGE_INTEGER v84; // rdx
  LONG v85; // r8d
  int v86; // ecx
  bool v87; // cc
  int v88; // edx
  int v89; // ecx
  KSPIN_LOCK v90; // rcx
  int v91; // r14d
  int v92; // eax
  int v93; // edx
  KSPIN_LOCK v94; // rcx
  int v95; // r10d
  KSPIN_LOCK v96; // rdx
  PKSPIN_LOCK *v97; // rsi
  __int64 v98; // r8
  __int16 v99; // dx
  unsigned __int16 v100; // dx
  int v101; // ecx
  __int16 v102; // bx
  __int16 v103; // ax
  int LockArray_high; // ecx
  __int64 v105; // r8
  __int16 v106; // dx
  unsigned __int16 v107; // dx
  int v108; // eax
  unsigned int v109; // r8d
  int TimerTcb; // eax
  char v113; // [rsp+70h] [rbp-98h]
  unsigned __int8 v114; // [rsp+72h] [rbp-96h] BYREF
  _QWORD *v115; // [rsp+78h] [rbp-90h]
  unsigned int v116; // [rsp+80h] [rbp-88h]
  int v117; // [rsp+84h] [rbp-84h]
  __int64 v118; // [rsp+88h] [rbp-80h] BYREF
  __int64 QuadPart; // [rsp+90h] [rbp-78h]
  KSPIN_LOCK v120; // [rsp+98h] [rbp-70h]
  int v121; // [rsp+A0h] [rbp-68h] BYREF
  KSPIN_LOCK v122; // [rsp+A8h] [rbp-60h]
  KSPIN_LOCK *v123; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v124; // [rsp+B8h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v127[26]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v128[26]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v129[2]; // [rsp+298h] [rbp+190h] BYREF
  _QWORD v130[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD v131[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _QWORD v132[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  _QWORD v133[2]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v4 = *((_DWORD *)SpinLock + 29);
  v5 = a3;
  v116 = a4;
  v6 = SpinLock;
  v123 = SpinLock;
  v114 = 0;
  if ( (v4 & 0x400000) != 0 )
  {
    *((_DWORD *)SpinLock + 29) = v4 | 0x10000;
    KeReleaseSpinLock(SpinLock, a2);
    return 0;
  }
  while ( 1 )
  {
    v7 = *((int *)v6 + 27);
    *((_DWORD *)v6 + 29) &= ~0x10000u;
    v8 = TcpThFlags[v7];
    v9 = v8 & 1;
    v113 = v8 & 1;
    v10 = *((_DWORD *)v6 + 32);
    v11 = (unsigned __int8)(((v8 & 1) != 0) + ((v8 & 2) != 0));
    v12 = (_DWORD *)v6[3];
    v13 = v10 - *((_DWORD *)v6 + 31);
    LODWORD(v7) = *((_DWORD *)v6 + 163);
    v14 = v6[33] + (char)v11;
    v117 = v11;
    LODWORD(v120) = v10;
    if ( v12[7] != (_DWORD)v7 || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 4LL) )
    {
      TcpUpdatePathInfoTcb((__int64)v6);
      a4 = v116;
      v5 = a3;
    }
    v15 = (*((_DWORD *)v6 + 29) >> 21) & 1;
    if ( !v15 || *((_DWORD *)v6 + 38) )
    {
      v16 = *((_DWORD *)v6 + 38);
      v17 = *((_DWORD *)v6 + 48);
      if ( v16 < v17 )
        v17 = *((_DWORD *)v6 + 38);
      v18 = v17 - v13;
      LOWORD(v118) = 0;
      if ( v18 <= 0 )
      {
        v115 = 0LL;
        v24 = 0LL;
        if ( !v16 && (v6[15] & 0x20) == 0 )
          TcpBeginProbeTcbSend(v6);
        goto LABEL_51;
      }
    }
    else
    {
      v18 = 1;
      LOWORD(v118) = 0;
    }
    if ( (unsigned int)v18 < v14 - v13 )
    {
      v19 = v18;
      if ( v9 )
        LOBYTE(v11) = v11 - 1;
      v117 = v11;
    }
    else
    {
      v19 = v14 - v13;
    }
    if ( !v19 )
    {
      v24 = 0LL;
      v115 = 0LL;
      goto LABEL_51;
    }
    if ( v19 < *((_DWORD *)v6 + 42) )
    {
      if ( v6[36] )
        v20 = v6[37];
      else
        LODWORD(v20) = 0;
      if ( v19 < (int)v20 )
      {
        v86 = *((_DWORD *)v6 + 39);
        if ( v19 < v86 / 2 && !v15 )
        {
          v87 = *((_DWORD *)v6 + 27) < 4;
          v24 = 0LL;
          v115 = 0LL;
          if ( !v87 )
          {
            *((_DWORD *)v6 + 145) |= 0x100u;
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v6 + 289) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
            {
              v96 = v6[2];
              v131[0] = v6;
              v131[1] = 0LL;
              Template_pqpqqp(
                v19,
                (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                (unsigned int)v131,
                (_DWORD)v6,
                *(_DWORD *)(v96 + 176),
                v19,
                *((_DWORD *)v6 + 66),
                *((_DWORD *)v6 + 48),
                v86);
              a4 = v116;
              v5 = a3;
            }
            v88 = *((_DWORD *)v6 + 184);
            if ( !v88 )
              goto LABEL_155;
            v89 = v88 - a4;
            if ( v88 - a4 < 0 )
              v89 = 0;
            if ( v89 > *(_DWORD *)(v6[2] + 176) )
            {
LABEL_155:
              v90 = v6[7];
              v91 = *(_DWORD *)(v6[2] + 176);
              v92 = a4 + v91;
              if ( a4 + v91 != v88 )
              {
                if ( !v92 )
                  v92 = 1;
                *((_DWORD *)v6 + 184) = v92;
                v93 = *((_DWORD *)v6 + 182);
                if ( !v93 || v92 - v93 < 0 )
                {
                  v97 = TcpGetAndWriteLockPartitionAtDpcLevel(v90, &v126);
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v97[3]) )
                    RtlResumeTimerWheel(v97[3], v116);
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v97[3], v6 + 89) )
                    TcpPartitionUpdateNextExpirationTick(v97, *((unsigned int *)v6 + 182));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
                  v5 = a3;
                  v24 = v115;
                }
              }
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v98 = 48LL * v5;
                v99 = TimerTable[v98 + 4];
                v100 = v99 ? v99 - 1 : 2;
                if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v6 + 289) & 0x1000) != 0) )
                {
                  v132[1] = 0LL;
                  v132[0] = v6;
                  Template_pqqqxxii(
                    48 * v5,
                    48 * v5 + v100,
                    (unsigned int)v132,
                    (_DWORD)v6,
                    6,
                    v91,
                    v5,
                    TimerTable[v98 + 3],
                    TimerTable[v98 + 2],
                    TimerTable[48 * v5 + 5 + v100],
                    TimerTable[48 * v5 + 8 + v100]);
                }
              }
            }
          }
          goto LABEL_51;
        }
      }
    }
    if ( *((int *)v6 + 27) >= 4 )
    {
      *((_DWORD *)v6 + 145) &= ~0x100u;
      if ( ((v6[15] & 0x10) == 0 || !*(_BYTE *)(v6[85] + 34)) && (*((_DWORD *)v6 + 145) & 0xA00) == 0 )
      {
        *((_DWORD *)v6 + 184) = 0;
        if ( dword_1C01B8064 != 1 )
          goto LABEL_24;
        v21 = (unsigned __int8)TcpipTraceFiltersExist;
        if ( TcpipTraceFiltersExist && (*((_WORD *)v6 + 289) & 0x1000) == 0
          || (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
        {
LABEL_21:
          if ( !(_BYTE)v21 || (v21 = 4096LL, (*((_WORD *)v6 + 289) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v129[0] = v6;
              v129[1] = 0LL;
              Template_pzqq(v21, &TCP_SEND_TRANSMITTED, v129, v6);
              a4 = v116;
              v5 = a3;
            }
          }
          goto LABEL_24;
        }
        v130[1] = 0LL;
        v130[0] = v6;
        Template_pqq(
          (unsigned __int8)TcpipTraceFiltersExist,
          (unsigned int)&TCP_TCB_STOP_TIMER,
          (unsigned int)v130,
          (_DWORD)v6,
          6,
          0);
        a4 = v116;
        v5 = a3;
      }
      if ( dword_1C01B8064 != 1 )
        goto LABEL_24;
      v21 = (unsigned __int8)TcpipTraceFiltersExist;
      goto LABEL_21;
    }
LABEL_24:
    v22 = TcpBeginTcbSend((int)v6, 0, (__int64)&v118, (__int64)&v114, v5, a4);
    v23 = *((_DWORD *)v6 + 183) == 0;
    v24 = (_QWORD *)v22;
    v115 = (_QWORD *)v22;
    if ( !v23 )
      goto LABEL_51;
    v25 = (*((_WORD *)v6 + 60) >> 14) & 1;
    if ( v25 )
    {
      v27 = *((_DWORD *)v6 + 129);
    }
    else
    {
      LOWORD(v26) = *((_WORD *)v6 + 277);
      v27 = (unsigned int)(*((_DWORD *)v6 + 125) + (*((_DWORD *)v6 + 124) >> 3)) >> 10;
      if ( (_WORD)v26 )
      {
        v26 = (unsigned __int16)v26;
        if ( v27 > (unsigned __int16)v26 )
          v26 = (unsigned int)(*((_DWORD *)v6 + 125) + (*((_DWORD *)v6 + 124) >> 3)) >> 10;
        v27 = v26;
      }
      else
      {
        v68 = *((_DWORD *)v6 + 133) << 8;
        if ( v68 >> 8 == 7 )
          v69 = 300;
        else
          v69 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v68 >> 8));
        if ( v27 <= v69 )
        {
          if ( v68 >> 8 == 7 )
            v27 = 300;
          else
            v27 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v68 >> 8));
        }
      }
    }
    v28 = *((_BYTE *)v6 + 528);
    v29 = v27 << v28;
    if ( (*((_BYTE *)v6 + 571) & 8) != 0 )
    {
      v30 = 1;
      if ( *((_DWORD *)v6 + 124) >> 14 > 1u )
        v30 = *((_DWORD *)v6 + 124) >> 14;
      if ( v30 >= *((unsigned __int16 *)v6 + 280) )
        v30 = *((unsigned __int16 *)v6 + 280);
    }
    else
    {
      v30 = *((unsigned __int16 *)v6 + 280);
    }
    v31 = *((_DWORD *)v6 + 27);
    v32 = v30 + 1;
    if ( v31 >= 4 && v29 < v32 + ((unsigned int)(*((_DWORD *)v6 + 125) + (*((_DWORD *)v6 + 124) >> 3)) >> 10) )
      v29 += v32;
    if ( v29 > 0xEA60 )
      v29 = 60000;
    v33 = *((_DWORD *)v6 + 137);
    if ( v33 - 1 > 0xFFFFFFFD || (v101 = *((_DWORD *)v6 + 131), v33 >= v101 + v29) )
    {
      if ( v31 < 4
        || *((_WORD *)v6 + 277) == 300
        || v25
        || (v34 = *((_DWORD *)v6 + 131), v34 >= 0x49D4)
        || v34 + v29 < 0x49D4 )
      {
        v35 = v29;
      }
      else
      {
        *((_BYTE *)v6 + 564) = v28;
        v35 = 18900 - v34;
      }
    }
    else
    {
      v35 = v33 - v101;
    }
    *((_DWORD *)v6 + 131) += v35;
    v36 = v6[7];
    v37 = v35 + v116;
    if ( v35 + v116 != *((_DWORD *)v6 + 183) )
    {
      if ( !v37 )
        v37 = 1;
      *((_DWORD *)v6 + 183) = v37;
      v38 = *((_DWORD *)v6 + 182);
      if ( !v38 || v37 - v38 < 0 )
      {
        v56 = PartitionMask;
        v57 = v36;
        v58 = (char *)PartitionTable + 120 * (v36 & (unsigned __int16)PartitionMask);
        v59 = *(PKSPIN_LOCK *)v58;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v58, &LockHandle);
        v60 = 0;
        if ( *((int *)v59 + 2) >= 0 )
        {
          v61 = v59 + 8;
          do
          {
            while ( *v61 )
              ;
            ++v60;
            v61 += 16;
          }
          while ( v60 <= *((_DWORD *)v59 + 2) );
        }
        if ( v56 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v102 = PartitionMask;
            v58 = (char *)PartitionTable + 120 * (unsigned __int16)(v57 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v58, &LockHandle);
          }
          while ( v102 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v58 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v58 + 3), v116);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v58 + 3), v6 + 89) )
        {
          v70 = *((_DWORD *)v6 + 182);
          v71 = *((_DWORD *)v58 + 27);
          if ( v70 )
          {
            if ( !v71 || v70 - v71 < 0 )
            {
              *((_DWORD *)v58 + 27) = v70;
              v72 = (v58 - (_BYTE *)PartitionTable) / 120;
              v73 = &TimerTable[48 * ((unsigned int)v72 % KeQueryActiveProcessorCountEx(0xFFFFu))];
              KeAcquireSpinLockAtDpcLevel(v73);
              if ( (v73[1] & 8) != 0 )
              {
                v74 = *((unsigned int *)v73 + 81);
                if ( !(_DWORD)v74 || v70 - (int)v74 < 0 )
                {
                  *((_DWORD *)v73 + 81) = v70;
                  v75 = *((_WORD *)v73 + 4);
                  if ( (v75 & 2) == 0 )
                  {
                    if ( (v75 & 4) != 0 )
                    {
                      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                      {
                        WPP_SF_Dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          11LL,
                          &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                          ((char *)v73 - (char *)TimerTable) / 384,
                          0);
                      }
                    }
                    else
                    {
                      *((_WORD *)v73 + 4) = v75 | 4;
                      LODWORD(v74) = HIDWORD(KeGetPcr()[1].LockArray);
                      if ( (TcpStartedModules & 0x100) != 0 )
                      {
                        v76 = MEMORY[0xFFFFF78000000008];
                        v77 = &TimerTable[48 * v74];
                        if ( MEMORY[0xFFFFF78000000008] != v77[3] )
                        {
                          v77[2] = TcpConvertPerformanceCounterToMicroseconds(
                                     (__int64)&TimerTable[48 * v74],
                                     MEMORY[0xFFFFF78000000008]);
                          v77[3] = v76;
                        }
                        v78 = v77[2];
                      }
                      else
                      {
                        v78 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                      }
                      v79 = v78 / 0x3E8;
                      *((_DWORD *)v73 + 81) = v79 + 10;
                      if ( (_DWORD)v79 == -10 )
                        *((_DWORD *)v73 + 81) = 1;
                      v80 = *((_DWORD *)v73 + 81);
                      v81 = v73[18];
                      QuadPart = 0LL;
                      if ( v80 )
                      {
                        v82 = *((_WORD *)v73 + 4);
                        if ( (v82 & 1) != 0 )
                          *((_WORD *)v73 + 4) = v82 & 0xFFFE;
                        v83 = v80 - v79;
                        if ( v83 <= 0 )
                          QuadPart = 1LL;
                        else
                          QuadPart = 10000LL * v83;
                        v84.QuadPart = -QuadPart;
                        v23 = (v73[1] & 8) == 0;
                        v73[18] = QuadPart + MEMORY[0xFFFFF78000000008];
                        QuadPart = v84.QuadPart;
                        if ( v23 )
                          v85 = 100;
                        else
                          v85 = 1;
                        KeSetTimerEx((PKTIMER)(v73 + 28), v84, v85, (PKDPC)(v73 + 20));
                      }
                      else
                      {
                        v103 = *((_WORD *)v73 + 4);
                        if ( (v103 & 1) == 0 )
                        {
                          *((_WORD *)v73 + 4) = v103 | 1;
                          KeCancelTimer((PKTIMER)(v73 + 28));
                        }
                      }
                      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
                      {
                        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                        Template_qqqqqxxiq(
                          LockArray_high,
                          ((char *)v73 - (char *)TimerTable) / 384,
                          (*((unsigned __int8 *)v73 + 8) >> 3) & 1,
                          1,
                          LockArray_high,
                          ((char *)v73 - (char *)TimerTable) / 384,
                          v79,
                          *((_DWORD *)v73 + 81),
                          v81,
                          v73[18],
                          QuadPart,
                          (v73[1] & 8) != 0);
                      }
                      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                      {
                        WPP_SF_Dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          10LL,
                          &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                          ((char *)v73 - (char *)TimerTable) / 384,
                          v79);
                      }
                    }
                  }
                }
              }
              KeReleaseSpinLockFromDpcLevel(v73);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v9 = v113;
        LOBYTE(v11) = v117;
        v10 = v120;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
    {
      v24 = v115;
LABEL_51:
      v39 = a3;
      goto LABEL_52;
    }
    v39 = a3;
    v105 = 48LL * a3;
    v106 = TimerTable[v105 + 4];
    if ( v106 )
      v107 = v106 - 1;
    else
      v107 = 2;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v6 + 289) & 0x1000) != 0) )
    {
      v133[1] = 0LL;
      v133[0] = v6;
      Template_pqqqxxii(
        48 * a3,
        48 * a3 + v107,
        (unsigned int)v133,
        (_DWORD)v6,
        0,
        v35,
        a3,
        TimerTable[v105 + 3],
        TimerTable[v105 + 2],
        TimerTable[48 * a3 + 5 + v107],
        TimerTable[48 * a3 + 8 + v107]);
    }
    v24 = v115;
LABEL_52:
    v40 = *((_DWORD *)v6 + 29);
    if ( (v40 & 0x200000) != 0 )
    {
      v23 = (v6[15] & 0x20) == 0;
      *((_DWORD *)v6 + 29) = v40 & 0xFFDFFFFF;
      if ( !v23 )
        ++*((_BYTE *)v6 + 528);
    }
    if ( v9 )
    {
      v94 = v6[59];
      v95 = *(_DWORD *)(v94 + 32);
      if ( v95 )
      {
        v108 = *((_DWORD *)v6 + 145);
        if ( (v108 & 0x800) == 0 )
        {
          v109 = v116;
          *((_DWORD *)v6 + 145) = v108 | 0x800;
          *(_DWORD *)(v94 + 36) = v109 + v95;
          if ( !*((_DWORD *)v6 + 184) || (TimerTcb = TcpQueryTimerTcb(v6, 129LL), TimerTcb > v95) )
            TcpStartTimerTcbAndTraceInternal((_DWORD)v6, 129, v95, v109, v39, 5);
        }
      }
    }
    if ( (v6[69] & 4) != 0 )
      TcpRecordLimitOnTcbSend(v6, (unsigned int)(*((_DWORD *)v6 + 32) + (char)v11 - v10));
    if ( !v24 )
    {
      v54 = *((_DWORD *)v6 + 29);
      if ( (v54 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v6);
        return 0;
      }
      if ( (v54 & 0x20000) != 0 )
      {
        TcpTcbKeepAliveSend(v6);
        KeLowerIrql(a2);
        return 0;
      }
LABEL_76:
      KeReleaseSpinLock(v6, a2);
      return 0;
    }
    v41 = v6[82];
    v124 = v41;
    if ( v41 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v6[2] + 48) + 152LL))(v41);
    *((_DWORD *)v6 + 29) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel(v6);
    v42 = v6[3];
    v43 = v118 & 2;
    v44 = *((_WORD *)v6 + 87);
    v45 = v114;
    v46 = v6[79];
    v120 = v6[80];
    v122 = v6[2];
    v117 = v114;
    if ( !v42 )
      goto LABEL_110;
    if ( v41 && ((v118 & 2) == 0 || (*((_DWORD *)v6 + 145) & 0x80u) != 0) )
    {
      v47 = v115;
      if ( !v115[21] )
      {
        v62 = EQoSPolicyEpoch;
        if ( (*(_DWORD *)(v46 + 32) & 0x40000000) != 0 || (*(_DWORD *)(v46 + 248) & 1) != 0 )
        {
          v45 = v117;
        }
        else if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v46 + 384), &v121)
               && *(_DWORD *)(v46 + 376) == v121
               && (v46 == -592LL || *(_DWORD *)(v46 + 612) == v62) )
        {
          memset(v128, 0, sizeof(v128));
          v45 = v117;
          v128[0] = v115;
          v128[3] = v120;
          LOWORD(v128[7]) = 6;
          v128[2] = v6 + 14;
          v63 = v115;
          v128[1] = v46;
          v128[4] = v42;
          v128[5] = v41;
          HIDWORD(v128[6]) = v44;
          HIDWORD(v128[7]) = v117;
          while ( 1 )
          {
            v47 = v115;
            if ( *(_QWORD *)v63[1] )
              break;
            v23 = v115[20] == 0LL;
            v128[0] = v115;
            v64 = 0xFFFFLL;
            v65 = 16;
            if ( !v23 )
              v65 = -1;
            LOBYTE(v64) = 1;
            LOWORD(v128[6]) = v65;
            v66 = v115;
            v115 = (_QWORD *)*v115;
            v67 = v122;
            *v66 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(v67 + 48) + 24LL))(
              *(_QWORD *)(v67 + 40),
              v64,
              v128);
            v63 = v115;
            if ( !v115 )
              goto LABEL_69;
          }
        }
        else
        {
          v45 = v117;
          v47 = v115;
        }
      }
    }
    else
    {
LABEL_110:
      v47 = v115;
    }
    if ( v47 )
    {
      memset(&v127[1], 0, 0xC8uLL);
      v127[3] = v120;
      LOWORD(v127[7]) = 6;
      v48 = v6 + 14;
      v49 = v122;
      v127[2] = v48;
      v127[1] = v46;
      v50 = v115;
      v127[5] = v41;
      HIDWORD(v127[6]) = v44;
      v127[9] = 0LL;
      HIDWORD(v127[8]) = 0;
      HIDWORD(v127[7]) = v45;
      v127[4] = v42;
      do
      {
        v51 = v50;
        v127[0] = v50;
        if ( v50[20] )
        {
          LOWORD(v127[6]) = -1;
        }
        else
        {
          LOWORD(v127[6]) = 16;
          LOWORD(v127[8]) = v43;
        }
        v50 = (_QWORD *)*v50;
        *v51 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v49 + 48) + 16LL))(*(_QWORD *)(v49 + 40), v127);
      }
      while ( v50 );
      v6 = v123;
      v41 = v124;
    }
LABEL_69:
    if ( v41 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v6[2] + 48) + 160LL))(v41);
    KeAcquireSpinLockAtDpcLevel(v6);
    *((_DWORD *)v6 + 29) &= ~0x400000u;
    v52 = *((_WORD *)v6 + 60);
    v53 = *((_DWORD *)v6 + 29);
    if ( (v52 & 0x40) != 0 )
      break;
    if ( (v52 & 2) != 0 || (v53 & 0x10000) == 0 )
      goto LABEL_76;
    a4 = v116;
    v5 = a3;
  }
  if ( (v53 & 0x1800000) != 0 )
    goto LABEL_76;
  return 1;
}
