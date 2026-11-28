/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C009D634
 * Callers:
 *     TcpCreateTimers @ 0x1C009D4D0 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C0121060 (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(char *SpinLock, ULONG ProcIndex)
{
  void *v2; // rsi
  KSPIN_LOCK v4; // rax
  unsigned __int64 v5; // rcx
  int v7; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+18h]

  v2 = (void *)ProcIndex;
  ProcNumber = 0;
  v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  *((_WORD *)SpinLock + 144) = 1;
  *((_DWORD *)SpinLock + 73) = 100;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = v9;
  *((_QWORD *)SpinLock + 2) = v9;
  *((_QWORD *)SpinLock + 3) = v4;
  *((_QWORD *)SpinLock + 17) = v4;
  *((_DWORD *)SpinLock + 84) = 0;
  *((_DWORD *)SpinLock + 86) = 0;
  *((_QWORD *)SpinLock + 38) = 0LL;
  v5 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 82) = v5;
  *((_DWORD *)SpinLock + 75) = v5;
  *((_DWORD *)SpinLock + 80) = v5;
  *((_DWORD *)SpinLock + 87) = v5;
  *((_DWORD *)SpinLock + 83) = v5;
  *((_DWORD *)SpinLock + 81) = v5;
  *(_QWORD *)(SpinLock + 372) = 0LL;
  *((_WORD *)SpinLock + 190) = 0;
  *((_WORD *)SpinLock + 4) = 8;
  KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
  if ( (_DWORD)v2 )
  {
    *((_DWORD *)SpinLock + 85) = 0;
  }
  else
  {
    v7 = *((_DWORD *)SpinLock + 80);
    *((_DWORD *)SpinLock + 85) = v7;
    TcpNextQueryCancelConnectionTick = v7;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 160), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v2);
  KeGetProcessorNumberFromIndex((ULONG)v2, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 160), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 224), NotificationTimer);
  return KeSetTimerEx((PKTIMER)(SpinLock + 224), DueTime, 1, (PKDPC)(SpinLock + 160));
}
