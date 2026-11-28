/*
 * XREFs of DragAcceptFiles @ 0x180092990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall DragAcceptFiles(HWND hWnd, BOOL fAccept)
{
  LONG WindowLongW; // eax
  LONG v5; // eax

  WindowLongW = GetWindowLongW(hWnd, -20);
  if ( fAccept )
    v5 = WindowLongW | 0x10;
  else
    v5 = WindowLongW & 0xFFFFFFEF;
  SetWindowLongW(hWnd, -20, v5);
}
