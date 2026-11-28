/*
 * XREFs of EQoSpFreePolicy @ 0x1C01E1C50
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C01E1A68 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x1C01E1DE4 (EQoSpNetRateControlSet.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSpFreePolicy(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x79535145u);
  ExFreePoolWithTag(a1, 0x79535145u);
}
