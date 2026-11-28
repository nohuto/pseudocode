/*
 * XREFs of ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18002B944
 * Callers:
 *     ?s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002B730 (-s_WndProc@CSplashScreenTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BA1C (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18002BBC4 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18051C348 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 */

LRESULT __fastcall CSplashScreenTimer::_WndProc(CSplashScreenTimer *this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbp
  CSplashScreenTimer *v9; // rdi

  v5 = 0LL;
  v9 = this;
  if ( a3 == 2 )
  {
    KillTimer(a2, 1uLL);
    KillTimer(a2, 3uLL);
    KillTimer(a2, 2uLL);
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  if ( a3 != 275 )
  {
    if ( a3 != 1024 )
    {
      if ( a3 == 1025 )
      {
        CSplashScreenTimer::_Dismiss(this);
        return v5;
      }
      return DefWindowProcW(a2, a3, a4, lParam);
    }
LABEL_7:
    CSplashScreenTimer::_ShowTimerFired(this);
    return v5;
  }
  switch ( a4 )
  {
    case 1uLL:
      KillTimer(a2, 1uLL);
      CSplashScreenTimer::_MinLifetimeTimerFired(v9);
      return v5;
    case 2uLL:
      KillTimer(a2, 2uLL);
      this = v9;
      goto LABEL_7;
    case 3uLL:
      KillTimer(a2, 3uLL);
      CSplashScreenTimer::_MaxLifetimeTimerFired(v9);
      break;
  }
  return v5;
}
