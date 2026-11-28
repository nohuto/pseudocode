/*
 * XREFs of ?s_WndProc@CUserNotification@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18015B7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x18015BA34 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CUserNotification::s_WndProc(
        HWND hWnd,
        unsigned int a2,
        unsigned __int64 a3,
        CUserNotification **a4)
{
  CUserNotification *WindowLongPtrW; // rbx

  WindowLongPtrW = (CUserNotification *)GetWindowLongPtrW(hWnd, 0);
  if ( a2 == 1 )
  {
    WindowLongPtrW = *a4;
    *((_QWORD *)WindowLongPtrW + 3) = hWnd;
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
  }
  if ( WindowLongPtrW )
    return CUserNotification::_WndProc(WindowLongPtrW, a2, a3, (__int64)a4);
  else
    return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
}
