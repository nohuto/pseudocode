/*
 * XREFs of pfnCompare @ 0x18010A0F0
 * Callers:
 *     DPA_Search @ 0x1800C3500 (DPA_Search.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pfnCompare(const WCHAR *p1, const WCHAR *p2, LPARAM lParam)
{
  return (unsigned int)(CompareStringOrdinal(p1, -1, p2, -1, 1) - 2);
}
