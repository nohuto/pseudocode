/*
 * XREFs of ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x1805AD2BC
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z @ 0x1805ACF78 (-Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CScreenshotVisualization::_CreateWindow(const struct Geometry::CRect *a1, HWND *a2)
{
  HWND WindowInBand; // rdi
  signed int Error; // ebx
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  *a2 = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)CScreenshotVisualization::s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&WndClass);
  WindowInBand = (HWND)CreateWindowInBand(
                         134742016LL,
                         L"Shell_ScreenshotOverlay",
                         0LL,
                         0x80000000LL,
                         *(_DWORD *)a1,
                         *((_DWORD *)a1 + 1),
                         *((_DWORD *)a1 + 2) - *(_DWORD *)a1,
                         *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1),
                         0LL,
                         0LL,
                         &_ImageBase,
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
  *a2 = WindowInBand;
  return (unsigned int)Error;
}
