/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C015830C
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0143344 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C01434D4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01585B4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C01587D0 (WfpAleDeleteTupleStateLru.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0187630 (IPsecDestroyAleDiscardState.c)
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
