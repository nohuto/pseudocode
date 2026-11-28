/*
 * XREFs of WfpDestroyAppSidTable @ 0x1C0141BF8
 * Callers:
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014264C (WfpRemoveVpnAppSidTriggers.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpFreeAppSidEntry @ 0x1C0141DD8 (WfpFreeAppSidEntry.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 */

unsigned __int64 __fastcall WfpDestroyAppSidTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  int Flink; // eax
  ULONG_PTR Signature; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+28h] [rbp-19h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-11h] BYREF
  _QWORD v8[8]; // [rsp+58h] [rbp+17h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v9; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v9 = HashTable;
  LODWORD(v8[0]) = 0;
  v1 = HashTable;
  memset(&v8[1], 0, 0x38uLL);
  RtlInitEnumerationHashTable(v1, &Enumerator);
  HashTablea = v1;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Flink) )
    {
      if ( SLODWORD(Entry[2].Linkage.Flink) <= 0 )
      {
        v2 = Entry;
      }
      else
      {
        Flink = (int)Entry[2].Linkage.Flink;
        v2 = Entry;
        LODWORD(v8[0]) = 4;
        globalTriggerCount -= Flink;
        Signature = Entry[1].Signature;
        LODWORD(v8[4]) = globalTriggerCount;
        v8[2] = Signature;
        FwppLogVpnEvent(v8);
      }
      v1 = v9;
    }
    RtlRemoveEntryHashTable(v1, v2, 0LL);
    WfpFreeAppSidEntry(v2);
  }
  RtlEndEnumerationHashTable(HashTablea, &Enumerator);
  WfpHashtableDestroy(v1);
  return WfpPoolFree((void **)&v9);
}
