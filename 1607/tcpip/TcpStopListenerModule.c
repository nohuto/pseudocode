/*
 * XREFs of TcpStopListenerModule @ 0x1C0124950
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopListenerModule()
{
  _QWORD *result; // rax

  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseListenerWorkQueue);
  result = InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}
