/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x1C01460BC
 * Callers:
 *     WfpAleUninitialize @ 0x1C013A568 (WfpAleUninitialize.c)
 *     WfpAleShutdownIo @ 0x1C01472CC (WfpAleShutdownIo.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
