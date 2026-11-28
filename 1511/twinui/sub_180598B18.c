/*
 * XREFs of sub_180598B18 @ 0x180598B18
 * Callers:
 *     sub_1805987C4 @ 0x1805987C4 (sub_1805987C4.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180598B18(_DWORD *a1, HWND *a2)
{
  HWND WindowInBand; // rdi
  signed __int32 v5; // ebx
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  *a2 = 0LL;
  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)sub_180599870;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&WndClass);
  WindowInBand = (HWND)CreateWindowInBand(134742016LL, L"Shell_ScreenshotOverlay", 0LL, 0x80000000LL, *a1, a1[1]);
  if ( WindowInBand )
  {
    v5 = 0;
  }
  else
  {
    v5 = sub_1800B1F90();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  if ( !SetLayeredWindowAttributes(WindowInBand, 0, 0xB2u, 2u) )
    sub_1800B1F90();
  *a2 = WindowInBand;
  return (unsigned int)v5;
}
