/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C005F40C
 * Callers:
 *     QueryAttributes @ 0x1C005F25C (QueryAttributes.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C019DFE8 (EnterpriseContextLibMemAlloc.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T a1, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0), a1, 0x74436E45u);
}
