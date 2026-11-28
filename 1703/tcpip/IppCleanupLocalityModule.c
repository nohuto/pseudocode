/*
 * XREFs of IppCleanupLocalityModule @ 0x1C016E3B8
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C016DEF0 (IpSetAllLocalityParameters.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C007D338 (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01E5080, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_1C01E5060) != 1 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    dword_1C01E59D4 = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( dword_1C01E50B0 )
    {
      RtlInitEnumerationHashTable(&HashTable, &Enumerator);
      while ( 1 )
      {
        v0 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
        if ( !v0 )
          break;
        if ( v0[3].Linkage.Flink )
        {
          Linkage = v0[1].Linkage;
          IppPersistAndDeleteLocationTableForNetwork(v0, (__int128 *)&Linkage, 1);
        }
      }
      RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    }
    RtlDeleteHashTable(&HashTable);
    if ( qword_1C01E50C8 )
      ExFreePoolWithTag(qword_1C01E50C8, 0x73617049u);
    if ( qword_1C01E50C0 )
      PtDestroyTable(&qword_1C01E50C0);
  }
  return 0LL;
}
