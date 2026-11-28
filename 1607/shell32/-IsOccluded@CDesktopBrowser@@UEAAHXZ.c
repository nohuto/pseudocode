/*
 * XREFs of ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x1804AF8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z @ 0x18025D388 (-IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::IsOccluded(CDesktopBrowser *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx

  v2 = 0;
  v3 = *((_QWORD *)this + 48);
  if ( v3 && *((_DWORD *)this + 62) )
    LOBYTE(v2) = (unsigned __int8)CWallpaperRenderer::IsWallpaperOccluded(
                                    (CWallpaperRenderer *)(v3 + 48),
                                    *((_QWORD *)this + 32)) != 0;
  return v2;
}
