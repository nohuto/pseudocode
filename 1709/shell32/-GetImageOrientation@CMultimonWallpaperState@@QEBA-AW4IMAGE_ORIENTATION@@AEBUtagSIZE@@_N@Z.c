/*
 * XREFs of ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180449DE8
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x18044ABF8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18044AEDC (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18044D170 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180448CD0 (-AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::GetImageOrientation(__int64 a1, int *a2, char a3)
{
  unsigned int v3; // ebx
  double v5; // xmm0_8
  double v6; // xmm1_8

  v3 = 0;
  if ( *a2 && a2[1] )
  {
    v5 = (double)*a2;
    v6 = (double)a2[1];
    if ( v6 <= v5 )
    {
      if ( v5 / v6 <= *(double *)(a1 + 312) )
        return 2;
      if ( !CMultimonWallpaperState::AutospanSupported((CMultimonWallpaperState *)a1, a3) )
        return 2;
      v3 = 3;
      if ( *(int *)(a1 + 320) < 2 )
        return 2;
    }
    else
    {
      return 1;
    }
  }
  return v3;
}
