/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C0168994
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0133F60 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C0145054 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0169528 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpAleFreePeerTargetName @ 0x1C0002520 (WfpAleFreePeerTargetName.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C016B868 (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1)
{
  void **v1; // rdi
  void **v3; // rax
  __int64 v4; // rcx

  v1 = a1 + 1;
  v3 = (void **)a1[1];
  if ( v3 )
  {
    if ( v3[1] )
      WfpPoolFree(v3 + 1);
    WfpPoolFree(v1);
    *v1 = 0LL;
  }
  v4 = (__int64)a1[17];
  if ( v4 )
    WfpAleFreePeerTargetName(v4);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2);
  return memset(a1, 0, 0x98uLL);
}
