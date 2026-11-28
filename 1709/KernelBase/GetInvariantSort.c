/*
 * XREFs of GetInvariantSort @ 0x180038B60
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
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
