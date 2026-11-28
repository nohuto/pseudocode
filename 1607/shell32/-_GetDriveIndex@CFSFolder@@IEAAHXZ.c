/*
 * XREFs of ?_GetDriveIndex@CFSFolder@@IEAAHXZ @ 0x18043EE6C
 * Callers:
 *     ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x180172520 (-IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetDriveIndex(CFSFolder *this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = -1;
  if ( (int)CFSFolder::_GetPath(this, pszPath) >= 0 )
    return (unsigned int)PathGetDriveNumberW(pszPath);
  return v1;
}
