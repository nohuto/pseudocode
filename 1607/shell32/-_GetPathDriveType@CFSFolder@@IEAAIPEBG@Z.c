/*
 * XREFs of ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180173AF0
 * Callers:
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180173B68 (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x180196DCC (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180441480 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetPathDriveType(CFSFolder *this, char *a2)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  pszPath[0] = 0;
  if ( a2 )
    StringCchCopyW((char *)pszPath, 260LL, a2);
  else
    CFSFolder::_GetPath(this, pszPath);
  if ( pszPath[0] && !PathIsUNCW(pszPath) && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return GetDriveTypeW(pszPath);
  return v2;
}
