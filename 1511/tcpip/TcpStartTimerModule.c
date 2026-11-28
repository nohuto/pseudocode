/*
 * XREFs of TcpStartTimerModule @ 0x1C009D130
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateTimers @ 0x1C009D4D0 (TcpCreateTimers.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 TcpStartTimerModule()
{
  __int64 v0; // rcx
  int Timers; // ebx
  __int64 v2; // r8

  TcpLastInputQueueUpdateTick = 0;
  Timers = TcpCreateTimers();
  if ( Timers < 0 )
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"timer wheels (TCP)");
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x100u);
  }
  return (unsigned int)Timers;
}
