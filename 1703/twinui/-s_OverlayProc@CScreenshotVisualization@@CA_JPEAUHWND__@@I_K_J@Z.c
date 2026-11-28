/*
 * XREFs of ?s_OverlayProc@CScreenshotVisualization@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804E1130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x1804E06E4 (-_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z.c)
 *     ?_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z @ 0x1804E08B8 (-_Paint@CScreenshotVisualization@@CAXPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall CScreenshotVisualization::s_OverlayProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rdi
  HWND__ *v8; // rbx

  v4 = 0LL;
  v8 = hwnd;
  switch ( msg )
  {
    case 0xFu:
      CScreenshotVisualization::_Paint(hwnd);
      return v4;
    case 0x21u:
      return 3LL;
    case 0x7Eu:
      goto LABEL_26;
    case 0x113u:
      if ( wParam == 100 )
      {
        KillTimer(hwnd, 0x64uLL);
        if ( CScreenshotVisualization::_Hide(v8) >= 0 )
          return v4;
      }
      else
      {
        if ( wParam != 101 )
          return v4;
        KillTimer(hwnd, 0x65uLL);
      }
      if ( !v8 )
      {
LABEL_25:
        PostQuitMessage(0);
        return v4;
      }
      hwnd = v8;
LABEL_24:
      DestroyWindow(hwnd);
      goto LABEL_25;
    case 0x218u:
LABEL_26:
      if ( !hwnd )
        goto LABEL_25;
      goto LABEL_24;
    case 0x24Bu:
      return 3LL;
    case 0x2CCu:
      return 65553LL;
  }
  if ( msg == 810 && wParam == 81 && lParam != 3 )
  {
    if ( hwnd )
      DestroyWindow(hwnd);
    PostQuitMessage(0);
  }
  return DefWindowProcW(v8, msg, wParam, lParam);
}
