/*
 * XREFs of RawStopNetworkModule @ 0x1C01391B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C019704C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
