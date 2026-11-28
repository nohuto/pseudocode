/*
 * XREFs of TcpStartTimerModule @ 0x1C00AF150
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateTimers @ 0x1C0084D54 (TcpCreateTimers.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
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
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"timer wheels (TCP)");
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x100u);
  }
  return (unsigned int)Timers;
}
