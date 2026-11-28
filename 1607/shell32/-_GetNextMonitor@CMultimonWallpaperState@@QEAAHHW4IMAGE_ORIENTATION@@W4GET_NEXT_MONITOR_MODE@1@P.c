/*
 * XREFs of ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804CA874
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C8318 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C8FB0 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x1801A2E94 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804C7554 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1804CA980 (-_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@.c)
 */

__int64 __fastcall CMultimonWallpaperState::_GetNextMonitor(
        int *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        char a6)
{
  char v10; // di
  unsigned int v11; // ebx
  _QWORD *Ptr; // rsi

  v10 = 0;
  v11 = a2;
  while ( 1 )
  {
    if ( (int)++v11 >= (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)a1) )
    {
      if ( a2 < 0 )
        return (unsigned int)-1;
      v11 = 0;
    }
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)a1, (int)v11);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry((__int64)Ptr, a4, a5, a1[80], a6) )
    {
      if ( !a3 || Ptr[185] && a3 == *((_DWORD *)Ptr + 373) )
      {
        v10 = 1;
      }
      else if ( !(unsigned __int8)CMultimonWallpaperState::_HasEntries(a1, a3, a4, a5) )
      {
        v10 = 1;
      }
    }
    if ( v11 == a2 )
      break;
    if ( v10 )
      return v11;
  }
  if ( v10 )
    return v11;
  return (unsigned int)-1;
}
