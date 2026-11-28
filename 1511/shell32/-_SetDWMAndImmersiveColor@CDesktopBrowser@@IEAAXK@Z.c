/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804A93C8
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800768E8 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z @ 0x1805836F8 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18058C44C (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, unsigned int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+24h] [rbp-14h]

  v4 = StartMenuColor::ApplyLuminanceCap(
         (StartMenuColor *)(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8)),
         BYTE2(a2));
  v3 = v4;
  SetUserColorPreference(&v3, 0LL);
  SetDwmColorizationColor(a2);
}
