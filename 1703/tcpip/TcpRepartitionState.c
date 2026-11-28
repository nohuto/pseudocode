/*
 * XREFs of TcpRepartitionState @ 0x1C0098748
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00A0C40 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C0117540 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     NetioGetNextActiveProcessor @ 0x1C0084E8C (NetioGetNextActiveProcessor.c)
 *     TcpComputeSynRcvdLimit @ 0x1C0098858 (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C0098D54 (TcpPartitionShiftForProcessorCount.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C011AED0 (Template_pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C0126700 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C01274D0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01275CC (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C012771C (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C01278DC (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C01279D8 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C0127FA8 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  unsigned __int16 v2; // di
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v4; // r14
  __int16 v5; // si
  int v7; // r12d
  char v8; // r15
  __int64 v9; // rsi
  struct _KLOCK_QUEUE_HANDLE *v10; // r12
  __int64 v11; // r13
  unsigned __int16 j; // si
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // esi
  struct _KLOCK_QUEUE_HANDLE *v18; // r12
  __int64 v19; // [rsp+48h] [rbp-650h]
  int i; // [rsp+50h] [rbp-648h] BYREF
  __int16 v21; // [rsp+54h] [rbp-644h]
  int v22; // [rsp+58h] [rbp-640h]
  int v23; // [rsp+5Ch] [rbp-63Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-638h] BYREF
  char v25; // [rsp+78h] [rbp-620h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  v23 = v4;
  v5 = v4 - 1;
  v21 = v4 - 1;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      8);
  if ( v4 == v2 )
    goto LABEL_5;
  v7 = TcpComputeSynRcvdLimit(0LL);
  v22 = v7;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 0;
    Template_pqqqqqq(
      v2,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v19);
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); KeCancelTimer((PKTIMER)&TimerTable[51 * i + 31]) )
    ;
  KeFlushQueuedDpcs();
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 1;
    Template_pqqqqqq(
      v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v19);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 2;
      Template_pqqqqqq(
        v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v4,
        v19);
    }
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, &LockHandle);
  v8 = v4;
  if ( v4 > 1u )
  {
    v9 = 152LL;
    v10 = (struct _KLOCK_QUEUE_HANDLE *)&v25;
    v11 = (unsigned int)v4 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v9), v10++);
      v9 += 152LL;
      --v11;
    }
    while ( v11 );
    v5 = v21;
    v7 = v22;
  }
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 3;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v19);
  }
  PartitionMask = v5;
  PartitionCount = v4;
  for ( j = 0; j < v2; ++j )
  {
    TcpRepartitionTcbHashTable(j, 0LL);
    LOBYTE(v13) = 1;
    TcpRepartitionTcbHashTable(j, v13);
    TcpRepartitionTupleTable(j);
    TcpRepartitionSynTcbHashTable(j, 0LL);
    LOBYTE(v14) = 1;
    TcpRepartitionSynTcbHashTable(j, v14);
    TcpRepartitionStandbyTcbHashTable(j, 0LL);
    LOBYTE(v15) = 1;
    TcpRepartitionStandbyTcbHashTable(j, v15);
    TcpRepartitionTimeWaitTcbHashTable(j, 0LL);
    LOBYTE(v16) = 1;
    TcpRepartitionTimeWaitTcbHashTable(j, v16);
  }
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = v7;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 4;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v19);
  }
  v17 = v4 - 1;
  if ( v17 > 0 )
  {
    v18 = &LockHandle + v17;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v18);
      --v17;
      --v18;
    }
    while ( v17 > 0 );
    v4 = v23;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 5;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v8,
      v19);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 6;
      Template_pqqqqqq(
        a1[1],
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v8,
        v19);
    }
  }
  for ( i = -1; NetioGetNextActiveProcessor(&i); TcpRestartTimer(&TimerTable[51 * i]) )
    ;
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v19) = 7;
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v8,
      v19);
LABEL_5:
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v19) = 9;
      Template_pqqqqqq(
        v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v4,
        v19);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
