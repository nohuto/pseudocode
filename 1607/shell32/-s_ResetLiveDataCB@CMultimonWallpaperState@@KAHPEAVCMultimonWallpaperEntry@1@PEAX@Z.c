/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180064A00
 * Callers:
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 * Callees:
 *     ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x180064A58 (-SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z.c)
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
