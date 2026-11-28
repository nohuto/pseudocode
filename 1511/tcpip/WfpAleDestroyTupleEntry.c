/*
 * XREFs of WfpAleDestroyTupleEntry @ 0x1C0145054
 * Callers:
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0134514 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0134698 (WfpOptionalGetCachedTupleContext.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C01452E4 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleDeleteTupleStateLru @ 0x1C0145500 (WfpAleDeleteTupleStateLru.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     IPsecDestroyAleDiscardState @ 0x1C0168994 (IPsecDestroyAleDiscardState.c)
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
