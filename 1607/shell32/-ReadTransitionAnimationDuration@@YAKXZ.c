/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180065FCC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CCA38 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804BAD44 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800A0A80 (SHRegGetUSDWORDW.c)
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
