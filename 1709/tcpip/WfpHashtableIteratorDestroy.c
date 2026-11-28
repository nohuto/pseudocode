/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C0164D70
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C0232A28 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C023577C (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C023E840 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C023F140 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
