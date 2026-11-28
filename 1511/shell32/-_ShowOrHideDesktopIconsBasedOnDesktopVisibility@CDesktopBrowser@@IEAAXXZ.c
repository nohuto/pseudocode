/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077C2C
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180044254 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18004481C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180077574 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180077C88 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 32) )
  {
    if ( *((_BYTE *)this + 252)
      || *((_BYTE *)this + 253)
      && (*((_BYTE *)this + 979) || (unsigned int)GetPropW(*((HWND *)this + 18), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*((HWND *)this + 32), v1);
  }
}
