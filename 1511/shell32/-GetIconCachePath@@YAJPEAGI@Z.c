/*
 * XREFs of ?GetIconCachePath@@YAJPEAGI@Z @ 0x18006DEE8
 * Callers:
 *     IconCacheSave @ 0x18006D548 (IconCacheSave.c)
 *     IconCacheRestore @ 0x18006DADC (IconCacheRestore.c)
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
