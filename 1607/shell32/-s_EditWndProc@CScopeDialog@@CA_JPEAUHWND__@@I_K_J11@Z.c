/*
 * XREFs of ?s_EditWndProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802952A0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800858D0 (DefSubclassProc.c)
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180292E1C (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CScopeDialog::s_EditWndProc(
        HWND hWnd,
        UINT uMsg,
        HWND wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND dwRefData)
{
  CScopeDialog *WindowLongPtrW; // rax

  WindowLongPtrW = (CScopeDialog *)GetWindowLongPtrW(dwRefData, 16);
  if ( WindowLongPtrW )
    return CScopeDialog::_EditWndProc(WindowLongPtrW, hWnd, uMsg, wParam, lParam);
  else
    return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
}
