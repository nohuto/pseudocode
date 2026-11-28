/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C015C9DC
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C015D500 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C021CF04 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C021EF40 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

void *__fastcall EQoSPolicyFreeCookedUrl(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    return memset((void *)(a1 + 8), 0, 0x20uLL);
  }
  return result;
}
