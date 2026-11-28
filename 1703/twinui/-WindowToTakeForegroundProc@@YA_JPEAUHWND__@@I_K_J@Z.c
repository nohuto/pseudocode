/*
 * XREFs of ?WindowToTakeForegroundProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180369130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall WindowToTakeForegroundProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  if ( uMsg == 2 )
    PostQuitMessage(0);
  return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}
