/*
 * XREFs of TcpFlushDelay @ 0x1C0048FC0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpControlReceive @ 0x1C007D3DC (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C01294A0 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C012B7A0 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpNotifyTcbDelay @ 0x1C0074A90 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C00796C8 (TcpTcbKeepAliveSend.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0121814 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  char *result; // rax
  unsigned int v3; // r15d
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r12
  _QWORD *v10; // r14
  int v11; // edx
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+18h] BYREF
  KSPIN_LOCK *v32; // [rsp+A8h] [rbp+20h]

  v30 = a2;
  result = (char *)qword_1C01BEEE0;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  v5 = a1;
  if ( *((_BYTE *)qword_1C01BEEE0 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C01BEEE0 + v4 + 8);
  *(_QWORD *)((char *)qword_1C01BEEE0 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v9 = (_QWORD *)*v6;
    v10 = v6 - 61;
    KeAcquireSpinLockAtDpcLevel(v6 - 61);
    *((_DWORD *)v10 + 29) &= ~0x2000000u;
    if ( (v10[15] & 2) == 0 )
    {
      if ( (*((_DWORD *)v10 + 29) & 0x80000) != 0 )
      {
        v15 = v10[3];
        v16 = v10[82];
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
      v12 = (v11 & 0x1C2000) != 0 || v11 < 0 && (*((_DWORD *)v10 + 145) & 0x400000) != 0;
      if ( (v10[15] & 0x40) == 0 && (v11 & 0x10000) != 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v13 = MEMORY[0xFFFFF78000000008];
          v32 = &TimerTable[48 * v5];
          if ( MEMORY[0xFFFFF78000000008] != v32[3] )
          {
            v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v19 = PerformanceFrequency;
            v20 = v18;
            v21 = ((1000000 * HIDWORD(v18.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v18.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v18.LowPart)
                / PerformanceFrequency.QuadPart;
            v22 = v32;
            v23 = *((_WORD *)v32 + 16);
            if ( v23 )
              v24 = v23 - 1;
            else
              v24 = 2;
            v32 = (KSPIN_LOCK *)v32[v24 + 5];
            if ( (__int64)v32 - v20.QuadPart > 0 )
              v22[v23 + 5] = (KSPIN_LOCK)v32;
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
            *((_WORD *)v22 + 16) = v25 % 3;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend(v10) )
        {
          if ( (*((_DWORD *)v10 + 29) & 0x2000) != 0 )
            goto LABEL_30;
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
LABEL_27:
            TcpNotifyTcbDelay(v14);
            goto LABEL_17;
          }
          goto LABEL_30;
        }
        TcpTcbKeepAliveSend(v10);
      }
      if ( !v12 )
        goto LABEL_17;
      KeAcquireSpinLockAtDpcLevel(v10);
      v14 = v10;
      if ( (v10[15] & 2) == 0 )
      {
        if ( (*((_DWORD *)v10 + 29) & 0x2000) == 0 )
          goto LABEL_27;
LABEL_30:
        TcpInitiateOffload(v10);
        goto LABEL_17;
      }
    }
    KeReleaseSpinLockFromDpcLevel(v10);
LABEL_17:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v10 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 60);
      }
      else
      {
        v10[60] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v10 + 60);
      }
    }
    v6 = v9;
  }
  while ( v9 );
  result = (char *)qword_1C01BEEE0;
  v3 = v30;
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
      v28 = *((_BYTE *)v27 + 113) == 0;
      *((_BYTE *)v27 + 112) = 0;
      if ( !v28 )
        TcpCheckSynRcvdLimit(v27, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v26;
    }
    while ( v26 );
    result = (char *)qword_1C01BEEE0;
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
