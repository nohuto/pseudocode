/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x1C014FFEC
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 *     WfpAleShutdownIo @ 0x1C0151278 (WfpAleShutdownIo.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
