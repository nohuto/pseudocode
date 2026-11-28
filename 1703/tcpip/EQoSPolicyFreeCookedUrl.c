/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C0152864
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C0153388 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C0209C50 (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C020BC90 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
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
