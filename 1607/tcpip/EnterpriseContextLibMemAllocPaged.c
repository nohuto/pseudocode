/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C007B06C
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C007B05C (EnterpriseContextLibMemAlloc.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T a1, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0), a1, 0x74436E45u);
}
