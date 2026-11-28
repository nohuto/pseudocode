/*
 * XREFs of IppCleanupLocalityModule @ 0x1C01693CC
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C0168EF0 (IpSetAllLocalityParameters.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10 (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01CC020, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&LocalityGlobalState) != 1 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    RtlInitEnumerationHashTable(&HashTable, &Enumerator);
    while ( 1 )
    {
      v0 = RtlEnumerateEntryHashTable(&HashTable, &Enumerator);
      if ( !v0 )
        break;
      if ( v0[3].Linkage.Flink )
      {
        Linkage = v0[1].Linkage;
        IppPersistAndDeleteLocationTableForNetwork((__int64)v0, &Linkage, 1);
      }
    }
    RtlEndEnumerationHashTable(&HashTable, &Enumerator);
    RtlDeleteHashTable(&HashTable);
    if ( P )
      ExFreePoolWithTag(P, 0x73617049u);
    if ( qword_1C01CC060 )
      PtDestroyTable(&qword_1C01CC060);
  }
  return 0LL;
}
