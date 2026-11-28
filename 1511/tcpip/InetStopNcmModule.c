/*
 * XREFs of InetStopNcmModule @ 0x1C0114600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopNcmModule()
{
  _InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFF0);
  NetioNcmCleanupState();
  return NetioShutdownWorkQueue(&NcmSignalNcContextWorkQueue);
}
