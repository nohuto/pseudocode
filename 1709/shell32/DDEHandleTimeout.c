/*
 * XREFs of DDEHandleTimeout @ 0x18042E6BC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x180420874 (-DDETimer@@YAXPEAUHWND__@@H@Z.c)
 */

BOOL __fastcall DDEHandleTimeout(HWND wParam)
{
  HWND v2; // rcx
  BOOL result; // eax

  DDETimer(wParam);
  v2 = g_hwndDDEML;
  result = 0;
  if ( g_hwndDDEML )
  {
    if ( g_hwndClient )
    {
      g_hwndClient = 0LL;
      g_hwndDDEML = 0LL;
      g_dwAppFlags = 0;
      return PostMessageW(v2, 0x3E1u, (WPARAM)wParam, 0LL);
    }
  }
  return result;
}
