/*
 * XREFs of WfpHashtableDestroy @ 0x1C014DB58
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C0093D64 (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009442C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitialize @ 0x1C013A568 (WfpAleUninitialize.c)
 *     WfpDestroyAppSidTable @ 0x1C0141BF8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0141CE8 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitMasterHashTable @ 0x1C01EA0B0 (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 *     IdpStateShutdown @ 0x1C0204EC4 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0205858 (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))
{
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+60h] [rbp+8h] BYREF

  RtlInitEnumerationHashTable(HashTable, &Enumerator);
  HashTablea = HashTable;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
      a2(&Entry);
  }
  RtlEndEnumerationHashTable(HashTablea, &Enumerator);
  RtlDeleteHashTable(HashTable);
}
