/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0028160
 * Callers:
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C005FEE0 (TcpIndicateData.c)
 *     TcpNetBufferListChainDelay @ 0x1C00605DC (TcpNetBufferListChainDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00B79C4 (TcpStartRcvWndTuningTimer.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C012287C (TcpCompleteClientReceiveRequest.c)
 *     OlmNotifyReceiveComplete @ 0x1C01250D0 (OlmNotifyReceiveComplete.c)
 *     TcpSwitchTcbInput @ 0x1C0131228 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverDataToClient(
        __int64 SpinLock,
        __int64 a2,
        _QWORD *a3,
        KSPIN_LOCK *a4,
        unsigned int a5,
        unsigned int a6)
{
  PKSPIN_LOCK v6; // r14
  PKSPIN_LOCK v9; // rsi
  unsigned __int64 v10; // r13
  int v11; // ecx
  int v12; // r14d
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  char *v16; // r9
  unsigned __int64 v17; // rbx
  KSPIN_LOCK v18; // rax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // r14d
  __int16 v23; // dx
  PKSPIN_LOCK v24; // rax
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // r9
  int v29; // ecx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  char *v32; // r9
  int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // r14d
  __int16 v36; // dx
  PKSPIN_LOCK v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  _OWORD **v40; // rbx
  KSPIN_LOCK *v41; // rdx
  char *v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  char *v45; // r8
  int v46; // eax
  __int64 v47; // rdx
  KSPIN_LOCK v48; // r8
  int v49; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v51; // r15
  KSPIN_LOCK v52; // rbx
  KSPIN_LOCK v53; // rbx
  PDEVICE_OBJECT v54; // rcx
  __int64 v55; // r15
  int v56; // eax
  __int64 v57; // r14
  unsigned int v58; // ecx
  KSPIN_LOCK *v59; // r15
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK v61; // rbx
  PDEVICE_OBJECT v62; // rcx
  __int64 v63; // r15
  LARGE_INTEGER v64; // rax
  LARGE_INTEGER v65; // r9
  LARGE_INTEGER v66; // r8
  unsigned __int16 v67; // dx
  unsigned __int64 v68; // rcx
  unsigned __int16 v69; // ax
  unsigned __int16 v70; // ax
  __int64 v71; // r9
  __int16 v72; // dx
  unsigned __int16 v73; // dx
  int v74; // r8d
  PKSPIN_LOCK v75; // rax
  PKSPIN_LOCK v76; // rax
  int v77; // r8d
  PKSPIN_LOCK v78; // rax
  PKSPIN_LOCK v79; // rax
  _QWORD *v80; // r14
  __int64 v81; // rax
  int v82; // ecx
  _OWORD *v83; // rdx
  KSPIN_LOCK *v84; // rcx
  char v85; // [rsp+30h] [rbp-D0h]
  __int64 v86; // [rsp+40h] [rbp-C0h]
  __int64 v87; // [rsp+70h] [rbp-90h]
  unsigned __int64 v88; // [rsp+78h] [rbp-88h] BYREF
  __int64 v89; // [rsp+80h] [rbp-80h] BYREF
  __int64 v90; // [rsp+88h] [rbp-78h] BYREF
  KSPIN_LOCK *v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v95[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v96[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v97[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v98[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v99; // [rsp+100h] [rbp+0h] BYREF

  v6 = (PKSPIN_LOCK)(SpinLock + 376);
  v91 = a4;
  v89 = 0LL;
  v9 = (PKSPIN_LOCK)SpinLock;
  LOBYTE(v10) = 0;
  if ( a2 == SpinLock + 376 )
    *(_DWORD *)(SpinLock + 116) |= 0x800000u;
  else
    *(_DWORD *)(SpinLock + 116) |= 0x1000000u;
  v99 = 0;
  *(_QWORD *)a2 = &v99;
  while ( 1 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( !*a3 )
        break;
      v26 = *(_QWORD *)(a2 + 8);
      v27 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v92 = v26;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v87 = v27;
      v10 = TcpSatisfyReceiveRequests(v9, (__int64)a3, (__int64)&v92, (__int64)&v90);
      if ( (PKSPIN_LOCK)a2 == v6 )
      {
        v29 = v90;
        if ( (_DWORD)v90 )
        {
          if ( (_DWORD)v90 == 1 )
          {
            *((_DWORD *)v9 + 206) = 0;
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v29 = 512, (*((_WORD *)v9 + 305) & 0x200) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v96[0] = v9;
                  v96[1] = 0LL;
                  Template_pqq(v29, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v96, (_DWORD)v9, 3, 0);
                }
              }
            }
          }
        }
        else
        {
          v48 = v9[7];
          v49 = a6 + 500;
          if ( a6 + 500 != *((_DWORD *)v9 + 206) )
          {
            if ( a6 == -500 )
              v49 = 1;
            *((_DWORD *)v9 + 206) = v49;
            v56 = *((_DWORD *)v9 + 202);
            if ( !v56 || v49 - v56 < 0 )
            {
              v57 = TcpGetAndWriteLockPartitionAtDpcLevel(v48, &LockHandle, v48, v28);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v57 + 24)) )
                RtlResumeTimerWheel(*(_QWORD *)(v57 + 24), a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v57 + 24), v9 + 99) )
                TcpPartitionUpdateNextExpirationTick(v57, *((unsigned int *)v9 + 202));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v71 = 51LL * a5;
            v72 = TimerTable[v71 + 4];
            v73 = v72 ? v72 - 1 : 2;
            if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v9 + 305) & 0x200) != 0) )
            {
              v95[1] = 0LL;
              v95[0] = v9;
              Template_pqqqxxii(
                51 * a5,
                51 * a5 + v73,
                (unsigned int)v95,
                (_DWORD)v9,
                3,
                244,
                a5,
                TimerTable[v71 + 3],
                TimerTable[v71 + 2],
                TimerTable[51 * a5 + 5 + v73],
                TimerTable[51 * a5 + 8 + v73]);
            }
          }
        }
      }
      *((_DWORD *)v9 + 29) |= 0x800u;
      v30 = *(_QWORD *)(a2 + 24);
      v31 = (unsigned __int64)a5 << 7;
      if ( v30 >= v10 )
      {
        v42 = (char *)ReceiveDpcTable + 24 * a5;
        *(_QWORD *)(*(_QWORD *)(v9[2] + 128) + v31 + 56) -= v10;
        v43 = *((_DWORD *)v42 + 5);
        if ( (v43 & 1) != 0 )
        {
          *((_DWORD *)v42 + 5) = v43 | 4;
          *(_QWORD *)(a2 + 24) -= v10;
        }
        else
        {
          v44 = a6 + 100;
          if ( a6 == -100 )
            v44 = 1LL;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v44, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable, v44);
          *(_QWORD *)(a2 + 24) -= v10;
        }
        goto LABEL_55;
      }
      v32 = (char *)ReceiveDpcTable + 24 * a5;
      v10 -= v30;
      *(_QWORD *)(*(_QWORD *)(v9[2] + 128) + v31 + 56) -= v30;
      v33 = *((_DWORD *)v32 + 5);
      if ( (v33 & 1) != 0 )
        *((_DWORD *)v32 + 5) = v33 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 32) -= v10;
      v34 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v10 + v34) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
LABEL_55:
        v38 = v92;
        if ( v92 )
        {
          v39 = *(_QWORD *)(a2 + 8);
          if ( v39 )
            *(_QWORD *)(v27 + 72) = v39;
          else
            *(_QWORD *)(a2 + 16) = v27;
          *(_QWORD *)(a2 + 8) = v38;
        }
        goto LABEL_59;
      }
      v35 = v10 + *(_DWORD *)(a2 + 72);
      if ( (v9[73] & 0x200) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v51 = &TimerTable[51 * LockArray_high];
          v52 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v51[3] )
          {
            v64 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v65 = PerformanceFrequency;
            v66 = v64;
            v67 = *((_WORD *)v51 + 16);
            v68 = ((1000000 * HIDWORD(v64.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v64.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v64.LowPart)
                / PerformanceFrequency.QuadPart;
            if ( v67 )
              v69 = v67 - 1;
            else
              v69 = 2;
            if ( (__int64)(v51[v69 + 5] - v66.QuadPart) > 0 )
              v51[v67 + 5] = v51[v69 + 5];
            else
              v51[v67 + 5] = v66.QuadPart;
            if ( (__int64)(v51[v69 + 11] - v68) > 0 )
            {
              v51[v67 + 11] = v51[v69 + 11];
              v68 = v51[v69 + 11];
            }
            else
            {
              v51[v67 + 11] = v68;
            }
            v51[v67 + 8] = v65.QuadPart;
            v51[v67 + 14] = v52;
            v70 = *((_WORD *)v51 + 16) + 1;
            v51[2] = v68;
            v51[3] = v52;
            *((_WORD *)v51 + 16) = v70 % 3u;
          }
          v53 = v51[2];
        }
        else
        {
          LODWORD(v53) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v54 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids, v9);
          v54 = WPP_GLOBAL_Control;
        }
        v55 = *(_QWORD *)(v9[86] + 64);
        if ( v54 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)v54 + 41) >= 6u
          && (*((_DWORD *)v54 + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)v54 + 3), 30LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, v9);
        }
        TcpBwManageTrackedData(v9, v55, (unsigned int)v53);
        v27 = v87;
        if ( (v9[73] & 0x200) != 0 )
          *(_DWORD *)(*(_QWORD *)(v9[86] + 72) + 4LL) += v35;
      }
      *((_DWORD *)v9 + 86) += v35;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
          v9,
          v35,
          *((_DWORD *)v9 + 86));
      }
      *((_DWORD *)v9 + 90) -= v35;
      if ( (v9[73] & 1) != 0 )
        *(_QWORD *)(*(_QWORD *)v9[86] + 48LL) += v35;
      if ( *((_BYTE *)v9 + 601) >= 0x80u )
      {
LABEL_54:
        *(_QWORD *)(a2 + 72) = 0LL;
        goto LABEL_55;
      }
      v36 = *((_WORD *)v9 + 60);
      if ( (v36 & 0x100) == 0 )
      {
        if ( (*((_BYTE *)v9 + 602) & 0x10) != 0 )
          v37 = v9 + 47;
        else
          v37 = (PKSPIN_LOCK)v9[60];
        if ( v37 && v37[3] )
          goto LABEL_54;
LABEL_53:
        *((_BYTE *)v9 + 603) &= ~2u;
        goto LABEL_54;
      }
      v74 = *((_DWORD *)v9 + 29);
      if ( (v74 & 0x10000000) != 0 )
      {
        if ( *((_DWORD *)v9 + 88) - *((_DWORD *)v9 + 86) <= 0 )
        {
          *((_DWORD *)v9 + 29) = v74 & 0xEFFFFFFF;
          *((_WORD *)v9 + 60) = v36 & 0xFEFF;
          TcpSwitchTcbInput(v9);
          v76 = v9 + 47;
          if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
            v76 = (PKSPIN_LOCK)v9[60];
          if ( !v76[3] )
            *((_BYTE *)v9 + 603) |= 2u;
          goto LABEL_54;
        }
        v75 = v9 + 47;
        if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
          goto LABEL_156;
      }
      else
      {
        if ( *((_DWORD *)v9 + 87) - *((_DWORD *)v9 + 86) <= 0 )
        {
          *((_DWORD *)v9 + 29) = v74 | 0x10000000;
          TcpSwitchTcbInput(v9);
        }
        v75 = v9 + 47;
        if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
LABEL_156:
          v75 = (PKSPIN_LOCK)v9[60];
      }
      if ( v75[3] )
        goto LABEL_54;
      goto LABEL_53;
    }
    if ( !*a3 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (v9[15] & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel(v9);
    v12 = TcpIndicateData((_DWORD)v9, a2, (_DWORD)a3, (unsigned int)&v89, (__int64)&v88, a5);
    v13 = v88;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v9 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v97[0] = v9;
      v97[1] = 0LL;
      Template_ppppqpqqqq(
        v11,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v97,
        (_DWORD)v9,
        a2,
        0,
        v89,
        0,
        v88,
        v12,
        0,
        0,
        *((_DWORD *)v9 + 86));
    }
    KeAcquireSpinLockAtDpcLevel(v9);
    if ( v12 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_59;
    }
    if ( v13 != v89 )
      *(_BYTE *)(a2 + 98) |= 1u;
    *((_DWORD *)v9 + 29) |= 0x800u;
    SpinLock = 3LL * a5;
    v14 = *(_QWORD *)(a2 + 24);
    v15 = (unsigned __int64)a5 << 7;
    if ( v14 >= v13 )
    {
      v45 = (char *)ReceiveDpcTable + 24 * a5;
      *(_QWORD *)(*(_QWORD *)(v9[2] + 128) + v15 + 56) -= v13;
      v46 = *((_DWORD *)v45 + 5);
      if ( (v46 & 1) != 0 )
      {
        *((_DWORD *)v45 + 5) = v46 | 4;
      }
      else
      {
        v47 = a6 + 100;
        if ( a6 == -100 )
          v47 = 1LL;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v47, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable, v47);
        v13 = v88;
      }
      *(_QWORD *)(a2 + 24) -= v13;
    }
    else
    {
      v16 = (char *)ReceiveDpcTable + 24 * a5;
      v17 = v13 - v14;
      v18 = v9[2];
      v88 = v17;
      *(_QWORD *)(*(_QWORD *)(v18 + 128) + v15 + 56) -= v14;
      v19 = *((_DWORD *)v16 + 5);
      if ( (v19 & 1) != 0 )
        *((_DWORD *)v16 + 5) = v19 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 32) -= v17;
      v20 = 0LL;
      v21 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 24) = 0LL;
      SpinLock = v17 + v21;
      if ( SpinLock )
      {
        v22 = v17 + *(_DWORD *)(a2 + 72);
        if ( (v9[73] & 0x200) != 0 )
        {
          v58 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v59 = &TimerTable[51 * v58];
            v60 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v59[3] )
            {
              v59[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v58], MEMORY[0xFFFFF78000000008]);
              v59[3] = v60;
            }
            v61 = v59[2];
          }
          else
          {
            LODWORD(v61) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v62 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids, v9);
            v62 = WPP_GLOBAL_Control;
          }
          v63 = *(_QWORD *)(v9[86] + 64);
          if ( v62 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)v62 + 41) >= 6u
            && (*((_DWORD *)v62 + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)v62 + 3), 30LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, v9);
          }
          TcpBwManageTrackedData(v9, v63, (unsigned int)v61);
          if ( (v9[73] & 0x200) != 0 )
            *(_DWORD *)(*(_QWORD *)(v9[86] + 72) + 4LL) += v22;
          v20 = 0LL;
        }
        *((_DWORD *)v9 + 86) += v22;
        SpinLock = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
            v9,
            v22,
            *((_DWORD *)v9 + 86));
          v20 = 0LL;
        }
        *((_DWORD *)v9 + 90) -= v22;
        if ( (v9[73] & 1) != 0 )
        {
          SpinLock = *(_QWORD *)v9[86];
          *(_QWORD *)(SpinLock + 48) += v22;
        }
        if ( *((_BYTE *)v9 + 601) >= 0x80u )
          goto LABEL_30;
        v23 = *((_WORD *)v9 + 60);
        if ( (v23 & 0x100) == 0 )
        {
          if ( (*((_BYTE *)v9 + 602) & 0x10) != 0 )
            v24 = v9 + 47;
          else
            v24 = (PKSPIN_LOCK)v9[60];
          if ( !v24 || !v24[3] )
LABEL_29:
            *((_BYTE *)v9 + 603) &= ~2u;
LABEL_30:
          *(_QWORD *)(a2 + 72) = v20;
          goto LABEL_31;
        }
        v77 = *((_DWORD *)v9 + 29);
        if ( (v77 & 0x10000000) != 0 )
        {
          SpinLock = (unsigned int)(*((_DWORD *)v9 + 88) - *((_DWORD *)v9 + 86));
          if ( *((_DWORD *)v9 + 88) - *((_DWORD *)v9 + 86) <= 0 )
          {
            *((_DWORD *)v9 + 29) = v77 & 0xEFFFFFFF;
            *((_WORD *)v9 + 60) = v23 & 0xFEFF;
            TcpSwitchTcbInput(v9);
            v79 = v9 + 47;
            if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
              v79 = (PKSPIN_LOCK)v9[60];
            if ( !v79[3] )
              *((_BYTE *)v9 + 603) |= 2u;
            goto LABEL_30;
          }
          v78 = v9 + 47;
          if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
LABEL_186:
            v78 = (PKSPIN_LOCK)v9[60];
        }
        else
        {
          SpinLock = (unsigned int)(*((_DWORD *)v9 + 87) - *((_DWORD *)v9 + 86));
          if ( *((_DWORD *)v9 + 87) - *((_DWORD *)v9 + 86) <= 0 )
          {
            *((_DWORD *)v9 + 29) = v77 | 0x10000000;
            TcpSwitchTcbInput(v9);
          }
          v78 = v9 + 47;
          if ( (*((_BYTE *)v9 + 602) & 0x10) == 0 )
            goto LABEL_186;
        }
        if ( !v78[3] )
          goto LABEL_29;
        goto LABEL_30;
      }
      *(_QWORD *)(a2 + 72) = 0LL;
    }
LABEL_31:
    if ( !(*(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32)) )
      break;
LABEL_59:
    if ( *a3 )
    {
      SpinLock = *(_QWORD *)(a2 + 48);
      if ( SpinLock )
      {
        v41 = v91;
        *(_QWORD *)*v91 = SpinLock;
        *v41 = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 48) )
      {
        v40 = (_OWORD **)(a2 + 40);
        if ( *(_QWORD *)(a2 + 40) )
        {
          v80 = *(_QWORD **)(a2 + 8);
          if ( v80 && v80[6] )
          {
            v81 = v80[9];
            *(_QWORD *)(a2 + 8) = v81;
            if ( !v81 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(v9, 3LL, 3LL);
            OlmNotifyReceiveComplete(v9);
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v82 = 512, (*((_WORD *)v9 + 305) & 0x200) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
                {
                  v98[1] = 0LL;
                  v86 = v80[5];
                  v85 = v80[6];
                  v98[0] = v9;
                  Template_ppppqpqqqq(
                    v82,
                    (unsigned int)&TCP_DELIVERY_COMPLETING,
                    (unsigned int)v98,
                    (_DWORD)v9,
                    a2,
                    0,
                    v85,
                    0,
                    v86,
                    0,
                    0,
                    0,
                    0);
                }
              }
            }
            TcpCompleteClientReceiveRequest(v80, 0LL, v9);
            FsbFree(v80);
            KeAcquireSpinLockAtDpcLevel(v9);
          }
          v83 = *v40;
          *(_OWORD *)v40 = **v40;
          *(_QWORD *)(a2 + 56) = *((_QWORD *)v83 + 2);
          *((_DWORD *)v9 + 29) ^= (*((_DWORD *)v9 + 29) ^ ~*((_DWORD *)v9 + 29)) & 0x20000000;
          if ( *(_OWORD **)(a2 + 64) == v83 )
            *(_QWORD *)(a2 + 64) = v40;
          if ( (*((_DWORD *)v9 + 29) & 0x20000000) != 0 )
            *((_BYTE *)v9 + 603) &= ~2u;
          else
            *((_BYTE *)v9 + 603) |= 2u;
          FsbFree(v83);
        }
      }
      SpinLock = (__int64)v91;
      *a3 = *(_QWORD *)(a2 + 48);
      *(_QWORD *)SpinLock = *(_QWORD *)(a2 + 56);
    }
    v6 = v9 + 47;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( v9[4] )
  {
    if ( !v9[35] && *((char *)v9 + 610) < 0 && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(SpinLock) )
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    TcpTcbSignalNotificationChannelEvent((__int64)v9, 0, v10, v89);
  }
  TcpLeaveTcbDelivery(v9);
  if ( (v9[15] & 2) == 0 )
    return 0;
  if ( *a3 )
  {
    v84 = v91;
    *(_QWORD *)*v91 = 0LL;
    TcpNetBufferListChainDelay(*a3, *v84, a5);
  }
  return 1;
}
