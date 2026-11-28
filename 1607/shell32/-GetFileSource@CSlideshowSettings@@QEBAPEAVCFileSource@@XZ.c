/*
 * XREFs of ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x18055AB04
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180066CBC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180556BC0 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180556D5C (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805574A0 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805580A0 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

struct CFileSource *__fastcall CSlideshowSettings::GetFileSource(CSlideshowSettings *this)
{
  volatile signed __int32 *v1; // rax

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v1 )
    _InterlockedIncrement(v1);
  return (struct CFileSource *)*((_QWORD *)this + 2);
}
