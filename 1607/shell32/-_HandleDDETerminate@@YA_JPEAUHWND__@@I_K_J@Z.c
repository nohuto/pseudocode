/*
 * XREFs of ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B72B0
 * Callers:
 *     DDEHandleMsgs @ 0x1804B74D0 (DDEHandleMsgs.c)
 * Callees:
 *     ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x1804AF7D8 (-DDETimer@@YAXPEAUHWND__@@H@Z.c)
 *     ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804B6D60 (-_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 */

__int64 __fastcall _HandleDDETerminate(HWND hWnd, UINT Msg, HWND wParam, LPARAM lParam)
{
  HWND v8; // rdx
  __int64 result; // rax

  if ( wParam == g_hwndDDEML )
  {
    DDETimer(hWnd);
    v8 = g_hwndClient;
    g_hwndClient = 0LL;
    g_hwndDDEML = 0LL;
    g_dwAppFlags = 0;
    return _ForwardDDEMsgs(hWnd, v8, Msg, (WPARAM)wParam, lParam, 0);
  }
  else
  {
    result = 0LL;
    if ( wParam == g_hwndClient )
      return _ForwardDDEMsgs(hWnd, g_hwndDDEML, Msg, (WPARAM)wParam, lParam, 0);
  }
  return result;
}
