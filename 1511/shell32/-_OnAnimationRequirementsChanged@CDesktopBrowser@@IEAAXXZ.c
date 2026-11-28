/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804A8F1C
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044428 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044588 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     IsHighContrast @ 0x18008AE9C (IsHighContrast.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1800DC950 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800DD4E8 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  char IsAnimationEnabled; // di
  HRESULT IsCompositionEnabled; // eax
  BOOL v4; // ecx
  int v5; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  *((_BYTE *)this + 317) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  pfEnabled = 0;
  IsAnimationEnabled = CDesktopBrowser::s_IsAnimationEnabled();
  IsCompositionEnabled = DwmIsCompositionEnabled(&pfEnabled);
  v4 = pfEnabled;
  if ( IsCompositionEnabled < 0 )
    v4 = 0;
  pfEnabled = v4;
  if ( *((_DWORD *)this + 253) )
    goto LABEL_8;
  if ( *((_BYTE *)this + 316) )
  {
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    v4 = pfEnabled;
  }
  if ( IsAnimationEnabled && *((_DWORD *)this + 238) )
  {
LABEL_8:
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 1);
  }
  else if ( v4 && (int)CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 1016)) >= 0 )
  {
    v5 = IsHighContrast();
    CDesktopBrowser::_EnableTransparentView(this, v5 == 0);
  }
  *((_BYTE *)this + 316) = IsAnimationEnabled;
}
