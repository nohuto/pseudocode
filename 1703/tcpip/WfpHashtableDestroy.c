/*
 * XREFs of WfpHashtableDestroy @ 0x1C015AACC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C009BC80 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009BF24 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009C170 (WfpAleInitializeEndpointHandleTable.c)
 *     AleShutdownMasterHashTable @ 0x1C0141708 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01477E0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpDestroyAppSidTable @ 0x1C014A2C8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C014A3BC (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B808 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014E4C0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     IPsecInitMasterHashTable @ 0x1C021152C (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 *     IdpStateShutdown @ 0x1C022AA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C022B4DC (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C015ABC0 (WfpHashtableIteratorGetNext.c)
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
