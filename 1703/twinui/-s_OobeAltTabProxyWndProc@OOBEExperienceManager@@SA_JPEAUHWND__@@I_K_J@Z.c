/*
 * XREFs of ?s_OobeAltTabProxyWndProc@OOBEExperienceManager@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18036BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z @ 0x18036AD30 (-SetDefaultIconForProxyWindowThumbnail@OOBEExperienceManager@@SAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall OOBEExperienceManager::s_OobeAltTabProxyWndProc(
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  HRESULT v8; // eax
  HWND WindowLongPtrW; // rax
  HWND LastActivePopup; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( uMsg == 129 )
  {
    SetWindowLongPtrW(hwnd, 0, *lParam);
    v8 = OOBEExperienceManager::SetDefaultIconForProxyWindowThumbnail(hwnd);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x156u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v8);
  }
  else if ( uMsg == 6 )
  {
    if ( wParam )
      PostMessageW(hwnd, 0x401u, 0LL, 0LL);
  }
  else if ( uMsg == 1025 && GetForegroundWindow() == hwnd )
  {
    WindowLongPtrW = (HWND)GetWindowLongPtrW(hwnd, 0);
    LastActivePopup = GetLastActivePopup(WindowLongPtrW);
    SetForegroundWindow(LastActivePopup);
  }
  return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
}
