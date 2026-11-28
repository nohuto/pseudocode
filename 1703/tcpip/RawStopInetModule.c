/*
 * XREFs of RawStopInetModule @ 0x1C0136650
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C012C224 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  InetDereferenceTransport((volatile signed __int32 *)RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFF);
}
