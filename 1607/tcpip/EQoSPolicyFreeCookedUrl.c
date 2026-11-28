/*
 * XREFs of EQoSPolicyFreeCookedUrl @ 0x1C01521AC
 * Callers:
 *     EQoSpCleanupUrlSection @ 0x1C0152B04 (EQoSpCleanupUrlSection.c)
 *     EQoSpCleanupUrlScratch @ 0x1C01F448C (EQoSpCleanupUrlScratch.c)
 *     EQoSpProcessOnePolicy @ 0x1C01F648C (EQoSpProcessOnePolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSPolicyFreeCookedUrl(_QWORD *a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = (void *)a1[2];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0x72555145u);
    result = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return result;
}
