/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804BFD68
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BE8D0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1804BEC00 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180092B74 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x18041E0E0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180443C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z @ 0x1804BE360 (-GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x1804C1F70 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1804C2260 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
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
