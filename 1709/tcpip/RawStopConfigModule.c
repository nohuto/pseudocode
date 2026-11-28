/*
 * XREFs of RawStopConfigModule @ 0x1C013EC30
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01B3798 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
