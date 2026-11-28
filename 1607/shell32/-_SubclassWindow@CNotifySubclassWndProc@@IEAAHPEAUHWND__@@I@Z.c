/*
 * XREFs of ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x180057B34
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180056890 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180517820 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 */

BOOL __fastcall CNotifySubclassWndProc::_SubclassWindow(DWORD_PTR dwRefData, HWND hWnd)
{
  BOOL result; // eax

  result = SetWindowSubclass(hWnd, (SUBCLASSPROC)CNotifySubclassWndProc::s_SubclassWndProc, 0x43484EuLL, dwRefData);
  if ( result )
  {
    *(_DWORD *)(dwRefData + 16) = 1124;
    *(_DWORD *)(dwRefData + 20) = 1124;
  }
  return result;
}
