/*
 * XREFs of ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@@Z @ 0x1805836F8
 * Callers:
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804A93C8 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C88C0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetDwmColorizationColor(unsigned int a1, __int64 a2)
{
  double v3; // xmm0_8
  _DWORD v5[8]; // [rsp+20h] [rbp-38h] BYREF

  DwmpGetColorizationParameters(v5, a2);
  v5[0] = a1;
  v5[1] = a1;
  v5[3] = 10;
  v5[6] = 1;
  v3 = ((double)HIBYTE(a1) / 255.0 - 0.1) / 0.75 * 100.0 + 10.0;
  v5[2] = (int)v3 - 10;
  v5[4] = 100 - (int)v3;
  return DwmpSetColorizationParameters(v5, 0LL);
}
