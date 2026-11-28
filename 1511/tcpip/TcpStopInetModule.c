/*
 * XREFs of TcpStopInetModule @ 0x1C01162D0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C0186A28 (InetDeletePortPool.c)
 */

__int64 TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  InetDeletePortPool(TcpPortPool);
  ExFreePoolWithTag(TcpWakePortRecord, 0);
  InetDereferenceTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFF);
}
