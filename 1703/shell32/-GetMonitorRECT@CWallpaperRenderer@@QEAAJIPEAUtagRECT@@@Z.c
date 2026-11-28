/*
 * XREFs of ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x180447D50
 * Callers:
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x1804441F0 (-GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18044658C (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z @ 0x1804479D4 (-GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x180447D7C (-GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorRECT(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  CMultimonWallpaperState *v3; // rcx
  unsigned int v4; // ebx

  v3 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  v4 = -2147467259;
  if ( v3 )
    return !CMultimonWallpaperState::GetMonitorRectAt(v3, a2, a3) ? 0x80004005 : 0;
  return v4;
}
