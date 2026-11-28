/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C014E910
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013C664 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C013C7E8 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C014EBA0 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C014EDB0 (WfpAleDeleteTupleStateLru.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C01758D4 (IPsecDestroyAleDiscardState.c)
 */

unsigned __int64 __fastcall WfpAleDestroyTupleEntry(__int64 a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = (void *)a1;
    IPsecDestroyAleDiscardState((void *)(a1 + 120));
    return WfpPoolFree(&v2);
  }
  return result;
}
