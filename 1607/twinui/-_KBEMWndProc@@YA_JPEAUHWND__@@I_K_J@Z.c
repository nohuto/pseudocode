/*
 * XREFs of ?_KBEMWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801A3630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall _KBEMWndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  if ( GetWindowLongPtrW(hWnd, -21) && a2 == 130 )
    SetWindowLongPtrW(hWnd, -21, 0LL);
  return DefWindowProcW(hWnd, a2, a3, a4);
}
