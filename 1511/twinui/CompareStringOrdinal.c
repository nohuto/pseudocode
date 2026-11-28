/*
 * XREFs of CompareStringOrdinal @ 0x18014BBFE
 * Callers:
 *     sub_18054DF64 @ 0x18054DF64 (sub_18054DF64.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  return __imp_CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
