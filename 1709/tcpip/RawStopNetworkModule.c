/*
 * XREFs of RawStopNetworkModule @ 0x1C013ECA0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01B383C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
