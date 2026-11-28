/*
 * XREFs of ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x1804E0EA0
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1804E01C4 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 *     ?_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z @ 0x1804E06E4 (-_Hide@CScreenshotVisualization@@CAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CScreenshotVisualization::_ShowWindow(HWND hwnd, bool fShow)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = fShow ? 0xFFFFFFF1 : 0;
  v5 = DwmpBeginTransitionRequest(v4 + 81);
  if ( v5 >= 0 )
  {
    v5 = DwmpTransitionWindow(hwnd, (fShow ? 27 : 67) | (fShow ? 269484032 : 806354944));
    if ( v5 >= 0 )
    {
      ShowWindow(hwnd, fShow ? 8 : 0);
      UpdateWindow(hwnd);
    }
    DwmpEndTransitionRequest(v4 + 81);
  }
  return (unsigned int)v5;
}
