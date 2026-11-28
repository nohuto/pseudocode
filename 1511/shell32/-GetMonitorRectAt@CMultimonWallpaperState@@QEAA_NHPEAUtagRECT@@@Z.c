/*
 * XREFs of ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z @ 0x1804C4868
 * Callers:
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804C39F0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804C4838 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x18011BAD4 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 */

char __fastcall CMultimonWallpaperState::GetMonitorRectAt(HDPA *this, int a2, struct tagRECT *a3)
{
  char v4; // bl
  PVOID Ptr; // rax
  HMONITOR v6; // rcx

  v4 = 0;
  Ptr = g_pfn_DPA_GetPtr(*this, a2);
  if ( Ptr )
  {
    v6 = (HMONITOR)*((_QWORD *)Ptr + 185);
    if ( v6 )
      return (unsigned int)GetMonitorRects(v6, a3, 0) != 0;
  }
  return v4;
}
