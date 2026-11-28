/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18058054C
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057EFD0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18057F350 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180019B60 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800905C4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804C06E8 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z @ 0x18057EA40 (-GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x180582998 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180582C70 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_SetSlideshow(CSlideshowWorker *this, struct CSetSlideshowState *a2)
{
  int v4; // ebx
  struct CFileSource *v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147418113;
  if ( CSetSlideshowState::GetFileSource((volatile signed __int32 **)a2, &v6) )
  {
    v4 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), 0);
    if ( v4 >= 0 )
    {
      v4 = CSlideshowSettings::SetFileSource((CSlideshowWorker *)((char *)this + 16), v6);
      if ( v4 >= 0 )
      {
        *((_DWORD *)this + 11) = 4;
        v4 = CSlideshowSettings::Apply((CSlideshowWorker *)((char *)this + 16), 0);
        if ( v4 >= 0 )
        {
          if ( *((_QWORD *)a2 + 1) )
            UpdateWallpaperTransition(11, 0LL);
        }
      }
    }
    SafeRelease<CFileSource>(&v6);
  }
  return (unsigned int)v4;
}
