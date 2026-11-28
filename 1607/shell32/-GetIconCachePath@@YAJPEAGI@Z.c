/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x18002A854
 * Callers:
 *     IconCacheRestore @ 0x18002A688 (IconCacheRestore.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetIconCachePath(PWSTR pszPath)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0x8000LL, 0LL, pszPath, 260);
  if ( result >= 0 )
    return PathCchAppend(pszPath, 0x104uLL, L"IconCache.db");
  return result;
}
