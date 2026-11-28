/*
 * XREFs of EQoSpFreePolicy @ 0x1C02083C8
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C02081E0 (EQoSpAllocateAndInitializePolicy.c)
 *     EQoSpNetRateControlSet @ 0x1C0208584 (EQoSpNetRateControlSet.c)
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
