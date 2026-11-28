/*
 * XREFs of ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804C3958
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CE578 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804C4098 (-_UpdateDesktopIconsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnSettingChange(CDesktopIconPropSheetPage *this, HWND a2, LPCWSTR pszStr1)
{
  int v5; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v6; // [rsp+20h] [rbp-28h] BYREF

  if ( pszStr1 )
  {
    v5 = 0;
    if ( !StrCmpICW(pszStr1, L"ShellState") )
    {
      memset(&v6, 0, sizeof(v6));
      SHGetSetSettings(&v6, 0x200000u, 0);
      if ( __CFSHR__(*((_DWORD *)&v6 + 7), 2) != (*((_DWORD *)this + 1322) != 0) )
      {
        LOBYTE(v5) = __CFSHR__(*((_DWORD *)&v6 + 7), 2);
        *((_DWORD *)this + 1322) = v5;
        CDesktopIconPropSheetPage::_UpdateDesktopIconsUI(this, a2);
      }
    }
  }
}
