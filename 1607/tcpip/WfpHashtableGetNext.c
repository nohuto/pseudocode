/*
 * XREFs of WfpHashtableGetNext @ 0x1C0157B30
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C01FA060 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C020DADC (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C02166E8 (IdpQosLookupFlow.c)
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
