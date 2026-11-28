/*
 * XREFs of WfpAleDeleteTupleStateLru @ 0x1C0145500
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C014507C (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpAleDeleteTupleStateLru(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 24;
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 - 24), 0LL);
  _InterlockedDecrement(&dword_1C01BF444);
  if ( (unsigned int)(*(_DWORD *)(v1 + 120) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C01BF448);
  return WfpAleDestroyTupleEntry(v1);
}
