/*
 * XREFs of TcpFlushDelay @ 0x1C004DD60
 * Callers:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C00A0B30 (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C0134620 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C0136AB8 (TcpExitReceiveDpc.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0129EE0 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  char *result; // rax
  unsigned int v3; // ebp
  unsigned __int64 v4; // rsi
  __int64 v5; // r14
  _QWORD *v6; // rdi
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // r12
  _QWORD *v10; // rdi
  int v11; // edx
  bool v12; // bp
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // r13
  _DWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // r9
  LARGE_INTEGER v21; // r8
  unsigned __int16 v22; // dx
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  bool v28; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+18h] BYREF

  v30 = a2;
  result = (char *)qword_1C01F7420;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  v5 = a1;
  if ( *((_BYTE *)qword_1C01F7420 + v4 + 56) )
    return result;
  v6 = *(_QWORD **)((char *)qword_1C01F7420 + v4 + 8);
  *(_QWORD *)((char *)qword_1C01F7420 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v6 )
    goto LABEL_3;
  do
  {
    v9 = (_QWORD *)*v6;
    v10 = v6 - 65;
    KeAcquireSpinLockAtDpcLevel(v10);
    *((_DWORD *)v10 + 29) &= ~0x2000000u;
    if ( (v10[15] & 2) == 0 )
    {
      if ( (*((_DWORD *)v10 + 29) & 0x80000) != 0 )
      {
        v16 = v10[3];
        if ( v16 )
        {
          v17 = v10[85];
          if ( v17 )
          {
            v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v16 + 32) == (_DWORD)v18 && *(_DWORD *)(v17 + 24) == (_DWORD)v18 )
              *((_DWORD *)v10 + 29) &= ~0x80000u;
          }
        }
      }
      v11 = *((_DWORD *)v10 + 29);
      v12 = (v11 & 0x1C2000) != 0 || v11 < 0 && (*((_DWORD *)v10 + 153) & 0x100000) != 0;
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
          v14 = &TimerTable[51 * v5];
          if ( MEMORY[0xFFFFF78000000008] != v14[3] )
          {
            v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v20 = PerformanceFrequency;
            v21 = v19;
            v22 = *((_WORD *)v14 + 16);
            v23 = ((1000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (((1000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v19.LowPart)
                / PerformanceFrequency.QuadPart;
            if ( v22 )
              v24 = v22 - 1;
            else
              v24 = 2;
            if ( (__int64)(v14[v24 + 5] - v21.QuadPart) > 0 )
              v14[v22 + 5] = v14[v24 + 5];
            else
              v14[v22 + 5] = v21.QuadPart;
            if ( (__int64)(v14[v24 + 11] - v23) > 0 )
            {
              v14[v22 + 11] = v14[v24 + 11];
              v23 = v14[v24 + 11];
            }
            else
            {
              v14[v22 + 11] = v23;
            }
            v14[v22 + 8] = v20.QuadPart;
            v14[v22 + 14] = v13;
            v25 = *((_WORD *)v14 + 16) + 1;
            v14[2] = v23;
            v14[3] = v13;
            *((_WORD *)v14 + 16) = v25 % 3u;
          }
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend(v10) )
        {
          if ( (*((_DWORD *)v10 + 29) & 0x2000) != 0 )
            goto LABEL_37;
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
            v15 = v10;
LABEL_29:
            TcpNotifyTcbDelay(v15);
            goto LABEL_16;
          }
          goto LABEL_37;
        }
        TcpTcbKeepAliveSend(v10);
      }
      if ( !v12 )
        goto LABEL_16;
      KeAcquireSpinLockAtDpcLevel(v10);
      v15 = v10;
      if ( (v10[15] & 2) == 0 )
      {
        if ( (*((_DWORD *)v10 + 29) & 0x2000) == 0 )
          goto LABEL_29;
LABEL_37:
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
  result = (char *)qword_1C01F7420;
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
      v28 = *((_BYTE *)v27 + 141) == 0;
      *((_BYTE *)v27 + 140) = 0;
      if ( !v28 )
        TcpCheckSynRcvdLimit(v27, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = v26;
    }
    while ( v26 );
    result = (char *)qword_1C01F7420;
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
