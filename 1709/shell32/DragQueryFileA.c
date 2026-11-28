/*
 * XREFs of DragQueryFileA @ 0x18019B660
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x18019B690 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 1, 0);
}
