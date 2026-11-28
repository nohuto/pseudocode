/*
 * XREFs of ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1804E01C4
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804E0F40 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1804E0460 (-_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z.c)
 *     ?_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z @ 0x1804E0EA0 (-_ShowWindow@CScreenshotVisualization@@CAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall CScreenshotVisualization::Show(const Geometry::CRect *pRect)
{
  int Error; // ebx
  tagMSG msg; // [rsp+20h] [rbp-38h] BYREF
  HWND__ *hwnd; // [rsp+68h] [rbp+10h] BYREF

  hwnd = 0LL;
  Error = CScreenshotVisualization::_CreateWindow(pRect, &hwnd);
  if ( Error >= 0 )
  {
    Error = CScreenshotVisualization::_ShowWindow(hwnd, 1);
    if ( Error >= 0 )
    {
      if ( SetTimer(hwnd, 0x64uLL, 0x11Bu, 0LL) )
      {
        Error = 0;
        goto LABEL_9;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_9:
        while ( GetMessageW(&msg, 0LL, 0, 0) )
        {
          TranslateMessage(&msg);
          DispatchMessageW(&msg);
        }
        return (unsigned int)Error;
      }
    }
    DestroyWindow(hwnd);
  }
  return (unsigned int)Error;
}
