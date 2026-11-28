/*
 * XREFs of ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x1800C9A64
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800C9AB4 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800C9A94 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 */

bool __fastcall CWallpaperRenderer::_UseDiskCache(CWallpaperRenderer *this)
{
  char v1; // bl

  v1 = 0;
  if ( CWallpaperRenderer::_IsSingleMonitorSystem(this) )
    return GetSystemMetrics(67) == 0;
  return v1;
}
