/*
 * XREFs of IppInitializeLocalityModule @ 0x1C0099528
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C0168EF0 (IpSetAllLocalityParameters.c)
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppInitializeContinentTables @ 0x1C00996E8 (IppInitializeContinentTables.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01CC020, 1, 0) )
    return 0LL;
  dword_1C01CC070 = 10;
  HashTable = &::HashTable;
  byte_1C01CC078 = IppIsServerSKU;
  dword_1C01CC074 = 1000;
  dword_1C01CC050 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) && (int)IppInitializeContinentTables() >= 0 )
  {
    KeInitializeSpinLock(&qword_1C01CC058);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    LocalityGlobalState = 2;
    v1 = 0uLL;
    IppDeferNetworkStateUpdateProcessing(&v1, 0xFFFFFFFFLL, 0LL, 3LL);
    return 0LL;
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C01CC020, 0);
  return 3221225626LL;
}
