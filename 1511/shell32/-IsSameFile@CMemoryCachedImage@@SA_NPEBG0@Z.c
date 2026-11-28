/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x18011C9C8
 * Callers:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800570E0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800A7EB8 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18011C6D0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x18011C9A4 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804C38EC (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3E20 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C40C0 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
