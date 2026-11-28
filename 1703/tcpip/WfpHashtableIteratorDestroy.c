/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C015ABAC
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C021F7F0 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0221AD4 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
