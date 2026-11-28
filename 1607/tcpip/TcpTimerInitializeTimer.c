/*
 * XREFs of TcpTimerInitializeTimer @ 0x1C00A2530
 * Callers:
 *     TcpCreateTimers @ 0x1C00A23D0 (TcpCreateTimers.c)
 *     TcpTimerProcessorAddHandler @ 0x1C01273EC (TcpTimerProcessorAddHandler.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

BOOLEAN __fastcall TcpTimerInitializeTimer(char *SpinLock, ULONG ProcIndex)
{
  void *v2; // rbx
  KSPIN_LOCK v4; // rax
  unsigned __int64 v5; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v7; // rdx
  int v9; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+18h]

  v2 = (void *)ProcIndex;
  ProcNumber = 0;
  v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  *((_WORD *)SpinLock + 156) = 1;
  *((_DWORD *)SpinLock + 79) = 100;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = v11;
  *((_QWORD *)SpinLock + 2) = v11;
  *((_QWORD *)SpinLock + 3) = v4;
  *((_QWORD *)SpinLock + 17) = v4;
  *((_DWORD *)SpinLock + 90) = 0;
  *((_DWORD *)SpinLock + 92) = 0;
  *((_QWORD *)SpinLock + 41) = 0LL;
  v5 /= 0x3E8uLL;
  *((_DWORD *)SpinLock + 88) = v5;
  *((_DWORD *)SpinLock + 81) = v5;
  *((_DWORD *)SpinLock + 86) = v5;
  *((_DWORD *)SpinLock + 93) = v5;
  *((_DWORD *)SpinLock + 89) = v5;
  *((_DWORD *)SpinLock + 87) = v5;
  *(_QWORD *)(SpinLock + 396) = 0LL;
  *((_WORD *)SpinLock + 202) = 0;
  *((_WORD *)SpinLock + 4) = 8;
  KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
  if ( (_DWORD)v2 )
  {
    *((_DWORD *)SpinLock + 91) = 0;
  }
  else
  {
    v9 = *((_DWORD *)SpinLock + 86);
    *((_DWORD *)SpinLock + 91) = v9;
    TcpNextQueryCancelConnectionTick = v9;
  }
  KeInitializeDpc((PRKDPC)(SpinLock + 184), (PKDEFERRED_ROUTINE)TcpPeriodicTimeoutHandler, v2);
  KeGetProcessorNumberFromIndex((ULONG)v2, &ProcNumber);
  KeSetTargetProcessorDpcEx((PKDPC)(SpinLock + 184), &ProcNumber);
  KeInitializeTimerEx((PKTIMER)(SpinLock + 248), NotificationTimer);
  *((LARGE_INTEGER *)SpinLock + 20) = DueTime;
  *((_DWORD *)SpinLock + 42) = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = DueTime;
  *((_QWORD *)SpinLock + 19) = UnbiasedInterruptTime;
  return KeSetTimerEx((PKTIMER)(SpinLock + 248), v7, 1, (PKDPC)(SpinLock + 184));
}
