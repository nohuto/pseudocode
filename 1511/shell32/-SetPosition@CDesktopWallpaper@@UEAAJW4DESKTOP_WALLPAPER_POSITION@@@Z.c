/*
 * XREFs of ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804C15B0
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804C1A30 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804C2438 (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800CFA8C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804C1E10 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804C1E5C (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetPosition(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( a2 > 5 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( (unsigned int)ReadPolicyForWPStyle(0LL) )
  {
    return 1;
  }
  else if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(a1 - 32)) )
  {
    v5 = *(_DWORD **)(a1 + 768);
    *v5 |= 4u;
    v5[9] = a2;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(a1 - 32));
  }
  return v4;
}
