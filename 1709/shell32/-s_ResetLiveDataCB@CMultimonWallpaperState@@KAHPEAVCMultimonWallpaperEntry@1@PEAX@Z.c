/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x1800B3EF0
 * Callers:
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800B3C58 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetLiveDataCB(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( p )
  {
    CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(p, 0LL);
    *((_DWORD *)p + 374) = -1;
  }
  LOBYTE(v2) = p != 0LL;
  return v2;
}
