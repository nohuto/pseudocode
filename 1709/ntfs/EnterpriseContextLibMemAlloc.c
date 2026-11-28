/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C0055E2C
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C0056114 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C0056180 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C0056644 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C0055E4C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(SIZE_T a1)
{
  KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(a1);
}
