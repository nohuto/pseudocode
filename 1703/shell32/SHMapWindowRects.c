/*
 * XREFs of SHMapWindowRects @ 0x1800B9434
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C (-SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x18022BB88 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1803F4394 (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHMapWindowRects(HWND hWndFrom, HWND hWndTo, __int64 a3, int a4)
{
  int result; // eax
  int i; // ebx

  result = 0;
  for ( i = 0; i < a4; ++i )
  {
    result = MapWindowPoints(hWndFrom, hWndTo, (LPPOINT)(a3 + 16LL * i), 2u);
    if ( !result )
      break;
  }
  return result;
}
