/*
 * XREFs of IPsecDestroyAleDiscardState @ 0x1C01758D4
 * Callers:
 *     WfpFreeTemporaryAleEndpoint @ 0x1C013C0A4 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpAleDestroyTupleEntry @ 0x1C014E910 (WfpAleDestroyTupleEntry.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0176378 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpAleFreePeerTargetName @ 0x1C007700C (WfpAleFreePeerTargetName.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 */

void *__fastcall IPsecDestroyAleDiscardState(void **a1)
{
  void **v1; // rdi
  void **v3; // rax
  _QWORD *v4; // rcx

  v1 = a1 + 1;
  v3 = (void **)a1[1];
  if ( v3 )
  {
    if ( v3[1] )
      WfpPoolFree(v3 + 1);
    WfpPoolFree(v1);
    *v1 = 0LL;
  }
  v4 = a1[17];
  if ( v4 )
    WfpAleFreePeerTargetName(v4);
  if ( a1[2] )
    IpSecAleDestroyExtensibleContext(a1 + 2);
  return memset(a1, 0, 0x98uLL);
}
