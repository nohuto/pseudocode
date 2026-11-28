/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x18041ED38
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180041FAC (-IsHighContrast@@YAHXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1800C32EC (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800C3994 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041E36C (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041E524 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041F2A4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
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
  if ( *((_DWORD *)this + 191) )
    goto LABEL_8;
  if ( *((_BYTE *)this + 316) )
  {
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    v4 = pfEnabled;
  }
  if ( IsAnimationEnabled && *((_DWORD *)this + 174) )
  {
LABEL_8:
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 1);
  }
  else if ( v4 && (int)CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 768)) >= 0 )
  {
    v5 = IsHighContrast();
    CDesktopBrowser::_EnableTransparentView(this, v5 == 0);
  }
  *((_BYTE *)this + 316) = IsAnimationEnabled;
}
