/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0004E50
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C0002A40 (TcpTimerReschedule.c)
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C0006DF4 (TcpKeepAliveTimeout.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSwsTimeout @ 0x1C007BA74 (TcpSwsTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00C2B38 (TcpCountSynRcvdRetryInPartition.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpConnectTimeout @ 0x1C011DD04 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     TcpPushRequestReceive @ 0x1C0123DD0 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012E4D4 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(PKSPIN_LOCK *a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  PKSPIN_LOCK *v4; // r14
  __int64 v5; // r13
  int v6; // edx
  _DWORD *v7; // rcx
  PKSPIN_LOCK v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rsi
  char *v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  bool v15; // sf
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned __int64 v18; // r8
  bool v19; // zf
  unsigned __int64 v20; // rbx
  KSPIN_LOCK *v21; // rdi
  KSPIN_LOCK v22; // rbx
  int v23; // ebx
  KSPIN_LOCK *v24; // r14
  int v25; // ecx
  char v26; // r12
  unsigned int LockArray_high; // ecx
  unsigned __int64 v28; // rdi
  KSPIN_LOCK v29; // rdi
  KSPIN_LOCK *v30; // r15
  unsigned __int64 v31; // rdi
  __int16 v32; // ax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  PKSPIN_LOCK v37; // rbx
  int v38; // edx
  _DWORD *v39; // rcx
  int v40; // eax
  int v41; // eax
  __int64 v42; // rax
  char v43; // [rsp+30h] [rbp-69h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v46[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v47[2]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v48[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v49[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v50[2]; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *a1;
  v4 = a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v4[3]) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return;
  }
  v8 = v4[3];
  if ( (int)(a2 - *((_DWORD *)v8 + 1)) < 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    return;
  }
  RtlUpdateCurrentTimerWheelTick(v8, a2);
  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v4[3]);
  if ( NextExpiredTimerWheelEntry )
  {
    v5 = NextExpiredTimerWheelEntry - 728;
    _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 728 + 104));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    while ( 1 )
    {
      v10 = v5;
      v5 = 0LL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
      *(_DWORD *)(v10 + 116) |= 0x4000000u;
      v43 = 0;
      if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
        goto LABEL_103;
      v12 = *(_DWORD *)(v10 + 748);
      if ( v12 && v12 - *(_DWORD *)(v10 + 744) <= 0 )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v46[1] = 0LL;
          v46[0] = v10;
          Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v46, v10, 0, 0);
        }
        *(_DWORD *)(v10 + 748) = 0;
        if ( !(unsigned __int8)TcpRetransmitTimeout((PKSPIN_LOCK)v10) )
          goto LABEL_103;
        v43 = 1;
      }
      v13 = *(_DWORD *)(v10 + 764);
      if ( v13 && v13 - *(_DWORD *)(v10 + 744) <= 0 )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v47[1] = 0LL;
          v47[0] = v10;
          Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v47, v10, 4, 0);
        }
        *(_DWORD *)(v10 + 764) = 0;
        if ( !(unsigned __int8)TcpKeepAliveTimeout((PKSPIN_LOCK)v10) )
          goto LABEL_103;
      }
      v14 = *(_DWORD *)(v10 + 756);
      if ( v14 && v14 - *(_DWORD *)(v10 + 744) <= 0 )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v48[1] = 0LL;
          v48[0] = v10;
          Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v48, v10, 2, 0);
        }
        *(_DWORD *)(v10 + 756) = 0;
        LODWORD(v11) = *(_DWORD *)(v10 + 316);
        v15 = *(_DWORD *)(v10 + 528) - (int)v11 < 0;
        *(_BYTE *)(v10 + 168) = 0;
        if ( v15 )
        {
          *(_DWORD *)(v10 + 116) |= 0x8000u;
          LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
            break;
        }
      }
LABEL_76:
      v34 = *(_DWORD *)(v10 + 752);
      if ( !v34 || v34 - *(_DWORD *)(v10 + 744) > 0 )
        goto LABEL_95;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        v49[1] = 0LL;
        v49[0] = v10;
        Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v49, v10, 1, 0);
      }
      *(_DWORD *)(v10 + 752) = 0;
      if ( *(int *)(v10 + 108) >= 4 )
      {
        if ( (*(_DWORD *)(v10 + 588) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout((PKSPIN_LOCK)v10) )
        {
          if ( (*(_DWORD *)(v10 + 588) & 0x100) != 0 )
            TcpSwsTimeout(v10);
          v35 = *(_DWORD *)(v10 + 588);
          if ( (v35 & 0x200) != 0 )
            *(_DWORD *)(v10 + 588) = v35 & 0xFFFFFDFF;
          if ( (*(_BYTE *)(v10 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v10 + 680) + 34LL) )
            TcpTcbReassemblyRateTimeout(v10);
LABEL_95:
          v36 = *(_DWORD *)(v10 + 760);
          if ( v36 && v36 - *(_DWORD *)(v10 + 744) <= 0 )
          {
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v50[1] = 0LL;
              v50[0] = v10;
              Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v50, v10, 3, 0);
            }
            *(_DWORD *)(v10 + 760) = 0;
            TcpPushRequestReceive((PKSPIN_LOCK)v10);
          }
        }
      }
      else if ( (unsigned __int8)TcpConnectTimeout((PKSPIN_LOCK)v10) )
      {
        goto LABEL_95;
      }
LABEL_103:
      *(_DWORD *)(v10 + 116) &= ~0x4000000u;
      v37 = *v4;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v4, &LockHandle);
      v38 = 0;
      if ( *((int *)v37 + 2) >= 0 )
      {
        v39 = v37 + 8;
        do
        {
          while ( *v39 )
            ;
          ++v38;
          v39 += 16;
        }
        while ( v38 <= *((_DWORD *)v37 + 2) );
      }
      v40 = *(_DWORD *)(v10 + 116);
      if ( (v40 & 4) != 0 )
      {
        if ( (v40 & 0x2000) != 0 && (v40 & 0x47C00000) == 0 )
          TcpTcbDelay(v10, HIDWORD(KeGetPcr()[1].LockArray));
        v41 = *(_DWORD *)(v10 + 588);
        if ( (v41 & 0x20) != 0 && v43 && (v41 & 0x40) == 0 )
        {
          *(_DWORD *)(v10 + 588) = v41 | 0x40;
          TcpCountSynRcvdRetryInPartition(v4);
        }
      }
      RtlReturnTimerWheelEntry(v4[3], v10 + 728);
      v42 = RtlGetNextExpiredTimerWheelEntry(v4[3]);
      if ( v42 )
      {
        v5 = v42 - 728;
        _InterlockedIncrement((volatile signed __int32 *)(v42 - 728 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
      if ( !*(_DWORD *)(v10 + 104) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 104), 0xFFFFFFFF) == 1 )
      {
        if ( (*(_DWORD *)(v10 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 488);
        }
        else
        {
          *(_QWORD *)(v10 + 488) = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
      if ( !v5 )
        return;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
    *(_DWORD *)(v10 + 116) |= 0x2000000u;
    v16 = v10 + 496;
    v17 = (unsigned int)v11;
    v18 = (unsigned __int64)(unsigned int)v11 << 6;
    v11 = (char *)qword_1C01D01E0 + v18;
    *(_QWORD *)(v10 + 496) = 0LL;
    if ( *((_QWORD *)v11 + 1) )
    {
      **((_QWORD **)v11 + 2) = v16;
      v11 = (char *)qword_1C01D01E0 + v18;
    }
    else
    {
      *((_QWORD *)v11 + 1) = v16;
    }
    v19 = *(_DWORD *)v11 == 0;
    *((_QWORD *)v11 + 2) = v16;
    if ( !v19 )
    {
LABEL_75:
      v4 = a1;
      goto LABEL_76;
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v21 = &TimerTable[51 * v17];
      v22 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v21[3] )
      {
        v21[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v17], MEMORY[0xFFFFF78000000008]);
        v21[3] = v22;
      }
      v20 = v21[2];
    }
    else
    {
      v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v23 = v20 / 0x3E8 + 10;
    if ( !v23 )
      v23 = 1;
    v24 = &TimerTable[51 * v17];
    KeAcquireSpinLockAtDpcLevel(v24);
    if ( (v24[1] & 8) != 0 )
    {
      v25 = *((_DWORD *)v24 + 87);
      v26 = 0;
      if ( !v25 || v23 - v25 < 0 )
      {
        *((_DWORD *)v24 + 87) = v23;
        v26 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v29 = MEMORY[0xFFFFF78000000008];
        v30 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v30[3] )
        {
          v30[2] = TcpConvertPerformanceCounterToMicroseconds(
                     &TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v30[3] = v29;
        }
        v28 = v30[2];
      }
      else
      {
        v28 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v31 = v28 / 0x3E8;
      if ( v26 )
        goto LABEL_62;
      if ( (__int64)(10000 * (v23 - (unsigned __int64)(unsigned int)v31)) < (__int64)(v24[19]
                                                                                    - v24[20]
                                                                                    - KeQueryUnbiasedInterruptTime()) )
      {
        ++*((_DWORD *)v24 + 42);
LABEL_62:
        v32 = *((_WORD *)v24 + 4);
        if ( (v32 & 2) == 0 )
        {
          if ( (v32 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                ((char *)v24 - (char *)TimerTable) / 408,
                v31);
            }
          }
          else
          {
            *((_WORD *)v24 + 4) = v32 | 4;
            v33 = v31 + 10;
            if ( (_DWORD)v31 == -10 )
              v33 = 1;
            *((_DWORD *)v24 + 87) = v33;
            TcpTimerReschedule((__int64)v24, v31);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                ((char *)v24 - (char *)TimerTable) / 408,
                v31);
            }
          }
        }
      }
    }
    KeReleaseSpinLockFromDpcLevel(v24);
    goto LABEL_75;
  }
}
