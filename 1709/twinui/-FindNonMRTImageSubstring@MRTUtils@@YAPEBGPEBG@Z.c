/*
 * XREFs of ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1804AF060
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803B4A20 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1804AF1CC (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall MRTUtils::FindNonMRTImageSubstring(const wchar_t *psz)
{
  const wchar_t *v1; // rbx
  __int64 v2; // rax

  v1 = psz;
  v2 = -1LL;
  do
    ++v2;
  while ( psz[v2] );
  if ( (int)v2 > 11 )
    LODWORD(v2) = 11;
  if ( CompareStringOrdinal(TileUtils::c_szMSAppxPrefix, 11, psz, v2, 1) == 2 )
    v1 += 11;
  return v1;
}
