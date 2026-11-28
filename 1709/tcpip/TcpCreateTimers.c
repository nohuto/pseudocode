/*
 * XREFs of TcpCreateTimers @ 0x1C00B5874
 * Callers:
 *     TcpStartTimerModule @ 0x1C00B5840 (TcpStartTimerModule.c)
 * Callees:
 *     NetioGetNextActiveProcessor @ 0x1C00B5914 (NetioGetNextActiveProcessor.c)
 *     TcpTimerInitializeTimer @ 0x1C00B5950 (TcpTimerInitializeTimer.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 TcpCreateTimers()
{
  SIZE_T v0; // rbx
  KSPIN_LOCK *PoolWithTag; // rax
  signed int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 408LL * (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x74706354u);
  TimerTable = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v0);
  v3 = -1;
  DueTime.QuadPart = -10000LL;
  qword_1C01F7418 = -1000000LL;
  while ( (unsigned __int8)NetioGetNextActiveProcessor(&v3) )
    TcpTimerInitializeTimer(&TimerTable[51 * v3], v3);
  return 0LL;
}
