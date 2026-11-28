/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800DBEB8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007718C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804B8AA4 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18008F5B8 (SHRegGetUSDWORDW.c)
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(
             (__int64)L"Control Panel\\Personalization\\Desktop Slideshow",
             (__int64)L"AnimationDuration",
             0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
