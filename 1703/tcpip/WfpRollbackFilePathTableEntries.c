/*
 * XREFs of WfpRollbackFilePathTableEntries @ 0x1C014B01C
 * Callers:
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C015ABC0 (WfpHashtableIteratorGetNext.c)
 */

void WfpRollbackFilePathTableEntries()
{
  _RTL_DYNAMIC_HASH_TABLE *v0; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+28h] [rbp-30h] BYREF
  __int64 v3; // [rsp+60h] [rbp+8h] BYREF

  v0 = filePathTable;
  RtlInitEnumerationHashTable(filePathTable, &Enumerator);
  HashTable = v0;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v3) )
    *(_BYTE *)(v3 + 60) = 0;
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
}
