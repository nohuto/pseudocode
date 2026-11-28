/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C00489E0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpKeepAliveTimeout @ 0x1C005C400 (TcpKeepAliveTimeout.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BA914 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpSwsTimeout @ 0x1C00BAB88 (TcpSwsTimeout.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcpConnectTimeout @ 0x1C0118834 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     TcpPushRequestReceive @ 0x1C011DA30 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  __int64 v5; // r14
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rsi
  char *v11; // rcx
  char v12; // r13
  int v13; // eax
  int v14; // eax
  int v15; // eax
  bool v16; // sf
  int v17; // eax
  int v18; // eax
  PKSPIN_LOCK v19; // rbx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r12
  unsigned __int64 v27; // r8
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK *v29; // r15
  unsigned __int64 v30; // rbx
  int v31; // ebx
  KSPIN_LOCK *v32; // r15
  int v33; // ecx
  int v34; // eax
  __int16 v35; // ax
  __int64 v36; // rax
  unsigned __int64 v37; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v39[2]; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v40[2]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v41[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v43[2]; // [rsp+90h] [rbp+7h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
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
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 24)) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (int)(a2 - *(_DWORD *)(v8 + 4)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
      BYTE6(TimerTable[48 * v36 + 47]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 712;
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 712 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v10 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        *(_DWORD *)(v10 + 116) |= 0x4000000u;
        v12 = 0;
        if ( (*(_DWORD *)(v10 + 116) & 8) != 0 )
        {
          v13 = *(_DWORD *)(v10 + 732);
          if ( v13 && v13 - *(_DWORD *)(v10 + 728) <= 0 )
          {
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v42[0] = v10;
              v42[1] = 0LL;
              Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v42, v10, 0, 0);
            }
            *(_DWORD *)(v10 + 732) = 0;
            if ( !(unsigned __int8)TcpRetransmitTimeout(v10) )
              goto LABEL_22;
            v12 = 1;
          }
          v14 = *(_DWORD *)(v10 + 748);
          if ( !v14 || v14 - *(_DWORD *)(v10 + 728) > 0 )
            goto LABEL_13;
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v43[0] = v10;
            v43[1] = 0LL;
            Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v43, v10, 4, 0);
          }
          *(_DWORD *)(v10 + 748) = 0;
          if ( (unsigned __int8)TcpKeepAliveTimeout(v10) )
          {
LABEL_13:
            v15 = *(_DWORD *)(v10 + 740);
            if ( v15 && v15 - *(_DWORD *)(v10 + 728) <= 0 )
            {
              if ( dword_1C01B8064 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v39[0] = v10;
                v39[1] = 0LL;
                Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v39, v10, 2, 0);
              }
              *(_DWORD *)(v10 + 740) = 0;
              LODWORD(v11) = *(_DWORD *)(v10 + 316);
              v16 = *(_DWORD *)(v10 + 520) - (int)v11 < 0;
              *(_BYTE *)(v10 + 172) = 0;
              if ( v16 )
              {
                *(_DWORD *)(v10 + 116) |= 0x8000u;
                LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
                if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
                  *(_DWORD *)(v10 + 116) |= 0x2000000u;
                  v25 = v10 + 488;
                  v26 = (unsigned int)v11;
                  v27 = (unsigned __int64)(unsigned int)v11 << 6;
                  v11 = (char *)qword_1C01BEEE0 + v27;
                  *(_QWORD *)(v10 + 488) = 0LL;
                  if ( *((_QWORD *)v11 + 1) )
                  {
                    **((_QWORD **)v11 + 2) = v25;
                    v11 = (char *)qword_1C01BEEE0 + v27;
                  }
                  else
                  {
                    *((_QWORD *)v11 + 1) = v25;
                  }
                  *((_QWORD *)v11 + 2) = v25;
                  if ( !*(_DWORD *)v11 )
                  {
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v28 = MEMORY[0xFFFFF78000000008];
                      v29 = &TimerTable[48 * v26];
                      if ( MEMORY[0xFFFFF78000000008] != v29[3] )
                      {
                        v29[2] = TcpConvertPerformanceCounterToMicroseconds(
                                   (__int64)&TimerTable[48 * v26],
                                   MEMORY[0xFFFFF78000000008]);
                        v29[3] = v28;
                      }
                      v30 = v29[2];
                    }
                    else
                    {
                      v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v31 = v30 / 0x3E8 + 10;
                    if ( !v31 )
                      v31 = 1;
                    v32 = &TimerTable[48 * v26];
                    KeAcquireSpinLockAtDpcLevel(v32);
                    if ( (v32[1] & 8) != 0 )
                    {
                      v33 = *((_DWORD *)v32 + 81);
                      if ( !v33 || v31 - v33 < 0 )
                      {
                        *((_DWORD *)v32 + 81) = v31;
                        v35 = *((_WORD *)v32 + 4);
                        if ( (v35 & 2) == 0 )
                        {
                          if ( (v35 & 4) != 0 )
                          {
                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                            {
                              WPP_SF_Dd(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                11LL,
                                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                                ((char *)v32 - (char *)TimerTable) / 384,
                                0);
                            }
                          }
                          else
                          {
                            *((_WORD *)v32 + 4) = v35 | 4;
                            v37 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
                            *((_DWORD *)v32 + 81) = v37 + 10;
                            if ( (_DWORD)v37 == -10 )
                              *((_DWORD *)v32 + 81) = 1;
                            TcpTimerReschedule(v32, (unsigned int)v37);
                            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                            {
                              WPP_SF_Dd(
                                *((_QWORD *)WPP_GLOBAL_Control + 3),
                                10LL,
                                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                                ((char *)v32 - (char *)TimerTable) / 384,
                                v37);
                            }
                          }
                        }
                      }
                    }
                    KeReleaseSpinLockFromDpcLevel(v32);
                  }
                }
              }
            }
            v17 = *(_DWORD *)(v10 + 736);
            if ( !v17 || v17 - *(_DWORD *)(v10 + 728) > 0 )
              goto LABEL_21;
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v40[0] = v10;
              v40[1] = 0LL;
              Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v40, v10, 1, 0);
            }
            *(_DWORD *)(v10 + 736) = 0;
            if ( *(int *)(v10 + 108) < 4 )
            {
              if ( (unsigned __int8)TcpConnectTimeout(v10) )
                goto LABEL_21;
            }
            else if ( (*(_DWORD *)(v10 + 580) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout(v10) )
            {
              if ( (*(_DWORD *)(v10 + 580) & 0x100) != 0 )
                TcpSwsTimeout(v10);
              v34 = *(_DWORD *)(v10 + 580);
              if ( (v34 & 0x200) != 0 )
                *(_DWORD *)(v10 + 580) = v34 & 0xFFFFFDFF;
              if ( (*(_BYTE *)(v10 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v10 + 680) + 34LL) )
                TcpTcbReassemblyRateTimeout(v10);
LABEL_21:
              v18 = *(_DWORD *)(v10 + 744);
              if ( v18 && v18 - *(_DWORD *)(v10 + 728) <= 0 )
              {
                if ( dword_1C01B8064 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 578) & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                {
                  v41[0] = v10;
                  v41[1] = 0LL;
                  Template_pqq((_DWORD)v11, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v41, v10, 3, 0);
                }
                *(_DWORD *)(v10 + 744) = 0;
                TcpPushRequestReceive((PKSPIN_LOCK)v10);
              }
            }
          }
        }
LABEL_22:
        *(_DWORD *)(v10 + 116) &= ~0x4000000u;
        v19 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        v20 = 0LL;
        if ( *((int *)v19 + 2) >= 0 )
        {
          v21 = v19 + 8;
          do
          {
            while ( *v21 )
              ;
            v20 = (unsigned int)(v20 + 1);
            v21 += 16;
          }
          while ( (int)v20 <= *((_DWORD *)v19 + 2) );
        }
        v22 = *(_DWORD *)(v10 + 116);
        if ( (v22 & 4) != 0 )
        {
          if ( (v22 & 0x2000) != 0 && (v22 & 0x47C00000) == 0 )
          {
            LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(v10, v20);
          }
          v23 = *(_DWORD *)(v10 + 580);
          if ( (v23 & 0x20) != 0 && v12 && (v23 & 0x40) == 0 )
          {
            *(_DWORD *)(v10 + 580) = v23 | 0x40;
            TcpCountSynRcvdRetryInPartition(a1);
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v10 + 712);
        v24 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
        if ( v24 )
        {
          v5 = v24 - 712;
          _InterlockedIncrement((volatile signed __int32 *)(v24 - 712 + 104));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 104), 0xFFFFFFFF) == 1 )
        {
          if ( (*(_DWORD *)(v10 + 116) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 480);
          }
          else
          {
            *(_QWORD *)(v10 + 480) = 0LL;
            TcpCleanupTcbWorkQueueRoutine(v10 + 480);
          }
        }
      }
    }
  }
}
