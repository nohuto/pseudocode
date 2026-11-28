/*
 * XREFs of ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x18008D268
 * Callers:
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180050BE0 (--0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x180421744 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool CDesktopBrowser::s_IsWallpaperForcedSolid(void)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0;
  SystemParametersInfoW(0x1040u, 0, &pvParam, 0);
  return pvParam != 0;
}
