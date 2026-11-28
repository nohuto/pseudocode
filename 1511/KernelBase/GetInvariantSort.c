/*
 * XREFs of GetInvariantSort @ 0x180015E88
 * Callers:
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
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
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
