/*
 * XREFs of TcpRepartitionState @ 0x1C0090428
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00990E0 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C0119044 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     TcpComputeSynRcvdLimit @ 0x1C0090534 (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShift @ 0x1C00905BC (TcpPartitionShift.c)
 *     NetioGetNextActiveProcessor @ 0x1C00A24FC (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C01272E8 (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C01280B4 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01281A0 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C01282E4 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C0128440 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C012852C (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C0128AE8 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  int *v1; // rbp
  unsigned __int16 v3; // di
  int v4; // esi
  __int16 v5; // r14
  bool v6; // zf
  int v8; // eax
  int v9; // r12d
  char v10; // r15
  __int64 v11; // r14
  struct _KLOCK_QUEUE_HANDLE *v12; // r12
  __int64 v13; // r13
  unsigned __int16 i; // r14
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // r14d
  struct _KLOCK_QUEUE_HANDLE *v20; // r12
  _BYTE v21[1568]; // [rsp+6B0h] [rbp+6B0h] BYREF

  v1 = (int *)((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL);
  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v3 = PartitionCount;
  v4 = (unsigned __int16)(1 << TcpPartitionShift());
  *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v4;
  v5 = v4 - 1;
  v6 = dword_1C01C9064 == 1;
  *(_WORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v4 - 1;
  if ( v6 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      (unsigned __int16)v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      8);
  if ( (_WORD)v4 == v3 )
    goto LABEL_5;
  v8 = TcpComputeSynRcvdLimit(0LL);
  v6 = dword_1C01C9064 == 1;
  v9 = v8;
  *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v8;
  if ( v6 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      v3,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      0);
  *v1 = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) )
    KeCancelTimer((PKTIMER)&TimerTable[51 * *v1 + 31]);
  KeFlushQueuedDpcs();
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    Template_pqqqqqq(
      (unsigned __int16)v4,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      1);
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      Template_pqqqqqq(
        (unsigned __int16)v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v4,
        2);
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, (struct _KLOCK_QUEUE_HANDLE *)(v1 + 4));
  v10 = v4;
  if ( (unsigned __int16)v4 > 1u )
  {
    v11 = 128LL;
    v12 = (struct _KLOCK_QUEUE_HANDLE *)(v1 + 10);
    v13 = (unsigned int)(unsigned __int16)v4 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v11), v12++);
      v11 += 128LL;
      --v13;
    }
    while ( v13 );
    v5 = *(_WORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
    v9 = *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      3);
  PartitionMask = v5;
  PartitionCount = v4;
  for ( i = 0; i < v3; ++i )
  {
    TcpRepartitionTcbHashTable(i, 0LL);
    LOBYTE(v15) = 1;
    TcpRepartitionTcbHashTable(i, v15);
    TcpRepartitionTupleTable(i);
    TcpRepartitionSynTcbHashTable(i, 0LL);
    LOBYTE(v16) = 1;
    TcpRepartitionSynTcbHashTable(i, v16);
    TcpRepartitionStandbyTcbHashTable(i, 0LL);
    LOBYTE(v17) = 1;
    TcpRepartitionStandbyTcbHashTable(i, v17);
    TcpRepartitionTimeWaitTcbHashTable(i, 0LL);
    LOBYTE(v18) = 1;
    TcpRepartitionTimeWaitTcbHashTable(i, v18);
  }
  TcpRepartitionTimerWheels(v3);
  SynRcvdLimit = v9;
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v4,
      4);
  v19 = (unsigned __int16)v4 - 1;
  if ( v19 > 0 )
  {
    v20 = (struct _KLOCK_QUEUE_HANDLE *)&v1[6 * v19 + 4];
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v20);
      --v19;
      --v20;
    }
    while ( v19 > 0 );
    v4 = *(_DWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
  }
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v1 + 4));
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v10,
      5);
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      Template_pqqqqqq(
        a1[1],
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v10,
        6);
  }
  *v1 = -1;
  while ( (unsigned __int8)NetioGetNextActiveProcessor((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) )
    TcpRestartTimer(&TimerTable[51 * *v1]);
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    Template_pqqqqqq(
      a1[1],
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v3,
      v10,
      7);
LABEL_5:
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      Template_pqqqqqq(
        (unsigned __int16)v4,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v3,
        v4,
        9);
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
