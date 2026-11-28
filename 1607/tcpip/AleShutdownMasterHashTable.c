/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C014292C
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0142958 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
