/*
 * XREFs of ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1804C8428
 * Callers:
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1804C4780 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804C4880 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804C5A00 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C6BDC (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180556BC0 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180558024 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x180559E30 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathCount(CWallpaperRenderer *this)
{
  unsigned int **v1; // rcx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  result = 0LL;
  if ( v1 )
  {
    v3 = *v1;
    if ( v3 )
      return *v3;
  }
  return result;
}
