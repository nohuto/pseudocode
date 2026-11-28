/*
 * XREFs of TcpFlushDelay @ 0x1C0022250
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpControlReceive @ 0x1C00BBB60 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012DF20 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C0130310 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C00653D0 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126FB4 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  char *result; // rax
  unsigned int v3; // r15d
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r12
  _QWORD *v10; // r14
  unsigned int v11; // edx
  bool v12; // r13
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // rcx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // r9
  LARGE_INTEGER v20; // r8
  unsigned __int64 v21; // rcx
  KSPIN_LOCK *v22; // r10
  unsigned __int16 v23; // dx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  _QWORD *v26; // rsi
  _QWORD *v27; // rbx
  bool v28; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+18h] BYREF
  KSPIN_LOCK *v31; // [rsp+98h] [rbp+20h]

  result = (char *)qword_1C01E5298;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  v5 = a1;
  if ( *((_BYTE *)qword_1C01E5298 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C01E5298 + v4 + 8);
  *(_QWORD *)((char *)qword_1C01E5298 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v9 = (_QWORD *)*v6;
    v10 = v6 - 65;
    KeAcquireSpinLockAtDpcLevel(v6 - 65);
    *((_DWORD *)v10 + 29) &= ~0x2000000u;
    if ( (v10[15] & 2) == 0 )
    {
      if ( (*((_DWORD *)v10 + 29) & 0x80000) != 0 )
      {
        v15 = v10[3];
        v16 = v10[85];
        if ( v15 )
        {
          if ( v16 )
          {
            v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v15 + 32) == (_DWORD)v17 && *(_DWORD *)(v16 + 24) == (_DWORD)v17 )
              *((_DWORD *)v10 + 29) &= ~0x80000u;
          }
        }
      }
      v11 = *((_DWORD *)v10 + 29);
      v12 = (v11 & 0x1C2000) != 0 || v11 >= 0x80000000 && (*((_DWORD *)v10 + 153) & 0x100000) != 0;
      if ( (v11 & 0x10000) != 0 && (v10[15] & 0x40) == 0 )
      {
        if ( (*((_WORD *)v10 + 305) & 0x1000) != 0 )
        {
          TcpTcbHeaderSend(v10);
          KeAcquireSpinLockAtDpcLevel(v10);
          *((_WORD *)v10 + 305) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v13 = MEMORY[0xFFFFF78000000008];
          v31 = &TimerTable[51 * v5];
          if ( MEMORY[0xFFFFF78000000008] != v31[3] )
          {
            v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v19 = PerformanceFrequency;
            v20 = v18;
            v21 = ((1000000 * HIDWORD(v18.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v18.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v18.LowPart)
                / PerformanceFrequency.QuadPart;
            v22 = v31;
            v23 = *((_WORD *)v31 + 16);
            if ( v23 )
              v24 = v23 - 1;
            else
              v24 = 2;
            v31 = (KSPIN_LOCK *)v31[v24 + 5];
            if ( (__int64)v31 - v20.QuadPart > 0 )
              v22[v23 + 5] = (KSPIN_LOCK)v31;
            else
              v22[v23 + 5] = v20.QuadPart;
            if ( (__int64)(v22[v24 + 11] - v21) > 0 )
            {
              v22[v23 + 11] = v22[v24 + 11];
              v21 = v22[v24 + 11];
            }
            else
            {
              v22[v23 + 11] = v21;
            }
            v22[v23 + 8] = v19.QuadPart;
            v22[v23 + 14] = v13;
            v25 = *((_WORD *)v22 + 16) + 1;
            v22[2] = v21;
            v22[3] = v13;
            *((_WORD *)v22 + 16) = v25 % 3u;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend(v10) )
        {
          if ( (*((_DWORD *)v10 + 29) & 0x2000) != 0 )
            goto LABEL_32;
          KeReleaseSpinLockFromDpcLevel(v10);
        }
      }
      else if ( (v11 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v10);
      }
      else
      {
        if ( (v11 & 0x20000) == 0 )
        {
          if ( (v11 & 0x2000) == 0 )
          {
            v14 = v10;
LABEL_29:
            TcpNotifyTcbDelay(v14);
            goto LABEL_16;
          }
          goto LABEL_32;
        }
        TcpTcbKeepAliveSend(v10);
      }
      if ( !v12 )
        goto LABEL_16;
      KeAcquireSpinLockAtDpcLevel(v10);
      v14 = v10;
      if ( (v10[15] & 2) == 0 )
      {
        if ( (*((_DWORD *)v10 + 29) & 0x2000) == 0 )
          goto LABEL_29;
LABEL_32:
        TcpInitiateOffload(v10);
        goto LABEL_16;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v10);
LABEL_16:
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
    v6 = v9;
  }
  while ( v9 );
  result = (char *)qword_1C01E5298;
LABEL_3:
  v7 = *(_QWORD **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v7 )
  {
    do
    {
      v26 = (_QWORD *)*v7;
      v27 = v7 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v7 - 6), &LockHandle);
      v28 = *((_BYTE *)v27 + 141) == 0;
      *((_BYTE *)v27 + 140) = 0;
      if ( !v28 )
        TcpCheckSynRcvdLimit(v27, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v26;
    }
    while ( v26 );
    result = (char *)qword_1C01E5298;
  }
  v8 = *(_QWORD *)&result[v4 + 40];
  if ( v8 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)&result[v4 + 40] = 0LL;
    *(_QWORD *)&result[v4 + 48] = 0LL;
    return (char *)NetioDereferenceNetBufferListChain(v8, a2);
  }
  return result;
}
