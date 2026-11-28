/*
 * XREFs of ?s_EditWndProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1801DC8B0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DA4D0 (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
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
