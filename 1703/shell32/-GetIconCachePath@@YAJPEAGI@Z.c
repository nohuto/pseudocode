/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x18009B0E4
 * Callers:
 *     IconCacheRestore @ 0x18009AF28 (IconCacheRestore.c)
 *     IconCacheSave @ 0x18009BA60 (IconCacheSave.c)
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
