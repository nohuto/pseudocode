/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C014B47C
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C014B4B0 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
