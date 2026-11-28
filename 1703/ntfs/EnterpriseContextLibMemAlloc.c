/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C00527BC
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0052A84 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0052AF0 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C0052FAC (SrpCreateEnterpriseId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, a2);
}
