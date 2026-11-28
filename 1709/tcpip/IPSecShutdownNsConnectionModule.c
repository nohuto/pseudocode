/*
 * XREFs of IPSecShutdownNsConnectionModule @ 0x1C018CB54
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C023289C (IPSecDestroyHashTable.c)
 */

void __fastcall IPSecShutdownNsConnectionModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( IPSecNsConnectionWireInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionWireInfoHashTable);
    if ( IPSecNsConnectionHostInfoHashTable )
      IPSecDestroyHashTable(&IPSecNsConnectionHostInfoHashTable);
    ExDeleteNPagedLookasideList(&gIPSecConnentryLookaside);
    if ( gNsConnDbLock )
    {
      NdisFreeRWLock(gNsConnDbLock);
      gNsConnDbLock = 0LL;
    }
    *a1 = 0;
  }
}
