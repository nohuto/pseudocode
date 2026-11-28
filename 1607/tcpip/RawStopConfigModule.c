/*
 * XREFs of RawStopConfigModule @ 0x1C0139170
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0196F50 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
