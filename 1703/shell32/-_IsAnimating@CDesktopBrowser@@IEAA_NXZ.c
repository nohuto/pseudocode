/*
 * XREFs of ?_IsAnimating@CDesktopBrowser@@IEAA_NXZ @ 0x18041E7B4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x18041DEE0 (-OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18041F2A4 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDesktopBrowser::_IsAnimating(CDesktopBrowser *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 174) )
    return *((_BYTE *)this + 316) != 0;
  return result;
}
