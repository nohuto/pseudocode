/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C007B05C
 * Callers:
 *     QueryAttributes @ 0x1C007AEE8 (QueryAttributes.c)
 *     SrpGetEnterpriseContext @ 0x1C019517C (SrpGetEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, a2);
}
