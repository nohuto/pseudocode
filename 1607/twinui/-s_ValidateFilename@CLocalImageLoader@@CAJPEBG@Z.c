/*
 * XREFs of ?s_ValidateFilename@CLocalImageLoader@@CAJPEBG@Z @ 0x1803ED294
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x1803ECBD0 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalImageLoader::s_ValidateFilename(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rdi

  v1 = -2147023266;
  ExtensionW = PathFindExtensionW(a1);
  if ( CompareStringOrdinal(ExtensionW, -1, L".jpg", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".jpeg", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".gif", -1, 1) == 2
    || CompareStringOrdinal(ExtensionW, -1, L".png", -1, 1) == 2 )
  {
    return 0;
  }
  return v1;
}
