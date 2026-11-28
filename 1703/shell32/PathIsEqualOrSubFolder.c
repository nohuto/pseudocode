/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1801EAE70
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(const WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
