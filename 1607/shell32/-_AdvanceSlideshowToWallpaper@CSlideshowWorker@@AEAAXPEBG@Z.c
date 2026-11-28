/*
 * XREFs of ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180557BA0
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805572C0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180557640 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180557E7C (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180559258 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 */

void __fastcall CSlideshowWorker::_AdvanceSlideshowToWallpaper(CWallpaperCollection **this, unsigned __int16 *a2)
{
  unsigned int v4; // r9d
  int NextWallpaper; // esi
  _BYTE v6[10]; // [rsp+20h] [rbp-448h] BYREF
  char v7[534]; // [rsp+2Ah] [rbp-43Eh] BYREF
  unsigned __int16 v8[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( PathFileExistsW(a2) )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper((CSlideshowWorker *)this, a2, v8, v4);
    if ( NextWallpaper >= 0 )
    {
      memset_0(v6, 0, 0x214uLL);
      StringCchCopyW(v7, 260LL, (char *)v8);
      CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      if ( !NextWallpaper )
      {
        StringCchCopyW(v7, 260LL, (char *)a2);
        CWallpaperCollection::PushUnusedImage(this[75], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v6);
      }
    }
  }
}
