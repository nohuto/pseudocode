/*
 * XREFs of SHEmptyRecycleBinW @ 0x18025E3C0
 * Callers:
 *     SHEmptyRecycleBinA @ 0x18025E330 (SHEmptyRecycleBinA.c)
 *     ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x1802BAE30 (-_BBPurgeAllThread@@YAKPEAX@Z.c)
 *     ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x1802EB910 (-Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     BBPurgeAll @ 0x18025E0A8 (BBPurgeAll.c)
 */

HRESULT __stdcall SHEmptyRecycleBinW(HWND hwnd, LPCWSTR pszRootPath, DWORD dwFlags)
{
  char v3; // si
  LPCWSTR v5; // rdi
  HRESULT v6; // ebx
  HRESULT v7; // edi

  v3 = dwFlags;
  v5 = 0LL;
  if ( pszRootPath && *pszRootPath )
    v5 = pszRootPath;
  v6 = SHCoInitialize();
  v7 = BBPurgeAll((struct IShellItem *)hwnd, v3, (__int64)v5);
  if ( !v6 )
    CoUninitialize();
  return v7;
}
