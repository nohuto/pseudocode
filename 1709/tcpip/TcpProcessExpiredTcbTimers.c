/*
 * XREFs of TcpProcessExpiredTcbTimers @ 0x1C004D600
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C002D55C (TcpTimerReschedule.c)
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpConnectTimeout @ 0x1C0123A48 (TcpConnectTimeout.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C0123C2C (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpSwsTimeout @ 0x1C0127050 (TcpSwsTimeout.c)
 *     TcpPushRequestReceive @ 0x1C01283F0 (TcpPushRequestReceive.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0132EA4 (TcpTcbReassemblyRateTimeout.c)
 */

void __fastcall TcpProcessExpiredTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // r14
  int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rsi
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  PKSPIN_LOCK v20; // rbx
  int v21; // edx
  _DWORD *v22; // rcx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // r8
  __int64 v29; // r12
  unsigned __int64 v30; // rdx
  char *v31; // rcx
  bool v32; // zf
  KSPIN_LOCK v33; // rbx
  KSPIN_LOCK *v34; // rdi
  unsigned __int64 v35; // rbx
  int v36; // ebx
  KSPIN_LOCK *v37; // r13
  int v38; // ecx
  unsigned int v39; // ecx
  KSPIN_LOCK v40; // rdi
  KSPIN_LOCK *v41; // r12
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rdi
  int v44; // eax
  unsigned __int8 v45; // cl
  unsigned int LockArray_high; // ecx
  __int64 v47; // rdx
  __int64 v48; // r12
  unsigned __int64 v49; // r8
  char *v50; // rcx
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK *v52; // rdi
  unsigned __int64 v53; // rcx
  int v54; // ecx
  int v55; // r12d
  int v56; // edx
  ADDRESS_FAMILY v57; // bx
  ADDRESS_FAMILY v58; // r13
  __int64 v59; // rdi
  int v60; // ebx
  UCHAR v61; // al
  __int64 v62; // rdx
  __int16 v63; // ax
  int v64; // eax
  PDEVICE_OBJECT v65; // rcx
  __int64 v66; // r9
  __int64 v67; // rdx
  char v68; // [rsp+60h] [rbp-A0h]
  char v69; // [rsp+61h] [rbp-9Fh]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v71[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v72[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v73[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v75[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v76[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v77[2]; // [rsp+E0h] [rbp-20h] BYREF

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
          v10 = (__int64)v5;
          v11 = v5;
          v5 = 0LL;
          KeAcquireSpinLockAtDpcLevel(v11);
          *(_DWORD *)(v10 + 116) |= 0x4000000u;
          v69 = 0;
          if ( (*(_DWORD *)(v10 + 116) & 8) == 0 )
            goto LABEL_20;
          v14 = *(_DWORD *)(v10 + 832);
          if ( v14 && v14 - *(_DWORD *)(v10 + 808) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v71[1] = 0LL;
              v71[0] = v10;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v71,
                v10,
                5,
                0);
            }
            *(_DWORD *)(v10 + 832) = 0;
            *(_DWORD *)(v10 + 116) |= 0x10000u;
            TcpTcbDelay(v10, HIDWORD(KeGetPcr()[1].LockArray));
          }
          v15 = *(_DWORD *)(v10 + 812);
          if ( v15 && v15 - *(_DWORD *)(v10 + 808) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v72[1] = 0LL;
              v72[0] = v10;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v72,
                v10,
                0,
                0);
            }
            *(_DWORD *)(v10 + 812) = 0;
            if ( !TcpRetransmitTimeout((unsigned __int16 *)v10, v12, v13) )
              goto LABEL_20;
            v69 = 1;
          }
          v16 = *(_DWORD *)(v10 + 828);
          if ( v16 && v16 - *(_DWORD *)(v10 + 808) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v73[1] = 0LL;
              v73[0] = v10;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v73,
                v10,
                4,
                0);
            }
            *(_DWORD *)(v10 + 828) = 0;
            v45 = *(_BYTE *)(v10 + 562);
            if ( v45 >= *(_BYTE *)(v10 + 599) )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
              {
                v55 = (*(_DWORD *)(v10 + 116) >> 4) & 1;
                if ( v55 )
                {
                  v56 = 1;
                  v57 = 23;
                }
                else
                {
                  v56 = 0;
                  v57 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 24LL);
                }
                if ( v55 )
                  v58 = 23;
                else
                  v58 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 24LL);
                v59 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 24LL),
                        v56,
                        1,
                        *(_QWORD *)(*(_QWORD *)(v10 + 24) + 16LL),
                        *(_DWORD *)(*(_QWORD *)(v10 + 24) + 8LL),
                        *(_WORD *)(v10 + 114));
                v74[0] = v10;
                v74[1] = 0LL;
                v60 = SOCKADDR_SIZE(v57);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v10 + 16),
                  (unsigned __int8)v55,
                  **(_QWORD **)(v10 + 24),
                  *(unsigned __int16 *)(v10 + 112));
                v61 = SOCKADDR_SIZE(v58);
                McTemplateK0qbqbqqqp(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
                  (unsigned int)v74,
                  v61,
                  v62,
                  v60,
                  v59,
                  0,
                  0,
                  0,
                  v10);
              }
              *(_DWORD *)(v10 + 116) |= 0x400u;
              TcpAbortTcbDelivery(v10, -1073741643);
              goto LABEL_20;
            }
            *(_BYTE *)(v10 + 562) = v45 + 1;
            if ( v45 == 0xFF )
              *(_BYTE *)(v10 + 562) = -1;
            *(_DWORD *)(v10 + 116) |= 0x20000u;
            if ( (*(_DWORD *)(v10 + 612) & 0x80u) == 0 )
              *(_DWORD *)(v10 + 116) |= 0x100000u;
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
              *(_DWORD *)(v10 + 116) |= 0x2000000u;
              v47 = v10 + 520;
              v48 = LockArray_high;
              v49 = (unsigned __int64)LockArray_high << 6;
              v50 = (char *)qword_1C01F7420 + v49;
              *(_QWORD *)(v10 + 520) = 0LL;
              if ( *((_QWORD *)v50 + 1) )
              {
                **((_QWORD **)v50 + 2) = v47;
                v50 = (char *)qword_1C01F7420 + v49;
              }
              else
              {
                *((_QWORD *)v50 + 1) = v47;
              }
              v32 = *(_DWORD *)v50 == 0;
              *((_QWORD *)v50 + 2) = v47;
              if ( v32 )
              {
                if ( (TcpStartedModules & 0x100) != 0 )
                {
                  v51 = MEMORY[0xFFFFF78000000008];
                  v52 = &TimerTable[51 * v48];
                  if ( MEMORY[0xFFFFF78000000008] != v52[3] )
                  {
                    v52[2] = TcpConvertPerformanceCounterToMicroseconds(
                               (__int64)&TimerTable[51 * v48],
                               MEMORY[0xFFFFF78000000008]);
                    v52[3] = v51;
                  }
                  v53 = v52[2];
                }
                else
                {
                  v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                }
                v54 = v53 / 0x3E8 + 10;
                if ( !v54 )
                  v54 = 1;
                TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v48], v54);
              }
            }
          }
          v17 = *(_DWORD *)(v10 + 820);
          if ( v17 && v17 - *(_DWORD *)(v10 + 808) <= 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v75[1] = 0LL;
              v75[0] = v10;
              McTemplateK0pqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                (unsigned int)v75,
                v10,
                2,
                0);
            }
            *(_DWORD *)(v10 + 820) = 0;
            v26 = (unsigned int)(*(_DWORD *)(v10 + 552) - *(_DWORD *)(v10 + 344)) >> 31;
            *(_BYTE *)(v10 + 168) = 0;
            if ( (_BYTE)v26 )
            {
              *(_DWORD *)(v10 + 116) |= 0x8000u;
              v27 = HIDWORD(KeGetPcr()[1].LockArray);
              if ( (*(_DWORD *)(v10 + 116) & 0x2000000) == 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
                *(_DWORD *)(v10 + 116) |= 0x2000000u;
                v28 = v10 + 520;
                v29 = v27;
                v30 = (unsigned __int64)v27 << 6;
                v31 = (char *)qword_1C01F7420 + v30;
                *(_QWORD *)(v10 + 520) = 0LL;
                if ( *((_QWORD *)v31 + 1) )
                {
                  **((_QWORD **)v31 + 2) = v28;
                  v31 = (char *)qword_1C01F7420 + v30;
                }
                else
                {
                  *((_QWORD *)v31 + 1) = v28;
                }
                v32 = *(_DWORD *)v31 == 0;
                *((_QWORD *)v31 + 2) = v28;
                if ( v32 )
                  break;
              }
            }
          }
LABEL_18:
          v18 = *(_DWORD *)(v10 + 816);
          if ( !v18 || v18 - *(_DWORD *)(v10 + 808) > 0 )
            goto LABEL_19;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
          {
            v76[1] = 0LL;
            v76[0] = v10;
            McTemplateK0pqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_EXPIRE_TIMER,
              (unsigned int)v76,
              v10,
              1,
              0);
          }
          *(_DWORD *)(v10 + 816) = 0;
          if ( *(int *)(v10 + 108) < 4 )
          {
            if ( (unsigned __int8)TcpConnectTimeout(v10) )
              goto LABEL_19;
          }
          else if ( (*(_DWORD *)(v10 + 612) & 0x800) == 0 || (unsigned __int8)TcpDisconnectTimeout(v10) )
          {
            if ( (*(_DWORD *)(v10 + 612) & 0x100) != 0 )
              TcpSwsTimeout(v10);
            v44 = *(_DWORD *)(v10 + 612);
            if ( (v44 & 0x200) != 0 )
              *(_DWORD *)(v10 + 612) = v44 & 0xFFFFFDFF;
            if ( (*(_BYTE *)(v10 + 120) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(v10 + 704) + 34LL) )
              TcpTcbReassemblyRateTimeout(v10);
LABEL_19:
            v19 = *(_DWORD *)(v10 + 824);
            if ( v19 && v19 - *(_DWORD *)(v10 + 808) <= 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(v10 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
              {
                v77[1] = 0LL;
                v77[0] = v10;
                McTemplateK0pqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_TCB_EXPIRE_TIMER,
                  (unsigned int)v77,
                  v10,
                  3,
                  0);
              }
              *(_DWORD *)(v10 + 824) = 0;
              TcpPushRequestReceive((PKSPIN_LOCK)v10);
            }
          }
LABEL_20:
          *(_DWORD *)(v10 + 116) &= ~0x4000000u;
          v20 = *(PKSPIN_LOCK *)a1;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
          v21 = 0;
          if ( *((int *)v20 + 2) >= 0 )
          {
            v22 = v20 + 8;
            do
            {
              while ( *v22 )
                ;
              ++v21;
              v22 += 16;
            }
            while ( v21 <= *((_DWORD *)v20 + 2) );
          }
          v23 = *(_DWORD *)(v10 + 116);
          if ( (v23 & 4) != 0 )
          {
            if ( (v23 & 0x2000) != 0 && (v23 & 0x47C00000) == 0 )
              TcpTcbDelay(v10, HIDWORD(KeGetPcr()[1].LockArray));
            v24 = *(_DWORD *)(v10 + 612);
            if ( (v24 & 0x20) != 0 && v69 && (v24 & 0x40) == 0 )
            {
              *(_DWORD *)(v10 + 612) = v24 | 0x40;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
          RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 24), v10 + 792);
          v25 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 24));
          if ( v25 )
          {
            v5 = (KSPIN_LOCK *)(v25 - 792);
            _InterlockedIncrement((volatile signed __int32 *)(v25 - 792 + 104));
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
          if ( !*(_DWORD *)(v10 + 104) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 104), 0xFFFFFFFF) == 1 )
          {
            if ( (*(_DWORD *)(v10 + 116) & 1) != 0 && KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 512);
            }
            else
            {
              *(_QWORD *)(v10 + 512) = 0LL;
              TcpCleanupTcbWorkQueueRoutine(v10 + 512);
            }
          }
          if ( !v5 )
            return;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v33 = MEMORY[0xFFFFF78000000008];
          v34 = &TimerTable[51 * v29];
          if ( MEMORY[0xFFFFF78000000008] != v34[3] )
          {
            v34[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v29],
                       MEMORY[0xFFFFF78000000008]);
            v34[3] = v33;
          }
          v35 = v34[2];
        }
        else
        {
          v35 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v36 = v35 / 0x3E8 + 10;
        if ( !v36 )
          v36 = 1;
        v37 = &TimerTable[51 * v29];
        KeAcquireSpinLockAtDpcLevel(v37);
        if ( (v37[1] & 8) != 0 )
        {
          v68 = 0;
          v38 = *((_DWORD *)v37 + 87);
          if ( !v38 || v36 - v38 < 0 )
          {
            *((_DWORD *)v37 + 87) = v36;
            v68 = 1;
          }
          v39 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v40 = MEMORY[0xFFFFF78000000008];
            v41 = &TimerTable[51 * v39];
            if ( MEMORY[0xFFFFF78000000008] != v41[3] )
            {
              v41[2] = TcpConvertPerformanceCounterToMicroseconds(
                         (__int64)&TimerTable[51 * v39],
                         MEMORY[0xFFFFF78000000008]);
              v41[3] = v40;
            }
            v42 = v41[2];
          }
          else
          {
            v42 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          }
          v43 = v42 / 0x3E8;
          if ( !v68 )
          {
            if ( (__int64)(10000 * (v36 - (unsigned __int64)(unsigned int)v43)) >= (__int64)(v37[19]
                                                                                           - v37[20]
                                                                                           - KeQueryUnbiasedInterruptTime()) )
              goto LABEL_57;
            ++*((_DWORD *)v37 + 42);
          }
          v63 = *((_WORD *)v37 + 4);
          if ( (v63 & 2) == 0 )
          {
            if ( (v63 & 4) != 0 )
            {
              v65 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v66 = (char *)v37
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v37 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v67 = 11LL;
            }
            else
            {
              *((_WORD *)v37 + 4) = v63 | 4;
              v64 = v43 + 10;
              if ( (_DWORD)v43 == -10 )
                v64 = 1;
              *((_DWORD *)v37 + 87) = v64;
              TcpTimerReschedule((__int64)v37, v43);
              v65 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
                || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
              {
                goto LABEL_57;
              }
              v66 = (char *)v37
                  - (char *)TimerTable
                  + ((unsigned __int128)(((char *)v37 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
              v67 = 10LL;
            }
            WPP_SF_Dd(
              *((_QWORD *)v65 + 3),
              v67,
              &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
              ((unsigned __int64)v66 >> 63) + (v66 >> 8),
              v43);
          }
        }
LABEL_57:
        KeReleaseSpinLockFromDpcLevel(v37);
        goto LABEL_18;
      }
    }
  }
}
