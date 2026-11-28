/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x18011B9D0
 * Callers:
 *     DPA_EnumCallback @ 0x18011B920 (DPA_EnumCallback.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x18011BA28 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetLiveDataCB(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  __int64 result; // rax

  result = 0LL;
  if ( p )
  {
    CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(p, 0LL);
    *((_DWORD *)p + 374) = -1;
    return 1LL;
  }
  return result;
}
