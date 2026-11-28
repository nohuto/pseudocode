/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C009E928
 * Callers:
 *     QueryAttributes @ 0x1C009E77C (QueryAttributes.c)
 *     SrpGetEnterpriseContext @ 0x1C01AF66C (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C009E948 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
