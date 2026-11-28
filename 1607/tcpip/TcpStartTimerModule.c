/*
 * XREFs of TcpStartTimerModule @ 0x1C0098880
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateTimers @ 0x1C00A23D0 (TcpCreateTimers.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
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
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v0, &TCPIP_MEMORY_FAILURES, v2, L"timer wheels (TCP)");
  }
  else
  {
    TcpStartedModules |= 0x100uLL;
  }
  return (unsigned int)Timers;
}
