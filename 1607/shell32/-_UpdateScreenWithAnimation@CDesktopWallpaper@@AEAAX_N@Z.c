/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804C686C
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804C61C0 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C6514 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1800198B0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 */

void __fastcall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this, char a2)
{
  bool v4; // bl

  v4 = 0;
  if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
    v4 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 48), a2, 0);
  UpdateWallpaperTransition(7, 0LL);
  if ( v4 )
    UpdateWallpaperTransition(3, *((unsigned int *)this + 209));
}
