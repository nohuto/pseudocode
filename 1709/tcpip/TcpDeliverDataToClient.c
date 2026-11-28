/*
 * XREFs of TcpDeliverDataToClient @ 0x1C0058410
 * Callers:
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0058DC0 (TcpSatisfyReceiveRequests.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpIndicateData @ 0x1C005AD00 (TcpIndicateData.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpNetBufferListChainDelay @ 0x1C009FFA0 (TcpNetBufferListChainDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A910C (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C01277B8 (TcpCompleteClientReceiveRequest.c)
 *     OlmNotifyReceiveComplete @ 0x1C012C024 (OlmNotifyReceiveComplete.c)
 *     TcpSwitchTcbInput @ 0x1C0137A94 (TcpSwitchTcbInput.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

char __fastcall TcpDeliverDataToClient(
        _DWORD *SpinLock,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4,
        unsigned int a5,
        unsigned int a6)
{
  PKSPIN_LOCK v6; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned __int64 v13; // r8
  char *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r14d
  __int16 v20; // dx
  PKSPIN_LOCK v21; // rax
  __int64 v22; // rax
  _OWORD **v23; // rbx
  _QWORD *v24; // rcx
  int v25; // r14d
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // r8
  char *v28; // rdx
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  unsigned int v34; // r15d
  unsigned int v35; // ecx
  KSPIN_LOCK *v36; // r14
  KSPIN_LOCK v37; // rbx
  KSPIN_LOCK v38; // rbx
  __int64 v39; // r14
  __int16 v40; // dx
  PKSPIN_LOCK v41; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rcx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v47; // r15
  KSPIN_LOCK v48; // rbx
  KSPIN_LOCK v49; // rbx
  __int64 v50; // r15
  int v51; // eax
  int v52; // edx
  int v53; // eax
  int v54; // edx
  LARGE_INTEGER v55; // rax
  LARGE_INTEGER v56; // r9
  LARGE_INTEGER v57; // r8
  unsigned __int16 v58; // dx
  unsigned __int64 v59; // rcx
  unsigned __int16 v60; // ax
  unsigned __int16 v61; // ax
  LARGE_INTEGER v62; // rax
  LARGE_INTEGER v63; // r9
  LARGE_INTEGER v64; // r8
  unsigned __int16 v65; // dx
  unsigned __int64 v66; // rcx
  unsigned __int16 v67; // ax
  unsigned __int16 v68; // ax
  KSPIN_LOCK v69; // rcx
  int v70; // eax
  int v71; // edx
  PKSPIN_LOCK *v72; // rbx
  __int64 v73; // r9
  __int16 v74; // dx
  unsigned __int16 v75; // dx
  int v76; // r8d
  PKSPIN_LOCK v77; // rax
  PKSPIN_LOCK v78; // rax
  int v79; // r8d
  PKSPIN_LOCK v80; // rax
  PKSPIN_LOCK v81; // rax
  _QWORD *v82; // r14
  __int64 v83; // rax
  _OWORD *v84; // rdx
  _QWORD *v85; // rcx
  __int64 v86; // [rsp+70h] [rbp-90h]
  unsigned __int64 v87; // [rsp+78h] [rbp-88h] BYREF
  __int64 v88; // [rsp+80h] [rbp-80h] BYREF
  __int64 v89; // [rsp+88h] [rbp-78h] BYREF
  _QWORD **v90; // [rsp+90h] [rbp-70h]
  __int64 v91; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v92; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v95[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v96[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v97[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v98[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v99; // [rsp+108h] [rbp+8h] BYREF

  v6 = (PKSPIN_LOCK)(SpinLock + 94);
  v90 = a4;
  v88 = 0LL;
  LODWORD(v10) = 0;
  if ( (_DWORD *)a2 == SpinLock + 94 )
    SpinLock[29] |= 0x800000u;
  else
    SpinLock[29] |= 0x1000000u;
  v99 = 0;
  *(_QWORD *)a2 = &v99;
  while ( 1 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      if ( !*a3 )
        break;
      v11 = *(_QWORD *)(a2 + 8);
      v12 = *(_QWORD *)(a2 + 16);
      *(_BYTE *)(a2 + 98) &= ~1u;
      v91 = v11;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v86 = v12;
      v10 = TcpSatisfyReceiveRequests((PKSPIN_LOCK)SpinLock, (__int64)a3, (__int64)&v91, (__int64)&v89);
      if ( (PKSPIN_LOCK)a2 == v6 )
      {
        if ( (_DWORD)v89 )
        {
          if ( (_DWORD)v89 == 1 )
          {
            SpinLock[206] = 0;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v96[0] = SpinLock;
              v96[1] = 0LL;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_STOP_TIMER,
                (unsigned int)v96,
                (_DWORD)SpinLock,
                3,
                0);
            }
          }
        }
        else
        {
          v69 = *((_QWORD *)SpinLock + 7);
          v70 = a6 + 500;
          if ( a6 + 500 != SpinLock[206] )
          {
            if ( a6 == -500 )
              v70 = 1;
            SpinLock[206] = v70;
            v71 = SpinLock[202];
            if ( !v71 || v70 - v71 < 0 )
            {
              v72 = TcpGetAndWriteLockPartitionAtDpcLevel(v69, &LockHandle);
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(v72[3]) )
                RtlResumeTimerWheel(v72[3], a6);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v72[3], SpinLock + 198) )
                TcpPartitionUpdateNextExpirationTick((__int64)v72, SpinLock[202]);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
          }
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v73 = 51LL * a5;
            v74 = TimerTable[v73 + 4];
            v75 = v74 ? v74 - 1 : 2;
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
            {
              v95[1] = 0LL;
              v95[0] = SpinLock;
              McTemplateK0pqqqxxii(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                51 * a5 + v75,
                (unsigned int)v95,
                (_DWORD)SpinLock,
                3,
                244,
                a5,
                TimerTable[v73 + 3],
                TimerTable[v73 + 2],
                TimerTable[51 * a5 + 5 + v75],
                TimerTable[51 * a5 + 8 + v75]);
            }
          }
        }
      }
      SpinLock[29] |= 0x800u;
      v13 = *(_QWORD *)(a2 + 24);
      v14 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a5;
      v15 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
      v16 = (unsigned __int64)a5 << 7;
      if ( v13 >= v10 )
      {
        *(_QWORD *)(v15 + v16 + 56) -= v10;
        v51 = *((_DWORD *)v14 + 9);
        if ( (v51 & 1) != 0 )
        {
          *((_DWORD *)v14 + 9) = v51 | 4;
          *(_QWORD *)(a2 + 24) -= v10;
        }
        else
        {
          v52 = a6 + 100;
          if ( a6 == -100 )
            v52 = 1;
          if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v52, 0) )
            TcpTimerUpdateNextExpirationTick(TimerTable, v52);
          *(_QWORD *)(a2 + 24) -= v10;
        }
        goto LABEL_29;
      }
      *(_QWORD *)(v15 + v16 + 56) -= v13;
      v10 -= v13;
      v17 = *((_DWORD *)v14 + 9);
      if ( (v17 & 1) != 0 )
        *((_DWORD *)v14 + 9) = v17 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 32) -= v10;
      v18 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( !(v10 + v18) )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
LABEL_29:
        v22 = v91;
        if ( v91 )
        {
          v45 = *(_QWORD *)(a2 + 8);
          if ( v45 )
            *(_QWORD *)(v12 + 72) = v45;
          else
            *(_QWORD *)(a2 + 16) = v12;
          *(_QWORD *)(a2 + 8) = v22;
        }
        goto LABEL_30;
      }
      v19 = v10 + *(_DWORD *)(a2 + 72);
      if ( (SpinLock[146] & 0x200) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v47 = &TimerTable[51 * LockArray_high];
          v48 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v47[3] )
          {
            v62 = KeQueryPerformanceCounter(&v92);
            v63 = v92;
            v64 = v62;
            v65 = *((_WORD *)v47 + 16);
            v66 = ((1000000 * HIDWORD(v62.QuadPart) / (unsigned __int64)v92.QuadPart) << 32)
                + (((1000000 * HIDWORD(v62.QuadPart) % (unsigned __int64)v92.QuadPart) << 32) + 1000000LL * v62.LowPart)
                / v92.QuadPart;
            if ( v65 )
              v67 = v65 - 1;
            else
              v67 = 2;
            if ( (__int64)(v47[v67 + 5] - v64.QuadPart) > 0 )
              v47[v65 + 5] = v47[v67 + 5];
            else
              v47[v65 + 5] = v64.QuadPart;
            if ( (__int64)(v47[v67 + 11] - v66) > 0 )
            {
              v47[v65 + 11] = v47[v67 + 11];
              v66 = v47[v67 + 11];
            }
            else
            {
              v47[v65 + 11] = v66;
            }
            v47[v65 + 8] = v63.QuadPart;
            v47[v65 + 14] = v48;
            v68 = *((_WORD *)v47 + 16) + 1;
            v47[2] = v66;
            v47[3] = v48;
            *((_WORD *)v47 + 16) = v68 % 3u;
          }
          v49 = v47[2];
        }
        else
        {
          LODWORD(v49) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
            SpinLock,
            v19);
        }
        v50 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 64LL);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            30LL,
            &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
            SpinLock);
        }
        TcpBwManageTrackedData(SpinLock, v50, (unsigned int)v49);
        v12 = v86;
        if ( (SpinLock[146] & 0x200) != 0 )
          *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 72LL) + 4LL) += v19;
      }
      SpinLock[86] += v19;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
          SpinLock,
          v19,
          SpinLock[86]);
      }
      SpinLock[90] -= v19;
      if ( (SpinLock[146] & 1) != 0 )
        *(_QWORD *)(**((_QWORD **)SpinLock + 86) + 48LL) += v19;
      if ( *((char *)SpinLock + 601) < 0 )
      {
LABEL_28:
        *(_QWORD *)(a2 + 72) = 0LL;
        goto LABEL_29;
      }
      v20 = *((_WORD *)SpinLock + 60);
      if ( (v20 & 0x100) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 602) & 0x10) != 0 )
          v21 = (PKSPIN_LOCK)(SpinLock + 94);
        else
          v21 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
        if ( v21 && v21[3] )
          goto LABEL_28;
LABEL_27:
        *((_BYTE *)SpinLock + 603) &= ~2u;
        goto LABEL_28;
      }
      v76 = SpinLock[29];
      if ( (v76 & 0x10000000) != 0 )
      {
        if ( SpinLock[88] - SpinLock[86] <= 0 )
        {
          SpinLock[29] = v76 & 0xEFFFFFFF;
          *((_WORD *)SpinLock + 60) = v20 & 0xFEFF;
          TcpSwitchTcbInput(SpinLock);
          v78 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
            v78 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          if ( !v78[3] )
            *((_BYTE *)SpinLock + 603) |= 2u;
          goto LABEL_28;
        }
        v77 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
          goto LABEL_163;
      }
      else
      {
        if ( SpinLock[87] - SpinLock[86] <= 0 )
        {
          SpinLock[29] = v76 | 0x10000000;
          TcpSwitchTcbInput(SpinLock);
        }
        v77 = (PKSPIN_LOCK)(SpinLock + 94);
        if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
LABEL_163:
          v77 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
      }
      if ( v77[3] )
        goto LABEL_28;
      goto LABEL_27;
    }
    if ( !*a3 || (*(_BYTE *)(a2 + 98) & 1) != 0 || (SpinLock[30] & 1) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v25 = TcpIndicateData((_DWORD)SpinLock, a2, (_DWORD)a3, (unsigned int)&v88, (__int64)&v87, a5);
    v26 = v87;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v97[0] = SpinLock;
      v97[1] = 0LL;
      McTemplateK0ppppqpqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DELIVERY_INDICATED,
        (unsigned int)v97,
        (_DWORD)SpinLock,
        a2,
        0,
        v88,
        0,
        v87,
        v25,
        0,
        0,
        SpinLock[86]);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v25 == -1073741285 )
    {
      *(_BYTE *)(a2 + 98) |= 1u;
      goto LABEL_30;
    }
    if ( v26 != v88 )
      *(_BYTE *)(a2 + 98) |= 1u;
    SpinLock[29] |= 0x800u;
    v27 = *(_QWORD *)(a2 + 24);
    v28 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a5;
    v29 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL);
    v30 = (unsigned __int64)a5 << 7;
    if ( v27 >= v26 )
    {
      *(_QWORD *)(v29 + v30 + 56) -= v26;
      v53 = *((_DWORD *)v28 + 9);
      if ( (v53 & 1) != 0 )
      {
        *((_DWORD *)v28 + 9) = v53 | 4;
      }
      else
      {
        v54 = a6 + 100;
        if ( a6 == -100 )
          v54 = 1;
        if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v54, 0) )
          TcpTimerUpdateNextExpirationTick(TimerTable, v54);
        v26 = v87;
      }
      *(_QWORD *)(a2 + 24) -= v26;
    }
    else
    {
      *(_QWORD *)(v29 + v30 + 56) -= v27;
      v31 = v26 - v27;
      v32 = *((_DWORD *)v28 + 9);
      v87 = v31;
      if ( (v32 & 1) != 0 )
        *((_DWORD *)v28 + 9) = v32 | 4;
      else
        TcpStartRcvWndTuningTimer(a6);
      *(_QWORD *)(a2 + 32) -= v31;
      v33 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v31 + v33 )
      {
        v34 = v31 + *(_DWORD *)(a2 + 72);
        if ( (SpinLock[146] & 0x200) != 0 )
        {
          v35 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v36 = &TimerTable[51 * v35];
            v37 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != v36[3] )
            {
              v55 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v56 = PerformanceFrequency;
              v57 = v55;
              v58 = *((_WORD *)v36 + 16);
              v59 = ((1000000 * HIDWORD(v55.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v55.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                   + 1000000LL * v55.LowPart)
                  / PerformanceFrequency.QuadPart;
              if ( v58 )
                v60 = v58 - 1;
              else
                v60 = 2;
              if ( (__int64)(v36[v60 + 5] - v57.QuadPart) > 0 )
                v36[v58 + 5] = v36[v60 + 5];
              else
                v36[v58 + 5] = v57.QuadPart;
              if ( (__int64)(v36[v60 + 11] - v59) > 0 )
              {
                v36[v58 + 11] = v36[v60 + 11];
                v59 = v36[v60 + 11];
              }
              else
              {
                v36[v58 + 11] = v59;
              }
              v36[v58 + 8] = v56.QuadPart;
              v36[v58 + 14] = v37;
              v61 = *((_WORD *)v36 + 16) + 1;
              v36[2] = v59;
              v36[3] = v37;
              *((_WORD *)v36 + 16) = v61 % 3u;
            }
            v38 = v36[2];
          }
          else
          {
            LODWORD(v38) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
              SpinLock,
              v34);
          }
          v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 64LL);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              30LL,
              &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
              SpinLock);
          }
          TcpBwManageTrackedData(SpinLock, v39, (unsigned int)v38);
          if ( (SpinLock[146] & 0x200) != 0 )
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 72LL) + 4LL) += v34;
        }
        SpinLock[86] += v34;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
            SpinLock,
            v34,
            SpinLock[86]);
        }
        SpinLock[90] -= v34;
        if ( (SpinLock[146] & 1) != 0 )
          *(_QWORD *)(**((_QWORD **)SpinLock + 86) + 48LL) += v34;
        if ( *((char *)SpinLock + 601) < 0 )
          goto LABEL_69;
        v40 = *((_WORD *)SpinLock + 60);
        if ( (v40 & 0x100) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 602) & 0x10) != 0 )
            v41 = (PKSPIN_LOCK)(SpinLock + 94);
          else
            v41 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          if ( !v41 || !v41[3] )
LABEL_68:
            *((_BYTE *)SpinLock + 603) &= ~2u;
LABEL_69:
          *(_QWORD *)(a2 + 72) = 0LL;
          goto LABEL_70;
        }
        v79 = SpinLock[29];
        if ( (v79 & 0x10000000) != 0 )
        {
          if ( SpinLock[88] - SpinLock[86] <= 0 )
          {
            SpinLock[29] = v79 & 0xEFFFFFFF;
            *((_WORD *)SpinLock + 60) = v40 & 0xFEFF;
            TcpSwitchTcbInput(SpinLock);
            v81 = (PKSPIN_LOCK)(SpinLock + 94);
            if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
              v81 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
            if ( !v81[3] )
              *((_BYTE *)SpinLock + 603) |= 2u;
            goto LABEL_69;
          }
          v80 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
LABEL_194:
            v80 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
        }
        else
        {
          if ( SpinLock[87] - SpinLock[86] <= 0 )
          {
            SpinLock[29] = v79 | 0x10000000;
            TcpSwitchTcbInput(SpinLock);
          }
          v80 = (PKSPIN_LOCK)(SpinLock + 94);
          if ( (*((_BYTE *)SpinLock + 602) & 0x10) == 0 )
            goto LABEL_194;
        }
        if ( !v80[3] )
          goto LABEL_68;
        goto LABEL_69;
      }
      *(_QWORD *)(a2 + 72) = 0LL;
    }
LABEL_70:
    if ( !(*(_QWORD *)(a2 + 24) + *(_QWORD *)(a2 + 32)) )
      break;
LABEL_30:
    if ( *a3 )
    {
      v43 = *(_QWORD *)(a2 + 48);
      if ( v43 )
      {
        v44 = v90;
        **v90 = v43;
        *v44 = *(_QWORD *)(a2 + 56);
      }
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 48) )
      {
        v23 = (_OWORD **)(a2 + 40);
        if ( *(_QWORD *)(a2 + 40) )
        {
          v82 = *(_QWORD **)(a2 + 8);
          if ( v82 && v82[6] )
          {
            v83 = v82[9];
            *(_QWORD *)(a2 + 8) = v83;
            if ( !v83 )
              *(_QWORD *)(a2 + 16) = 0LL;
            TcpStopTimerTcbAndTraceInternal(SpinLock, 3LL, 3LL);
            OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
            {
              v98[0] = SpinLock;
              v98[1] = 0LL;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_COMPLETING,
                (unsigned int)v98,
                (_DWORD)SpinLock,
                a2,
                0,
                v82[6],
                0,
                v82[5],
                0,
                0,
                0,
                0);
            }
            TcpCompleteClientReceiveRequest(v82, 0LL, SpinLock);
            FsbFree(v82);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
          v84 = *v23;
          *(_OWORD *)v23 = **v23;
          *(_QWORD *)(a2 + 56) = *((_QWORD *)v84 + 2);
          SpinLock[29] ^= (SpinLock[29] ^ ~SpinLock[29]) & 0x20000000;
          if ( *(_OWORD **)(a2 + 64) == v84 )
            *(_QWORD *)(a2 + 64) = v23;
          if ( (SpinLock[29] & 0x20000000) != 0 )
            *((_BYTE *)SpinLock + 603) &= ~2u;
          else
            *((_BYTE *)SpinLock + 603) |= 2u;
          FsbFree(v84);
        }
      }
      v24 = v90;
      *a3 = *(_QWORD *)(a2 + 48);
      *v24 = *(_QWORD *)(a2 + 56);
    }
    v6 = (PKSPIN_LOCK)(SpinLock + 94);
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  if ( *((_QWORD *)SpinLock + 4) )
  {
    if ( !*((_QWORD *)SpinLock + 35)
      && *((char *)SpinLock + 610) < 0
      && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      KeBugCheckEx(0x150u, 0LL, 0LL, 0LL, 0LL);
    }
    TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, (unsigned int)v10, (unsigned int)v88);
  }
  TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (SpinLock[30] & 2) == 0 )
    return 0;
  if ( *a3 )
  {
    v85 = v90;
    **v90 = 0LL;
    TcpNetBufferListChainDelay(*a3, *v85, a5);
  }
  return 1;
}
