/*
 * XREFs of ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180079744
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18007976C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079A58 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18041E62C (-_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041F2A4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x18041F48C (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(CDesktopBrowser *this)
{
  char v2; // bl

  if ( *((_QWORD *)this + 32) )
  {
    if ( *((_BYTE *)this + 252) )
    {
      v2 = 1;
    }
    else if ( !*((_BYTE *)this + 253)
           || (v2 = 1, !*((_BYTE *)this + 719)) && (unsigned int)GetPropW(*((HWND *)this + 18), (LPCWSTR)0x464) == 1 )
    {
      v2 = 0;
    }
    ShowWindow(*((HWND *)this + 32), v2 != 0 ? 8 : 0);
  }
}
