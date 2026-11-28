/*
 * XREFs of InetStopNcmModule @ 0x1C011DB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopNcmModule()
{
  InetStartedModules &= ~0x10uLL;
  NetioNcmCleanupState();
  return NetioShutdownWorkQueue(&NcmSignalNcContextWorkQueue);
}
