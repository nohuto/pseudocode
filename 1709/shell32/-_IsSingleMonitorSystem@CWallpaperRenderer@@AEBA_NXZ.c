/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800CBD64
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800CBD7C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 2);
  result = 0;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1;
  return result;
}
