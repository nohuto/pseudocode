/*
 * XREFs of TcpFlushDelay @ 0x1C003F390
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1C00B760C (TcpControlReceive.c)
 *     TcpInjectFin @ 0x1C01236D8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012FB90 (TcpOffloadFlushDelayQueue.c)
 *     TcpExitReceiveDpc @ 0x1C0131EEC (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0127C0C (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 */

char *__fastcall TcpFlushDelay(unsigned int a1, __int64 a2)
{
  char *result; // rax
  unsigned int v3; // r15d
  unsigned __int64 v4; // rdi
  __int64 v6; // rsi
  _QWORD *v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // r12
  _QWORD *v11; // r14
  int v12; // edx
  bool v13; // r13
  KSPIN_LOCK v14; // rbx
  _DWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // r9
  LARGE_INTEGER v21; // r8
  unsigned __int64 v22; // rcx
  KSPIN_LOCK *v23; // r10
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  _QWORD *v27; // rsi
  _QWORD *v28; // rbx
  bool v29; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+18h] BYREF
  KSPIN_LOCK *v32; // [rsp+98h] [rbp+20h]

  result = (char *)qword_1C01D01E0;
  v3 = a2;
  v4 = (unsigned __int64)a1 << 6;
  v6 = a1;
  if ( *((_BYTE *)qword_1C01D01E0 + v4 + 56) )
    return result;
  v7 = *(_QWORD **)((char *)qword_1C01D01E0 + v4 + 8);
  *(_QWORD *)((char *)qword_1C01D01E0 + v4 + 8) = 0LL;
  *(_QWORD *)&result[v4 + 16] = 0LL;
  if ( !v7 )
    goto LABEL_3;
  do
  {
    v10 = (_QWORD *)*v7;
    v11 = v7 - 62;
    KeAcquireSpinLockAtDpcLevel(v7 - 62);
    *((_DWORD *)v11 + 29) &= ~0x2000000u;
    if ( (v11[15] & 2) != 0 )
    {
LABEL_45:
      KeReleaseSpinLockFromDpcLevel(v11);
      goto LABEL_17;
    }
    if ( (*((_DWORD *)v11 + 29) & 0x80000) != 0 )
    {
      v16 = v11[3];
      v17 = v11[82];
      if ( v16 )
      {
        if ( v17 )
        {
          v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *(_DWORD *)(v16 + 32) == (_DWORD)v18 && *(_DWORD *)(v17 + 24) == (_DWORD)v18 )
            *((_DWORD *)v11 + 29) &= ~0x80000u;
        }
      }
    }
    v12 = *((_DWORD *)v11 + 29);
    v13 = (v12 & 0x1C2000) != 0 || v12 < 0 && (*((_DWORD *)v11 + 147) & 0x400000) != 0;
    if ( *((__int16 *)v11 + 293) < 0 )
    {
      TcpTcbHeaderSend(v11, 16, 2u);
      KeAcquireSpinLockAtDpcLevel(v11);
      *((_DWORD *)v11 + 29) &= ~0x10000u;
      *((_WORD *)v11 + 293) &= ~0x8000u;
      TcpQueryMicrosecondCount(a1, 0);
      if ( (unsigned __int8)TcpTcbSend((int)v11) )
        goto LABEL_54;
    }
    else
    {
      if ( (v11[15] & 0x40) != 0 || (v12 & 0x10000) == 0 )
      {
        if ( (v12 & 0x8000) != 0 )
        {
          TcpTcbHeaderSend(v11, 16, 2u);
        }
        else
        {
          if ( (v12 & 0x20000) == 0 )
          {
            if ( (v12 & 0x2000) == 0 )
            {
              v15 = v11;
LABEL_29:
              TcpNotifyTcbDelay(v15);
              goto LABEL_17;
            }
            goto LABEL_60;
          }
          TcpTcbKeepAliveSend(v11, 0LL);
        }
        goto LABEL_16;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v14 = MEMORY[0xFFFFF78000000008];
        v32 = &TimerTable[51 * v6];
        if ( MEMORY[0xFFFFF78000000008] != v32[3] )
        {
          v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v20 = PerformanceFrequency;
          v21 = v19;
          v22 = ((1000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v19.LowPart)
              / PerformanceFrequency.QuadPart;
          v23 = v32;
          v24 = *((_WORD *)v32 + 16);
          if ( v24 )
            v25 = v24 - 1;
          else
            v25 = 2;
          v32 = (KSPIN_LOCK *)v32[v25 + 5];
          if ( (__int64)v32 - v21.QuadPart > 0 )
            v23[v24 + 5] = (KSPIN_LOCK)v32;
          else
            v23[v24 + 5] = v21.QuadPart;
          if ( (__int64)(v23[v25 + 11] - v22) > 0 )
          {
            v23[v24 + 11] = v23[v25 + 11];
            v22 = v23[v25 + 11];
          }
          else
          {
            v23[v24 + 11] = v22;
          }
          v23[v24 + 8] = v20.QuadPart;
          v23[v24 + 14] = v14;
          v26 = *((_WORD *)v23 + 16) + 1;
          v23[2] = v22;
          v23[3] = v14;
          *((_WORD *)v23 + 16) = v26 % 3;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      if ( (unsigned __int8)TcpTcbSend((int)v11) )
      {
        if ( (*((_DWORD *)v11 + 29) & 0x2000) != 0 )
          goto LABEL_60;
LABEL_54:
        KeReleaseSpinLockFromDpcLevel(v11);
      }
    }
LABEL_16:
    if ( !v13 )
      goto LABEL_17;
    KeAcquireSpinLockAtDpcLevel(v11);
    v15 = v11;
    if ( (v11[15] & 2) != 0 )
      goto LABEL_45;
    if ( (*((_DWORD *)v11 + 29) & 0x2000) == 0 )
      goto LABEL_29;
LABEL_60:
    TcpInitiateOffload(v11);
LABEL_17:
    if ( !*((_DWORD *)v11 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v11 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v11 + 61);
      }
      else
      {
        v11[61] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
    v7 = v10;
  }
  while ( v10 );
  result = (char *)qword_1C01D01E0;
LABEL_3:
  v8 = *(_QWORD **)&result[v4 + 24];
  *(_QWORD *)&result[v4 + 24] = 0LL;
  *(_QWORD *)&result[v4 + 32] = 0LL;
  if ( v8 )
  {
    do
    {
      v27 = (_QWORD *)*v8;
      v28 = v8 - 6;
      RtlAcquireScalableWriteLockAtDpcLevel(*(v8 - 6), &LockHandle);
      v29 = *((_BYTE *)v28 + 117) == 0;
      *((_BYTE *)v28 + 116) = 0;
      if ( !v29 )
        TcpCheckSynRcvdLimit(v28, v3);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v8 = v27;
    }
    while ( v27 );
    result = (char *)qword_1C01D01E0;
  }
  v9 = *(_QWORD *)&result[v4 + 40];
  if ( v9 )
  {
    LOBYTE(a2) = 1;
    *(_QWORD *)&result[v4 + 40] = 0LL;
    *(_QWORD *)&result[v4 + 48] = 0LL;
    return (char *)NetioDereferenceNetBufferListChain(v9, a2);
  }
  return result;
}
