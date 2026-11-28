/*
 * XREFs of IppInitializeLocalityModule @ 0x1C0090058
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C015D1B0 (IpSetAllLocalityParameters.c)
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0090128 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppInitializeContinentTables @ 0x1C0090218 (IppInitializeContinentTables.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01BADE0, 1, 0) )
    return 0LL;
  dword_1C01BAE30 = 10;
  HashTable = &::HashTable;
  byte_1C01BAE38 = IppIsServerSKU;
  dword_1C01BAE34 = 1000;
  dword_1C01BAE10 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) && (int)IppInitializeContinentTables() >= 0 )
  {
    KeInitializeSpinLock(&qword_1C01BAE18);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    LocalityGlobalState = 2;
    v1 = 0uLL;
    IppDeferNetworkStateUpdateProcessing(&v1, 0xFFFFFFFFLL, 0LL, 3LL);
    return 0LL;
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C01BADE0, 0);
  return 3221225626LL;
}
