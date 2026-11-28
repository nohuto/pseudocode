/*
 * XREFs of TcpCreateTimers @ 0x1C009D4D0
 * Callers:
 *     TcpStartTimerModule @ 0x1C009D130 (TcpStartTimerModule.c)
 * Callees:
 *     NetioGetNextActiveProcessor @ 0x1C009D600 (NetioGetNextActiveProcessor.c)
 *     TcpTimerInitializeTimer @ 0x1C009D634 (TcpTimerInitializeTimer.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 TcpCreateTimers()
{
  SIZE_T v0; // rbx
  KSPIN_LOCK *PoolWithTag; // rax
  signed int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 384LL * (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x74706354u);
  TimerTable = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v0);
  v3 = -1;
  DueTime.QuadPart = -10000LL;
  qword_1C01BEED8 = -1000000LL;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v3) )
    TcpTimerInitializeTimer(&TimerTable[48 * v3], v3);
  return 0LL;
}
