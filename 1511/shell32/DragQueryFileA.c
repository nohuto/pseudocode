/*
 * XREFs of DragQueryFileA @ 0x1802266C0
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileA(HDROP hDrop, UINT iFile, LPSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, iFile, lpszFile, cch, 1, 0);
}
