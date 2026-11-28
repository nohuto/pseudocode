/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C019DFE8
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C019DFFC (SrpGetEnterpriseContext.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  return EnterpriseContextLibMemAllocPaged(a1, KeGetCurrentIrql() <= 1u);
}
