/*
 * XREFs of TcpStopProviderModule @ 0x1C0129400
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01B3874 (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x80uLL;
  return result;
}
