/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C0062230
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1C0063F00 (TcpKeepAliveTimeout.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpConnectTimeout @ 0x1C011C258 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C011C434 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C011FAC8 (TcpSwsTimeout.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     TcpPushRequestReceive @ 0x1C012325C (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // r14
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rdx
  char *v13; // rcx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  PKSPIN_LOCK v20; // rbx
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  bool v26; // sf
  KSPIN_LOCK *v27; // rdx
  __int64 v28; // r12
  unsigned __int64 v29; // r8
  KSPIN_LOCK *v30; // rdi
  KSPIN_LOCK v31; // rbx
  unsigned __int64 v32; // rbx
  int v33; // ebx
  KSPIN_LOCK *v34; // r13
  int v35; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v37; // rdi
  KSPIN_LOCK *v38; // r12
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // rdi
  int v41; // eax
  __int16 v42; // ax
  int v43; // eax
  PDEVICE_OBJECT v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rdx
  char v47; // [rsp+30h] [rbp-69h]
  char v48; // [rsp+31h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v50[2]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v51[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD v52[2]; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v53[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v54[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v55[2]; // [rsp+A0h] [rbp+7h] BYREF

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
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 792);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 792 + 104));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v5 )
      {
        while ( 1 )
        {
          v10 = v5;
          v11 = v5;
          v5 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          *((_DWORD *)v10 + 29) |= 0x4000000u;
          v48 = 0;
          if ( (*((_DWORD *)v10 + 29) & 8) == 0 )
            goto LABEL_18;
          v14 = *((_DWORD *)v10 + 208);
          if ( v14 && v14 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v50[0] = v10;
              v50[1] = 0LL;
              Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v50, (_DWORD)v10, 5, 0);
            }
            *((_DWORD *)v10 + 208) = 0;
            *((_DWORD *)v10 + 29) |= 0x10000u;
            LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
            TcpTcbDelay(v10, v12);
          }
          v15 = *((_DWORD *)v10 + 203);
          if ( v15 && v15 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v51[0] = v10;
              v51[1] = 0LL;
              Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v51, (_DWORD)v10, 0, 0);
            }
            *((_DWORD *)v10 + 203) = 0;
            if ( !(unsigned __int8)TcpRetransmitTimeout((_DWORD)v10) )
              goto LABEL_18;
            v48 = 1;
          }
          v16 = *((_DWORD *)v10 + 207);
          if ( v16 && v16 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v52[0] = v10;
              v52[1] = 0LL;
              Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v52, (_DWORD)v10, 4, 0);
            }
            *((_DWORD *)v10 + 207) = 0;
            if ( !(unsigned __int8)TcpKeepAliveTimeout(v10) )
              goto LABEL_18;
          }
          v17 = *((_DWORD *)v10 + 205);
          if ( v17 && v17 - *((_DWORD *)v10 + 202) <= 0 )
          {
            if ( dword_1C01DE0A4 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v53[0] = v10;
              v53[1] = 0LL;
              Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v53, (_DWORD)v10, 2, 0);
            }
            *((_DWORD *)v10 + 205) = 0;
            LODWORD(v13) = *((_DWORD *)v10 + 86);
            v26 = *((_DWORD *)v10 + 138) - (int)v13 < 0;
            *((_BYTE *)v10 + 168) = 0;
            if ( v26 )
            {
              *((_DWORD *)v10 + 29) |= 0x8000u;
              LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*((_DWORD *)v10 + 29) & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)v10 + 26);
                *((_DWORD *)v10 + 29) |= 0x2000000u;
                v27 = v10 + 65;
                v28 = (unsigned int)v13;
                v29 = (unsigned __int64)(unsigned int)v13 << 6;
                v13 = (char *)qword_1C01E5298 + v29;
                v10[65] = 0LL;
                if ( *((_QWORD *)v13 + 1) )
                {
                  **((_QWORD **)v13 + 2) = v27;
                  v13 = (char *)qword_1C01E5298 + v29;
                }
                else
                {
                  *((_QWORD *)v13 + 1) = v27;
                }
                *((_QWORD *)v13 + 2) = v27;
                if ( !*(_DWORD *)v13 )
                  break;
              }
            }
          }
LABEL_16:
          v18 = *((_DWORD *)v10 + 204);
          if ( !v18 || v18 - *((_DWORD *)v10 + 202) > 0 )
            goto LABEL_17;
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v54[0] = v10;
            v54[1] = 0LL;
            Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v54, (_DWORD)v10, 1, 0);
          }
          *((_DWORD *)v10 + 204) = 0;
          if ( *((int *)v10 + 27) < 4 )
          {
            if ( (unsigned __int8)TcpConnectTimeout(v10) )
              goto LABEL_17;
          }
          else if ( (*((_DWORD *)v10 + 153) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout(v10) )
          {
            if ( (*((_DWORD *)v10 + 153) & 0x100) != 0 )
              TcpSwsTimeout(v10);
            v41 = *((_DWORD *)v10 + 153);
            if ( (v41 & 0x200) != 0 )
              *((_DWORD *)v10 + 153) = v41 & 0xFFFFFDFF;
            if ( (v10[15] & 0x10) != 0 && *(_BYTE *)(v10[88] + 34) )
              TcpTcbReassemblyRateTimeout(v10);
LABEL_17:
            v19 = *((_DWORD *)v10 + 206);
            if ( v19 && v19 - *((_DWORD *)v10 + 202) <= 0 )
            {
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)v10 + 305) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v55[0] = v10;
                v55[1] = 0LL;
                Template_pqq((_DWORD)v13, (unsigned int)&TCP_TCB_EXPIRE_TIMER, (unsigned int)v55, (_DWORD)v10, 3, 0);
              }
              *((_DWORD *)v10 + 206) = 0;
              TcpPushRequestReceive(v10);
            }
          }
LABEL_18:
          *((_DWORD *)v10 + 29) &= ~0x4000000u;
          v20 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          v21 = 0LL;
          if ( *((int *)v20 + 2) >= 0 )
          {
            v22 = v20 + 8;
            do
            {
              while ( *v22 )
                ;
              v21 = (unsigned int)(v21 + 1);
              v22 += 16;
            }
            while ( (int)v21 <= *((_DWORD *)v20 + 2) );
          }
          v23 = *((_DWORD *)v10 + 29);
          if ( (v23 & 4) != 0 )
          {
            if ( (v23 & 0x2000) != 0 && (v23 & 0x47C00000) == 0 )
            {
              LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
              TcpTcbDelay(v10, v21);
            }
            v24 = *((_DWORD *)v10 + 153);
            if ( (v24 & 0x20) != 0 && v48 && (v24 & 0x40) == 0 )
            {
              *((_DWORD *)v10 + 153) = v24 | 0x40;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v10 + 99);
          v25 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
          if ( v25 )
          {
            v5 = (KSPIN_LOCK *)(v25 - 792);
            _InterlockedIncrement((volatile signed __int32 *)(v25 - 792 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel(v10);
          if ( !*((_DWORD *)v10 + 26) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
          {
            if ( (*((_DWORD *)v10 + 29) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 64);
            }
            else
            {
              v10[64] = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v10 + 64);
            }
          }
          if ( !v5 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v30 = &TimerTable[51 * v28];
          v31 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v30[3] )
          {
            v30[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v28],
                       MEMORY[0xFFFFF78000000008]);
            v30[3] = v31;
          }
          v32 = v30[2];
        }
        else
        {
          v32 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v33 = v32 / 0x3E8 + 10;
        if ( !v33 )
          v33 = 1;
        v34 = &TimerTable[51 * v28];
        KeAcquireSpinLockAtDpcLevel(v34);
        if ( (v34[1] & 8) != 0 )
        {
          v35 = *((_DWORD *)v34 + 87);
          v47 = 0;
          if ( !v35 || v33 - v35 < 0 )
          {
            *((_DWORD *)v34 + 87) = v33;
            v47 = 1;
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v37 = MEMORY[0xFFFFF78000000008];
            v38 = &TimerTable[51 * LockArray_high];
            if ( MEMORY[0xFFFFF78000000008] != v38[3] )
            {
              v38[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[51 * LockArray_high],
                         MEMORY[0xFFFFF78000000008]);
              v38[3] = v37;
            }
            v39 = v38[2];
          }
          else
          {
            v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v40 = v39 / 0x3E8;
          if ( !v47 )
          {
            if ( (__int64)(10000 * (v33 - (unsigned __int64)(unsigned int)v40)) >= (__int64)(v34[19]
                                                                                           - v34[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_62;
            ++*((_DWORD *)v34 + 42);
          }
          v42 = *((_WORD *)v34 + 4);
          if ( (v42 & 2) == 0 )
          {
            if ( (v42 & 4) != 0 )
            {
              v44 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_62;
              }
              v45 = (char *)v34
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v34 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v46 = 11LL;
            }
            else
            {
              *((_WORD *)v34 + 4) = v42 | 4;
              v43 = v40 + 10;
              if ( (_DWORD)v40 == -10 )
                v43 = 1;
              *((_DWORD *)v34 + 87) = v43;
              TcpTimerReschedule((__int64)v34, v40);
              v44 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_62;
              }
              v45 = (char *)v34
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v34 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v46 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v44 + 3),
              v46,
              &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
              ((unsigned __int64)v45 >> 63) + (v45 >> 8),
              v40);
          }
        }
LABEL_62:
        KeReleaseSpinLockFromDpcLevel(v34);
        goto LABEL_16;
      }
    }
  }
}
