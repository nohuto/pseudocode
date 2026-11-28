/*
 * XREFs of IppInitializeLocalityModule @ 0x1C009FB10
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C016DEF0 (IpSetAllLocalityParameters.c)
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009FBE4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppInitializeContinentTables @ 0x1C009FCDC (IppInitializeContinentTables.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01E5080, 1, 0) )
    return 0LL;
  dword_1C01E50D0 = 10;
  HashTable = &::HashTable;
  byte_1C01E50D8 = IppIsServerSKU;
  dword_1C01E50D4 = 1000;
  dword_1C01E50B0 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) && (int)IppInitializeContinentTables() >= 0 )
  {
    KeInitializeSpinLock(&qword_1C01E50B8);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v1 = 0uLL;
    dword_1C01E5060 = 2;
    IppDeferNetworkStateUpdateProcessing(&v1, 0xFFFFFFFFLL, 0LL, 2LL);
    return 0LL;
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C01E5080, 0);
  return 3221225626LL;
}
