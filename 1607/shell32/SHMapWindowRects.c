/*
 * XREFs of SHMapWindowRects @ 0x180082C98
 * Callers:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800CC280 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x1800CC440 (-_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?ExchangeWindowPos@@YAXPEAUHWND__@@0@Z @ 0x1802DA838 (-ExchangeWindowPos@@YAXPEAUHWND__@@0@Z.c)
 *     ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x18048129C (-SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z.c)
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
