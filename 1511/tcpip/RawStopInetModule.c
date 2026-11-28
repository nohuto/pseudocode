/*
 * XREFs of RawStopInetModule @ 0x1C012FE00
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C01276D8 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  InetDereferenceTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFF);
}
