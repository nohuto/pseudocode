/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x18004FF00
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800500BC (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180050204 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x1804210EC (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180421CE4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180421ED0 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  int v1; // ebx

  v1 = 0;
  if ( *((_QWORD *)this + 31) )
  {
    if ( *((_BYTE *)this + 244)
      || *((_BYTE *)this + 245)
      && (*((_BYTE *)this + 695) || (unsigned int)GetPropW(*((HWND *)this + 17), (LPCWSTR)0x464) != 1) )
    {
      v1 = 8;
    }
    ShowWindow(*((HWND *)this + 31), v1);
  }
}
