/*
 * XREFs of TcpRepartitionState @ 0x1C00ACB18
 * Callers:
 *     TcpipPowerSettingCallback @ 0x1C00ABB90 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x1C011DC0C (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00ACC24 (TcpComputeSynRcvdLimit.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00AD11C (TcpPartitionShiftForProcessorCount.c)
 *     NetioGetNextActiveProcessor @ 0x1C00B5914 (NetioGetNextActiveProcessor.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     TcpRestartTimer @ 0x1C012962C (TcpRestartTimer.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1C012A408 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C012A504 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C012A654 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1C012A7F4 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTimerWheels @ 0x1C012A8F0 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionTupleTable @ 0x1C012AEC0 (TcpRepartitionTupleTable.c)
 */

__int64 __fastcall TcpRepartitionState(_DWORD *a1)
{
  unsigned __int16 v2; // di
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v4; // bp
  int v6; // r15d
  __int64 v7; // rsi
  struct _KLOCK_QUEUE_HANDLE *v8; // r15
  __int64 v9; // r12
  unsigned __int16 j; // si
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  int v15; // esi
  struct _KLOCK_QUEUE_HANDLE *v16; // r15
  __int64 v17; // [rsp+48h] [rbp-650h]
  int i; // [rsp+50h] [rbp-648h] BYREF
  int v19; // [rsp+54h] [rbp-644h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-638h] BYREF
  char v21; // [rsp+78h] [rbp-620h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = PartitionCount;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = 1 << TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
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
  v6 = TcpComputeSynRcvdLimit(0LL);
  v19 = v6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 0;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
  }
  for ( i = -1; (unsigned __int8)NetioGetNextActiveProcessor(&i); KeCancelTimer((PKTIMER)&TimerTable[51 * i + 31]) )
    ;
  KeFlushQueuedDpcs();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 1;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v17) = 2;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v4,
        v17);
    }
  }
  RtlAcquireScalableWriteLock(*(_QWORD *)PartitionTable, &LockHandle);
  if ( v4 > 1u )
  {
    v7 = 152LL;
    v8 = (struct _KLOCK_QUEUE_HANDLE *)&v21;
    v9 = (unsigned int)v4 - 1;
    do
    {
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v7), v8++);
      v7 += 152LL;
      --v9;
    }
    while ( v9 );
    v6 = v19;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 3;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
  }
  PartitionMask = v4 - 1;
  PartitionCount = v4;
  for ( j = 0; j < v2; ++j )
  {
    TcpRepartitionTcbHashTable(j, 0LL);
    LOBYTE(v11) = 1;
    TcpRepartitionTcbHashTable(j, v11);
    TcpRepartitionTupleTable(j);
    TcpRepartitionSynTcbHashTable(j, 0LL);
    LOBYTE(v12) = 1;
    TcpRepartitionSynTcbHashTable(j, v12);
    TcpRepartitionStandbyTcbHashTable(j, 0LL);
    LOBYTE(v13) = 1;
    TcpRepartitionStandbyTcbHashTable(j, v13);
    TcpRepartitionTimeWaitTcbHashTable(j, 0LL);
    LOBYTE(v14) = 1;
    TcpRepartitionTimeWaitTcbHashTable(j, v14);
  }
  TcpRepartitionTimerWheels(v2);
  SynRcvdLimit = v6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 4;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
  }
  v15 = v4 - 1;
  if ( v15 > 0 )
  {
    v16 = &LockHandle + v15;
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(v16);
      --v15;
      --v16;
    }
    while ( v15 > 0 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 5;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v17) = 6;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v4,
        v17);
    }
  }
  for ( i = -1; (unsigned __int8)NetioGetNextActiveProcessor(&i); TcpRestartTimer(&TimerTable[51 * i]) )
    ;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LODWORD(v17) = 7;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REPARTITION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      (_DWORD)a1,
      *a1,
      a1[1],
      a1[1],
      v2,
      v4,
      v17);
LABEL_5:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
    {
      LODWORD(v17) = 9;
      McTemplateK0pqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REPARTITION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (_DWORD)a1,
        *a1,
        a1[1],
        a1[1],
        v2,
        v4,
        v17);
    }
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
