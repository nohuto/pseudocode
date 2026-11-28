/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x18041FB24
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180078F6C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z @ 0x18041E010 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1804CBDDC (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, unsigned int a2)
{
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-14h]

  v3 = StartMenuColor::ApplyLuminanceCap(
         (StartMenuColor *)(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8)),
         a2);
  v2 = v3;
  SetUserColorPreference(&v2, 0LL);
  SetDwmColorizationColor(v3 & 0xFF00FF00 | ((unsigned __int8)v3 << 16) | BYTE2(v3));
}
