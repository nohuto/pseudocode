/*
 * XREFs of IPSecShutdownNsConnectionModule @ 0x1C017F0EC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C021F724 (IPSecDestroyHashTable.c)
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
