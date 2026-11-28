/*
 * XREFs of TcpStopListenerModule @ 0x1C0129180
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopListenerModule()
{
  _QWORD *result; // rax

  NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
  result = InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  TcpStartedModules &= ~0x40000uLL;
  return result;
}
