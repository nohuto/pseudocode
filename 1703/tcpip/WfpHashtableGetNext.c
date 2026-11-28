/*
 * XREFs of WfpHashtableGetNext @ 0x1C015AB6C
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C0210310 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C0222204 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C022B344 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PRTL_DYNAMIC_HASH_TABLE_ENTRY __stdcall WfpHashtableGetNext(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_CONTEXT Context)
{
  return RtlGetNextEntryHashTable(HashTable, Context);
}
