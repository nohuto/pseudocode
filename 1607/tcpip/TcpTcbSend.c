/*
 * XREFs of TcpTcbSend @ 0x1C003F7B0
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C003CD10 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C001DD68 (TcpRecordLimitOnTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00C5768 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpBeginProbeTcbSend @ 0x1C011B044 (TcpBeginProbeTcbSend.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 *     Template_pqpqqp @ 0x1C011C66C (Template_pqpqqp.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

char __fastcall TcpTcbSend(__int64 a1, KIRQL a2, unsigned int a3, unsigned int a4)
{
  unsigned int *v4; // rbp
  __int64 v5; // rsi
  int v6; // ecx
  unsigned int v7; // r14d
  unsigned int v8; // r10d
  __int64 v9; // rax
  char v10; // di
  char v11; // r12
  _DWORD *v12; // rdx
  int v13; // r15d
  int v14; // r13d
  int v15; // ecx
  __int64 v16; // rbx
  unsigned __int64 v17; // r8
  int v18; // r9d
  unsigned int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  char v26; // cl
  int v27; // eax
  char v28; // r13
  int v29; // ecx
  int v30; // eax
  __int64 v31; // r9
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rbx
  signed __int64 (__fastcall *v35)(unsigned int *); // rax
  __int64 v36; // r15
  __int64 v37; // r12
  __int16 v38; // cx
  int v39; // edi
  unsigned __int16 v40; // r13
  __int64 v41; // r14
  _QWORD *v42; // rcx
  __int64 v43; // rsi
  _QWORD *v44; // r14
  __int16 v45; // di
  _QWORD *v46; // rax
  _QWORD *v47; // r8
  void (__fastcall *v48)(_QWORD, unsigned int *); // rax
  unsigned __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r9
  void (__fastcall *v52)(__int64); // rax
  int v53; // edx
  int v54; // eax
  int v56; // r15d
  __int64 v57; // rax
  bool v58; // zf
  __int64 v59; // rdx
  __int16 v60; // ax
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int16 v63; // r15
  __int16 v64; // r12
  char *v65; // r14
  PKSPIN_LOCK v66; // rbx
  int v67; // edx
  _DWORD *v68; // rcx
  __int64 v69; // r15
  int v70; // eax
  __int64 v71; // r14
  KSPIN_LOCK *v72; // r14
  int v73; // ecx
  char v74; // r12
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v76; // rdi
  KSPIN_LOCK v77; // rbx
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rbx
  __int16 v80; // ax
  int v81; // eax
  KSPIN_LOCK v82; // r15
  __int16 v83; // cx
  int v84; // eax
  __int64 v85; // rdi
  KSPIN_LOCK v86; // rax
  LARGE_INTEGER v87; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v89; // r8d
  TraceLoggingHProvider v90; // r10
  int v91; // ecx
  bool v92; // cc
  int v93; // ecx
  int v94; // r14d
  int v95; // eax
  int v96; // ecx
  __int64 v97; // r8
  __int64 v98; // r8
  __int64 v99; // rcx
  int v100; // r10d
  __int16 v101; // ax
  __int16 v102; // ax
  __int64 v103; // rdx
  PKSPIN_LOCK *v104; // rdi
  unsigned __int64 v105; // r9
  int v106; // ecx
  int v107; // eax
  __int16 v108; // bx
  __int16 v109; // ax
  int v110; // ecx
  __int64 v111; // r8
  __int64 v112; // rdx
  int v113; // eax
  int TimerTcb; // eax
  __int64 v115; // [rsp+28h] [rbp-78h]
  int v116; // [rsp+A0h] [rbp+0h] BYREF

  v4 = (unsigned int *)((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL);
  *((_QWORD *)v4 + 11) = a1;
  v5 = a1;
  v4[2] = a4;
  v6 = *(_DWORD *)(a1 + 116);
  v7 = a4;
  *v4 = a3;
  v8 = a3;
  *((_BYTE *)v4 + 4) = a2;
  *((_BYTE *)v4 + 12) = 0;
  *((_QWORD *)v4 + 7) = 0LL;
  if ( (v6 & 0x400000) != 0 || *(__int16 *)(v5 + 586) < 0 )
  {
    *(_DWORD *)(v5 + 116) = v6 | 0x10000;
LABEL_79:
    KeReleaseSpinLock((PKSPIN_LOCK)v5, a2);
    return 0;
  }
  while ( 1 )
  {
    v9 = *(int *)(v5 + 108);
    *(_DWORD *)(v5 + 116) &= ~0x10000u;
    v10 = TcpThFlags[v9];
    v11 = v10 & 1;
    *(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v10 & 1;
    v12 = *(_DWORD **)(v5 + 24);
    v13 = (unsigned __int8)(((v10 & 1) != 0) + ((v10 & 2) != 0));
    LODWORD(v9) = *(_DWORD *)(v5 + 172);
    v14 = *(_DWORD *)(v5 + 128);
    *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v13;
    *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v14;
    if ( v12[7] != (_DWORD)v9
      || (v15 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL), v12[6] != v15)
      || (*(_BYTE *)(v5 + 581) & 1) != 0 && (*(_BYTE *)(v5 + 122) & 0x1E) == 0 )
    {
      TcpUpdatePathInfoTcb(v5, v4 + 172);
      v8 = *v4;
    }
    if ( *(_DWORD *)(v5 + 108) == 2 )
    {
      v16 = (char)v13;
      if ( (*(_BYTE *)(v5 + 581) & 1) != 0 )
      {
        v58 = *(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2B0) == 0;
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = ((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 688;
        v101 = *(_WORD *)(v5 + 122);
        if ( v58 )
        {
          v15 = 65513;
          v102 = v101 & 0xFFE1 | 8;
        }
        else
        {
          v16 = *(_QWORD *)(v5 + 264) + (char)v13;
          v102 = v101 & 0xFFE1 | 0xA;
        }
        *(_WORD *)(v5 + 122) = v102;
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x240) = v5;
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x248) = 0LL;
          LODWORD(v115) = (*(unsigned __int16 *)(v5 + 122) >> 1) & 0xF;
          Template_pqq(v15, (unsigned int)&TCP_FASTOPEN_STATE_CHANGE, (_DWORD)v4 + 576, v5, 0, v115);
          v8 = *v4;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v5 + 122) & 0x1E) == 4 )
      {
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = *(_QWORD *)(v5 + 472);
        *(_QWORD *)(v5 + 472) = 0LL;
      }
      v16 = *(_QWORD *)(v5 + 264) + (char)v13;
    }
    v17 = (unsigned int)(*(_DWORD *)(v5 + 128) - *(_DWORD *)(v5 + 124));
    v18 = (*(_DWORD *)(v5 + 116) >> 21) & 1;
    if ( !v18 || *(_DWORD *)(v5 + 148) )
    {
      v19 = *(_DWORD *)(v5 + 148);
      v20 = *(_DWORD *)(v5 + 192);
      if ( v19 < v20 )
        v20 = *(_DWORD *)(v5 + 148);
      v21 = v20 - (unsigned int)v17;
      *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = 0;
      if ( (int)v21 <= 0 )
      {
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
        v25 = 0LL;
        if ( !v19 && (*(_BYTE *)(v5 + 120) & 0x20) == 0 )
          TcpBeginProbeTcbSend(v5);
        goto LABEL_39;
      }
    }
    else
    {
      v21 = 1LL;
      *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = 0;
    }
    if ( (unsigned int)v21 < v16 - (unsigned __int64)(unsigned int)v17 )
    {
      v22 = v21;
      if ( v11 )
        LOBYTE(v13) = v13 - 1;
      *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v13;
    }
    else
    {
      v22 = v16 - v17;
    }
    if ( !v22 )
    {
      v25 = 0LL;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
      goto LABEL_39;
    }
    if ( v22 < *(_DWORD *)(v5 + 164) )
    {
      if ( *(_QWORD *)(v5 + 288) )
        v23 = *(_QWORD *)(v5 + 296);
      else
        LODWORD(v23) = 0;
      if ( v22 < (int)v23 )
      {
        v91 = *(_DWORD *)(v5 + 152);
        v21 = (unsigned int)(v91 >> 31);
        if ( v22 < v91 / 2 && !v18 )
        {
          v92 = *(_DWORD *)(v5 + 108) < 4;
          v25 = 0LL;
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
          if ( !v92 )
          {
            *(_DWORD *)(v5 + 588) |= 0x100u;
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
            {
              v103 = *(_QWORD *)(v5 + 16);
              *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x250) = v5;
              *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x258) = 0LL;
              Template_pqpqqp(
                v22,
                (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                (_DWORD)v4 + 592,
                v5,
                *(_DWORD *)(v103 + 176),
                v22,
                *(_DWORD *)(v5 + 264),
                *(_DWORD *)(v5 + 192),
                v91);
              v8 = *v4;
            }
            v21 = *(unsigned int *)(v5 + 752);
            if ( !(_DWORD)v21 )
              goto LABEL_151;
            v93 = v21 - v7;
            if ( (int)(v21 - v7) < 0 )
              v93 = 0;
            if ( v93 > *(_DWORD *)(*(_QWORD *)(v5 + 16) + 176LL) )
            {
LABEL_151:
              v31 = *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
              v17 = *(_QWORD *)(v5 + 56);
              v94 = *(_DWORD *)(*(_QWORD *)(v5 + 16) + 176LL);
              v95 = v31 + v94;
              if ( (_DWORD)v31 + v94 != (_DWORD)v21 )
              {
                if ( !v95 )
                  v95 = 1;
                *(_DWORD *)(v5 + 752) = v95;
                v96 = *(_DWORD *)(v5 + 744);
                if ( !v96 || v95 - v96 < 0 )
                {
                  v104 = TcpGetAndWriteLockPartitionAtDpcLevel(v17, (struct _KLOCK_QUEUE_HANDLE *)v4 + 14);
                  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v104[3]) )
                    RtlResumeTimerWheel(
                      v104[3],
                      *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
                  if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v104[3], v5 + 728) )
                    TcpPartitionUpdateNextExpirationTick((__int64)v104, *(_DWORD *)(v5 + 744));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v4 + 14);
                  v31 = *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                  v8 = *v4;
                  v25 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
                }
              }
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
                goto LABEL_40;
              v17 = (unsigned __int64)TimerTable;
              v105 = 408LL * v8;
              v21 = LOWORD(TimerTable[v105 / 8 + 4]);
              if ( (_WORD)v21 )
                LOWORD(v21) = v21 - 1;
              else
                v21 = 2LL;
              if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 586) & 0x1000) != 0) )
              {
                *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x268) = 0LL;
                *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x260) = v5;
                Template_pqqqxxii(
                  51 * v8,
                  51 * v8 + (unsigned __int16)v21,
                  (_DWORD)v4 + 608,
                  v5,
                  6,
                  v94,
                  v8,
                  *(_QWORD *)(v105 + v17 + 24),
                  *(_QWORD *)(v105 + v17 + 16),
                  *(_QWORD *)(v17 + 8 * (51LL * v8 + (unsigned __int16)v21) + 40),
                  *(_QWORD *)(v17 + 8 * (51LL * v8 + (unsigned __int16)v21) + 64));
              }
            }
          }
LABEL_39:
          v31 = *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_40:
          LODWORD(v32) = *v4;
          goto LABEL_41;
        }
      }
    }
    if ( *(int *)(v5 + 108) >= 4 )
    {
      *(_DWORD *)(v5 + 588) &= ~0x100u;
      if ( ((*(_BYTE *)(v5 + 120) & 0x10) == 0 || !*(_BYTE *)(*(_QWORD *)(v5 + 680) + 34LL))
        && (*(_DWORD *)(v5 + 588) & 0xA00) == 0 )
      {
        *(_DWORD *)(v5 + 752) = 0;
        if ( dword_1C01C9064 != 1 )
          goto LABEL_30;
        if ( TcpipTraceFiltersExist && (*(_WORD *)(v5 + 586) & 0x1000) == 0 )
        {
LABEL_215:
          v24 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
LABEL_27:
          if ( (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 586) & 0x1000) != 0) && (v24 & 0x40000) != 0 )
          {
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280) = v5;
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x288) = 0LL;
            Template_pzqq(v24, &TCP_SEND_TRANSMITTED, v4 + 160, v5, qword_1C00C6B80, v22, *(_DWORD *)(v5 + 128));
            v8 = *v4;
          }
          goto LABEL_30;
        }
        v24 = (unsigned int)Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
          goto LABEL_27;
        LODWORD(v115) = 0;
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278) = 0LL;
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x270) = v5;
        Template_pqq(v24, (unsigned int)&TCP_TCB_STOP_TIMER, (_DWORD)v4 + 624, v5, 6, v115);
        v8 = *v4;
      }
      if ( dword_1C01C9064 != 1 )
        goto LABEL_30;
      goto LABEL_215;
    }
LABEL_30:
    v25 = TcpBeginTcbSend(
            v5,
            0LL,
            v22 - (char)v13,
            v10,
            (_WORD *)v4 + 18,
            (char *)v4 + 12,
            v8,
            v7,
            *(_BYTE **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
    v26 = *(_BYTE *)(v5 + 122) & 0x1E;
    *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v25;
    if ( v26 == 4 )
    {
      ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38), 0x43466354u);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v106 = 4096, (*(_WORD *)(v5 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            LODWORD(v115) = 3;
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x298) = 0LL;
            v107 = (*(unsigned __int16 *)(v5 + 122) >> 1) & 0xF;
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290) = v5;
            Template_pqq(v106, (unsigned int)&TCP_FASTOPEN_STATE_CHANGE, (_DWORD)v4 + 656, v5, v107, v115);
          }
        }
      }
      *(_WORD *)(v5 + 122) = *(_WORD *)(v5 + 122) & 0xFFE1 | 6;
    }
    if ( *(_DWORD *)(v5 + 748) )
      goto LABEL_39;
    v27 = TcpComputeRtoTcbSendInternal(v5, 0);
    *(_DWORD *)(v5 + 532) += v27;
    v28 = v27;
    v21 = *(_QWORD *)(v5 + 56);
    v29 = v7 + v27;
    if ( v7 + v27 != *(_DWORD *)(v5 + 748) )
    {
      if ( !v29 )
        v29 = 1;
      *(_DWORD *)(v5 + 748) = v29;
      v30 = *(_DWORD *)(v5 + 744);
      if ( !v30 || v29 - v30 < 0 )
      {
        v63 = PartitionMask;
        v64 = v21;
        v65 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v21 & PartitionMask);
        v66 = *(PKSPIN_LOCK *)v65;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v65, (PKLOCK_QUEUE_HANDLE)v4 + 4);
        v67 = 0;
        if ( *((int *)v66 + 2) >= 0 )
        {
          v68 = v66 + 8;
          do
          {
            while ( *v68 )
              ;
            ++v67;
            v68 += 16;
          }
          while ( v67 <= *((_DWORD *)v66 + 2) );
        }
        if ( v63 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v4 + 4);
            v108 = PartitionMask;
            v65 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v64 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v65, (struct _KLOCK_QUEUE_HANDLE *)v4 + 4);
          }
          while ( v108 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v65 + 3)) )
          RtlResumeTimerWheel(
            *((_QWORD *)v65 + 3),
            *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
        if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v65 + 3), v5 + 728) )
          goto LABEL_105;
        v69 = *(int *)(v5 + 744);
        v70 = *((_DWORD *)v65 + 28);
        if ( !(_DWORD)v69 || v70 && (int)v69 - v70 >= 0 )
          goto LABEL_105;
        *((_DWORD *)v65 + 28) = v69;
        v71 = (v65 - (_BYTE *)PartitionTable) >> 7;
        v72 = &TimerTable[51 * ((unsigned int)v71 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v72);
        if ( (v72[1] & 8) != 0 )
        {
          v73 = *((_DWORD *)v72 + 87);
          v74 = 0;
          if ( !v73 || (int)v69 - v73 < 0 )
          {
            *((_DWORD *)v72 + 87) = v69;
            v74 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v76 = &TimerTable[51 * LockArray_high];
            v77 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v76[3] )
            {
              v76[2] = TcpConvertPerformanceCounterToMicroseconds(
                         &TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v76[3] = v77;
            }
            v78 = v76[2];
          }
          else
          {
            v78 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v79 = v78 / 0x3E8;
          if ( !v74 )
          {
            if ( 10000 * (v69 - (unsigned int)v79) >= (__int64)(v72[19] - v72[20] - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_139;
            ++*((_DWORD *)v72 + 42);
          }
          v80 = *((_WORD *)v72 + 4);
          if ( (v80 & 2) == 0 )
          {
            if ( (v80 & 4) != 0 )
            {
              v90 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_139;
              }
              v111 = (char *)v72
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v72 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v112 = 11LL;
            }
            else
            {
              *((_WORD *)v72 + 4) = v80 | 4;
              *((_DWORD *)v72 + 87) = v79 + 10;
              if ( (_DWORD)v79 == -10 )
                *((_DWORD *)v72 + 87) = 1;
              v81 = *((_DWORD *)v72 + 87);
              v82 = v72[18];
              *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
              if ( v81 )
              {
                v83 = *((_WORD *)v72 + 4);
                if ( (v83 & 1) != 0 )
                  *((_WORD *)v72 + 4) = v83 & 0xFFFE;
                v84 = v81 - v79;
                if ( v84 <= 0 )
                  *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 1LL;
                else
                  *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 10000LL * v84;
                v85 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
                v86 = v85 + MEMORY[0xFFFFF78000000008];
                v87.QuadPart = -v85;
                *(LARGE_INTEGER *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v87;
                v72[20] = v87.QuadPart;
                v72[18] = v86;
                UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
                v58 = (v72[1] & 8) == 0;
                v72[19] = UnbiasedInterruptTime;
                if ( v58 )
                  v89 = 100;
                else
                  v89 = 1;
                KeSetTimerEx((PKTIMER)(v72 + 31), v87, v89, (PKDPC)(v72 + 23));
              }
              else
              {
                v109 = *((_WORD *)v72 + 4);
                if ( (v109 & 1) == 0 )
                {
                  *((_WORD *)v72 + 4) = v109 | 1;
                  KeCancelTimer((PKTIMER)(v72 + 31));
                }
              }
              if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
              {
                v110 = HIDWORD(KeGetPcr()[1].LockArray);
                Template_qqqqqxxiq(
                  v110,
                  ((char *)v72 - (char *)TimerTable) / 408,
                  (*((unsigned __int8 *)v72 + 8) >> 3) & 1,
                  1,
                  v110,
                  ((char *)v72 - (char *)TimerTable) / 408,
                  v79,
                  *((_DWORD *)v72 + 87),
                  v82,
                  v72[18],
                  *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
                  (v72[1] & 8) != 0);
              }
              v90 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_139;
              }
              v111 = (char *)v72
                   - (char *)TimerTable
                   + ((unsigned __int128)(((char *)v72 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v112 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v90 + 3),
              v112,
              &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
              (v111 >> 8) + ((unsigned __int64)v111 >> 63),
              v79);
          }
        }
LABEL_139:
        KeReleaseSpinLockFromDpcLevel(v72);
LABEL_105:
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)v4 + 4);
        v25 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        v13 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        v11 = *(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) == 0 )
    {
      v14 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      goto LABEL_39;
    }
    v32 = *v4;
    v17 = (unsigned __int64)TimerTable;
    v21 = LOWORD(TimerTable[51 * v32 + 4]);
    if ( (_WORD)v21 )
      LOWORD(v21) = v21 - 1;
    else
      v21 = 2LL;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v5 + 586) & 0x1000) != 0) )
    {
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A8) = 0LL;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2A0) = v5;
      Template_pqqqxxii(
        51 * v32,
        51 * v32 + (unsigned __int16)v21,
        (_DWORD)v4 + 672,
        v5,
        0,
        v28,
        v32,
        *(_QWORD *)(408 * v32 + v17 + 24),
        *(_QWORD *)(408 * v32 + v17 + 16),
        *(_QWORD *)(v17 + 8 * (51 * v32 + (unsigned __int16)v21) + 40),
        *(_QWORD *)(v17 + 8 * (51 * v32 + (unsigned __int16)v21) + 64));
    }
    v14 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    v31 = *(unsigned int *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_41:
    v33 = *(_DWORD *)(v5 + 116);
    if ( (v33 & 0x200000) != 0 )
    {
      v58 = (*(_BYTE *)(v5 + 120) & 0x20) == 0;
      *(_DWORD *)(v5 + 116) = v33 & 0xFFDFFFFF;
      if ( !v58 )
        ++*(_BYTE *)(v5 + 536);
    }
    if ( v11 )
    {
      v99 = *(_QWORD *)(v5 + 472);
      v100 = *(_DWORD *)(v99 + 32);
      if ( v100 )
      {
        v113 = *(_DWORD *)(v5 + 588);
        if ( (v113 & 0x800) == 0 )
        {
          *(_DWORD *)(v5 + 588) = v113 | 0x800;
          *(_DWORD *)(v99 + 36) = v31 + v100;
          if ( !*(_DWORD *)(v5 + 752) || (TimerTcb = TcpQueryTimerTcb(v5, 129LL, (unsigned int)v31), TimerTcb > v100) )
            TcpStartTimerTcbAndTraceInternal(v5, 129LL, v100, v31, v32, 5);
        }
      }
    }
    if ( (*(_BYTE *)(v5 + 560) & 4) != 0 )
      TcpRecordLimitOnTcbSend(v5, *(_DWORD *)(v5 + 128) + (char)v13 - v14);
    if ( !v25 )
    {
      v54 = *(_DWORD *)(v5 + 116);
      if ( (v54 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend((KSPIN_LOCK *)v5, 16, *(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
      }
      else
      {
        if ( (v54 & 0x20000) == 0 )
        {
LABEL_78:
          a2 = *(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          goto LABEL_79;
        }
        TcpTcbKeepAliveSend((KSPIN_LOCK *)v5, 0LL);
        KeLowerIrql(*(_BYTE *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 4));
      }
      return 0;
    }
    v34 = *(_QWORD *)(v5 + 656);
    *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v34;
    if ( v34 )
    {
      v35 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 48LL) + 152LL);
      if ( v35 == IpNlpReferenceNextHop )
      {
        if ( *(_DWORD *)v34 == 1634496585 )
        {
          v98 = *(_QWORD *)(v34 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v98
                                            + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 2uLL);
        }
        else if ( *(_DWORD *)v34 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v34 + 4));
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, unsigned __int64, __int64))v35)(v34, v21, v17, v31);
      }
    }
    *(_DWORD *)(v5 + 116) |= 0x400000u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v5);
    v36 = v5 + 112;
    v37 = *(_QWORD *)(v5 + 24);
    v38 = *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) & 2;
    v39 = *(unsigned __int8 *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
    v40 = *(_WORD *)(v5 + 170);
    v41 = *(_QWORD *)(v5 + 640);
    *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *(_QWORD *)(v5 + 648);
    *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = *(_QWORD *)(v5 + 16);
    *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v38;
    *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v39;
    if ( !v37 )
      goto LABEL_109;
    if ( v34 && (!v38 || (*(_DWORD *)(v5 + 588) & 0x80u) != 0) )
    {
      v42 = *(_QWORD **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      if ( !v42[21] )
      {
        v56 = EQoSPolicyEpoch;
        if ( (*(_DWORD *)(v41 + 32) & 0x40000000) != 0 || (*(_DWORD *)(v41 + 248) & 1) != 0 )
        {
          v39 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          v36 = v5 + 112;
        }
        else if ( (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v41 + 384), v4 + 16)
               && *(_DWORD *)(v41 + 376) == *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40)
               && (v41 == -592 || *(_DWORD *)(v41 + 612) == v56) )
        {
          memset(v4 + 92, 0, 0xD0uLL);
          v36 = v5 + 112;
          v39 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x18);
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                             + 0x28);
          *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = 6;
          *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A4) = v40;
          v57 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v41;
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x190) = v37;
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = v34;
          *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = v5 + 112;
          *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1AC) = v39;
          while ( 1 )
          {
            v42 = *(_QWORD **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            if ( **(_QWORD **)(v57 + 8) )
              break;
            v58 = v42[20] == 0LL;
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = v42;
            v59 = 0xFFFFLL;
            v60 = 16;
            if ( !v58 )
              v60 = -1;
            LOBYTE(v59) = 1;
            *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = v60;
            v61 = v42;
            *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *v42;
            v62 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
            *v61 = 0LL;
            (*(void (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(v62 + 48) + 24LL))(
              *(_QWORD *)(v62 + 40),
              v59,
              v4 + 92);
            v57 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
            if ( !v57 )
              goto LABEL_65;
          }
        }
        else
        {
          v39 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          v36 = v5 + 112;
          v42 = *(_QWORD **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
        }
      }
    }
    else
    {
LABEL_109:
      v42 = *(_QWORD **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    }
    if ( v42 )
    {
      memset(v4 + 34, 0, 0xC8uLL);
      v43 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 0x28);
      *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 6;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v41;
      v44 = *(_QWORD **)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xBC) = v39;
      v45 = *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v34;
      *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB4) = v40;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) = 0LL;
      *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC4) = 0;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v36;
      *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v37;
      do
      {
        v46 = v44;
        *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v44;
        if ( v44[20] )
        {
          *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = -1;
        }
        else
        {
          *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 16;
          *(_WORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v45;
        }
        v44 = (_QWORD *)*v44;
        *v46 = 0LL;
        v47 = *(_QWORD **)(v43 + 40);
        v48 = *(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(v43 + 48) + 16LL);
        if ( (char *)v48 == (char *)IpNlpSendDatagrams )
        {
          v49 = *v47 + ((unsigned __int64)*(unsigned __int16 *)(v47[5] + 4LL) << 6);
          *(_DWORD *)(*(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) + 136LL) &= ~0x2000000u;
          v50 = v47[5];
          if ( (*(_BYTE *)(v50 + 8) & 0x10) != 0 )
            v51 = *(_QWORD *)(v49 + 544);
          else
            v51 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
          IppSendDatagramsCommon(0, *(unsigned __int8 *)(v50 + 8), *v47, v51, (_DWORD)v4 + 128);
        }
        else
        {
          v48(*(_QWORD *)(v43 + 40), v4 + 32);
        }
      }
      while ( v44 );
      v34 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
      v5 = *(_QWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
    }
LABEL_65:
    if ( v34 )
    {
      v52 = *(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 48LL) + 160LL);
      if ( v52 == IpNlpDereferenceNextHop )
      {
        if ( *(_DWORD *)v34 == 1634496585 )
        {
          if ( *(_DWORD *)(v34 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v34);
          }
          else
          {
            v97 = *(_QWORD *)(v34 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v97
                                              + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v97 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v34);
            }
          }
        }
        else if ( *(_DWORD *)v34 == 1701736521 )
        {
          if ( *(_DWORD *)(v34 + 4) == 2 && (*(_BYTE *)(v34 + 69) & 9) == 8 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v34 + 8) + 308LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v34 + 8) + 336LL) + 56LL));
          }
          if ( *(int *)(v34 + 4) <= 0 )
            KeBugCheck(0x1Cu);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v34 + 4)) )
            IppCleanupNeighbor(v34);
        }
      }
      else
      {
        v52(v34);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 116) &= ~0x400000u;
    v53 = *(_DWORD *)(v5 + 116);
    if ( (*(_WORD *)(v5 + 120) & 0x40) != 0 )
      break;
    if ( (*(_WORD *)(v5 + 120) & 2) != 0 || (v53 & 0x10000) == 0 )
      goto LABEL_78;
    v7 = *(_DWORD *)(((unsigned __int64)&v116 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    v8 = *v4;
  }
  if ( (v53 & 0x1800000) != 0 )
    goto LABEL_78;
  return 1;
}
