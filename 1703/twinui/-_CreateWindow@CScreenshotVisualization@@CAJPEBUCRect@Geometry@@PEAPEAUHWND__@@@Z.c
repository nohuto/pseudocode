/*
 * XREFs of ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1804E0460
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1804E01C4 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CScreenshotVisualization::_CreateWindow(const Geometry::CRect *pRect, HWND__ **phwnd)
{
  HWND WindowInBand; // rdi
  int Error; // ebx
  tagWNDCLASSW wc; // [rsp+70h] [rbp-58h] BYREF

  *phwnd = 0LL;
  memset_0(&wc, 0, sizeof(wc));
  wc.style = 512;
  wc.lpfnWndProc = CScreenshotVisualization::s_OverlayProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&wc);
  WindowInBand = (HWND)CreateWindowInBand(
                         134742016LL,
                         L"Shell_ScreenshotOverlay",
                         0LL,
                         0x80000000LL,
                         pRect->left,
                         pRect->top,
                         pRect->right - pRect->left,
                         pRect->bottom - pRect->top,
                         0LL,
                         0LL,
                         &CLSID_OpenControlPanel,
                         0LL,
                         14);
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !SetLayeredWindowAttributes(WindowInBand, 0, 0xB2u, 2u) )
    ResultFromKnownLastError();
  *phwnd = WindowInBand;
  return (unsigned int)Error;
}
