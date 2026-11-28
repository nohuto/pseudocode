/*
 * XREFs of GetInvariantSort @ 0x1800C0AC8
 * Callers:
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

PVOID GetInvariantSort()
{
  PVOID result; // rax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, (PRTL_RUN_ONCE_INIT_FN)InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
