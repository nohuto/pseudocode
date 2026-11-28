/*
 * XREFs of UdpStopInetModule @ 0x1C012D900
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 *     InetDeletePortPool @ 0x1C0186A28 (InetDeletePortPool.c)
 */

__int64 UdpStopInetModule()
{
  InetDeletePortPool(UdpPortPool);
  ExFreePoolWithTag(UdpWakePortRecord, 0);
  InetDereferenceTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFF);
}
