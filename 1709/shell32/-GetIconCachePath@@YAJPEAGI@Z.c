/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x180076088
 * Callers:
 *     IconCacheRestore @ 0x180075ED0 (IconCacheRestore.c)
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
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
