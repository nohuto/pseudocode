/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1801EC150
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
