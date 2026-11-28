/*
 * XREFs of InetStopModule @ 0x1C0116AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopModule()
{
  RtlInvokeStopRoutines(&InetStartStopRoutines, 5LL, &InetStartedModules);
  if ( InetSockAddrStorage )
  {
    ExFreePoolWithTag(InetSockAddrStorage, 0x41536E49u);
    InetSockAddrStorage = 0LL;
  }
  return (unsigned int)_InterlockedExchangeAdd(&TcpngStartedModules, 0xFFFFFFF8);
}
