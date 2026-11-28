/*
 * XREFs of ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180582A24
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180127C40 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x18057E8D0 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18057EA6C (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F1B0 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x18057FBD4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x18057FDF8 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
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
