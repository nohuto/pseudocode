/*
 * XREFs of DragQueryFileW @ 0x1800C7C10
 * Callers:
 *     <none>
 * Callees:
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 */

UINT __stdcall DragQueryFileW(HDROP hDrop, UINT iFile, LPWSTR lpszFile, UINT cch)
{
  return DragQueryFileAorW(hDrop, 0, 0);
}
