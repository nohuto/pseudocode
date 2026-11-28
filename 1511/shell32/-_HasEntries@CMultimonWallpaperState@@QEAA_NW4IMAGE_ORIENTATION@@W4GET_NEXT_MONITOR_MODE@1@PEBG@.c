/*
 * XREFs of ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z @ 0x1804C6A40
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804C6934 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180165A78 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804C38EC (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

char __fastcall CMultimonWallpaperState::_HasEntries(__int64 a1, int a2, int a3, const unsigned __int16 *a4)
{
  char v4; // bl
  int i; // edi
  _QWORD *Ptr; // rsi

  v4 = 0;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)a1); ++i )
  {
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)a1, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry((__int64)Ptr, a3, a4, *(_DWORD *)(a1 + 320), 0)
      && Ptr[185]
      && (!a2 || a2 == *((_DWORD *)Ptr + 373)) )
    {
      return 1;
    }
  }
  return v4;
}
