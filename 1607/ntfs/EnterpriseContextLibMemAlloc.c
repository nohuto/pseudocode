/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C0051E70
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C000F66C (InitSubjectByTokenPointer.c)
 *     SrpCreateEnterpriseId @ 0x1C0051E9C (SrpCreateEnterpriseId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, a2);
}
