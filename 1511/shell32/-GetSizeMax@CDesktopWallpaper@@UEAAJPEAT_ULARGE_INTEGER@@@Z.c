/*
 * XREFs of ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804C0D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804C1ED0 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x1804C4474 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1804C481C (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetSizeMax(CDesktopWallpaper *this, union _ULARGE_INTEGER *a2)
{
  unsigned int v3; // esi
  __int64 v4; // r9
  int ImageCount; // edi
  __int64 v6; // r9
  unsigned int MonitorDevicePathCount; // ebx

  v3 = -2147467261;
  if ( a2 )
  {
    v3 = 0;
    ImageCount = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 24));
    MonitorDevicePathCount = CWallpaperRenderer::GetMonitorDevicePathCount((CWallpaperRenderer *)(v4 + 24));
    a2->QuadPart = 8
                 * (33 * MonitorDevicePathCount
                  + (unsigned int)CDesktopWallpaper::_EstimateSlideshowPersistCount((CDesktopWallpaper *)(v6 - 24))
                  + 2048
                  + 2 * ImageCount);
  }
  return v3;
}
