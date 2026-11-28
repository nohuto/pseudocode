/*
 * XREFs of ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804C47A8
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C32B4 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3A74 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::GetLastUpdatedIndex(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 2);
  result = 0xFFFFFFFFLL;
  if ( v1 )
    return *(unsigned int *)(v1 + 324);
  return result;
}
