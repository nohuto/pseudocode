/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A70BC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A689C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800A6B54 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x1800A708C (-_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 2);
  result = 0LL;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1LL;
  return result;
}
