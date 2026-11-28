/*
 * XREFs of ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x1805ADD48
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1805ACF78 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x1805AD56C (-_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScreenshotVisualization::_ShowWindow(HWND hWnd, char a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = a2 != 0 ? 0xFFFFFFF1 : 0;
  v5 = DwmpBeginTransitionRequest(v4 + 81);
  if ( v5 >= 0 )
  {
    v5 = DwmpTransitionWindow(hWnd, (a2 != 0 ? 27 : 67) & 0xFFF | (a2 == 0 ? 0x20000000 : 0) | 0x10100000u);
    if ( v5 >= 0 )
    {
      ShowWindow(hWnd, a2 != 0 ? 8 : 0);
      UpdateWindow(hWnd);
    }
    DwmpEndTransitionRequest(v4 + 81);
  }
  return (unsigned int)v5;
}
