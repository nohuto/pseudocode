/*
 * XREFs of s_CompareStringCallback @ 0x1800D8420
 * Callers:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CompareStringCallback(const WCHAR *p1, const WCHAR *p2, LPARAM lParam)
{
  return (unsigned int)(CompareStringOrdinal(p1, -1, p2, -1, 1) - 2);
}
