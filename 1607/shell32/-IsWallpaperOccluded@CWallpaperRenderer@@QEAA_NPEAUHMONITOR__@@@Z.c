/*
 * XREFs of ?IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z @ 0x18025D388
 * Callers:
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x1804AF8E0 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800C92DC (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::IsWallpaperOccluded(CWallpaperRenderer *this, __int64 a2)
{
  return CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, a2) & 1;
}
