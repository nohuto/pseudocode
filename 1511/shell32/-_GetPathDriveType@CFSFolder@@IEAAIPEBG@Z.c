/*
 * XREFs of ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180057494
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x180057A20 (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18042AC90 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x18042B31C (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetPathDriveType(CFSFolder *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  pszPath[0] = 0;
  if ( a2 )
    StringCchCopyW(pszPath, 0x104uLL, a2);
  else
    CFSFolder::_GetPath(this, pszPath);
  if ( pszPath[0] && !PathIsUNCW(pszPath) && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return GetDriveTypeW(pszPath);
  return v2;
}
