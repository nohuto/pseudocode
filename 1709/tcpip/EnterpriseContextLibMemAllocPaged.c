/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C009E948
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x1C009E3DC (SrpCreateEnterpriseContext.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C009E928 (EnterpriseContextLibMemAlloc.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(a2 != 0 ? PagedPool : 512), NumberOfBytes, 0x74436E45u);
}
