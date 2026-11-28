/*
 * XREFs of TcpStopTimerModule @ 0x1C0127380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopTimerModule()
{
  signed int ActiveProcessorCount; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v1 = 0LL;
  if ( ActiveProcessorCount > 0 )
  {
    v2 = (unsigned int)ActiveProcessorCount;
    do
    {
      KeCancelTimer((PKTIMER)&TimerTable[v1 + 31]);
      v1 += 51LL;
      --v2;
    }
    while ( v2 );
  }
  KeFlushQueuedDpcs();
  ExFreePoolWithTag(TimerTable, 0);
  TcpStartedModules &= ~0x100uLL;
}
