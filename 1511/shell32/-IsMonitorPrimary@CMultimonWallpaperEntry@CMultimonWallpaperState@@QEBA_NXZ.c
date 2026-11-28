/*
 * XREFs of ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804C49F0
 * Callers:
 *     ?GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ @ 0x1804C449C (-GetImageForPrimaryMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@XZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804C49C0 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  HMONITOR v1; // rdi
  char v2; // bl
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v1 = (HMONITOR)*((_QWORD *)this + 185);
  v2 = 0;
  if ( v1 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v1, &mi) )
      return mi.dwFlags & 1;
  }
  return v2;
}
