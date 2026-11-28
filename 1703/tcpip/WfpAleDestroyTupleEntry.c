/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C014D8FC
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013B2A4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C013B42C (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C014D8B0 (WfpAleDeleteTupleStateLru.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014DBA4 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017B548 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(char *a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    IPsecDestroyAleDiscardState(a1 + 120);
    return WfpPoolFree(&v2);
  }
  return result;
}
