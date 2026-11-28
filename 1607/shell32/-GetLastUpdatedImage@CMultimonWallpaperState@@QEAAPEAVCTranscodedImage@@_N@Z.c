/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C8318
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18001DCD0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800CA094 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804C8CC8 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180064ADC (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804CA874 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(HDPA *this, char a2)
{
  INT_PTR v2; // rdi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rcx
  PVOID v6; // rcx
  int NextMonitor; // eax
  char v9; // [rsp+28h] [rbp-10h]

  v2 = *((int *)this + 81);
  if ( (int)v2 < 0 )
    return 0LL;
  Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*this, v2);
  if ( !Ptr )
    return 0LL;
  if ( (unsigned __int8)CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
  {
    v9 = 0;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(this, (unsigned int)v2, 0LL, 3LL, &pszPath, v9);
    if ( NextMonitor < 0 )
      v6 = 0LL;
    else
      v6 = g_pfn_DPA_GetPtr(*this, NextMonitor);
  }
  if ( !v6 )
    return 0LL;
  return (struct CTranscodedImage *)v6;
}
