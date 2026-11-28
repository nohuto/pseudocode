/*
 * XREFs of WfpDestroyFilePathTable @ 0x1C0141CE8
 * Callers:
 *     WfpRemoveVpnFilePathTriggers @ 0x1C01426D4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpFreeFilePathEntry @ 0x1C0141E10 (WfpFreeFilePathEntry.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 */

unsigned __int64 __fastcall WfpDestroyFilePathTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+28h] [rbp-19h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-11h] BYREF
  _QWORD v6[8]; // [rsp+58h] [rbp+17h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v7; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v7 = HashTable;
  LODWORD(v6[0]) = 0;
  v1 = HashTable;
  memset(&v6[1], 0, 0x38uLL);
  RtlInitEnumerationHashTable(v1, &Enumerator);
  HashTablea = v1;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Blink) )
    {
      v2 = Entry;
      if ( SLODWORD(Entry[2].Linkage.Blink) > 0 )
      {
        globalTriggerCount -= LODWORD(Entry[2].Linkage.Blink);
        LODWORD(v6[4]) = globalTriggerCount;
        LODWORD(v6[0]) = 2;
        v6[1] = (char *)Entry + 40;
        FwppLogVpnEvent(v6);
      }
      v1 = v7;
    }
    RtlRemoveEntryHashTable(v1, v2, 0LL);
    WfpFreeFilePathEntry(v2);
  }
  RtlEndEnumerationHashTable(HashTablea, &Enumerator);
  WfpHashtableDestroy(v1);
  return WfpPoolFree((void **)&v7);
}
