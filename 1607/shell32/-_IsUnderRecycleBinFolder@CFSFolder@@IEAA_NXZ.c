/*
 * XREFs of ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x180441B6C
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18018C870 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x18029B518 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 */

bool __fastcall CFSFolder::_IsUnderRecycleBinFolder(CFSFolder *this)
{
  int v3[4]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !*((_DWORD *)this + 150)
    && (int)CFSFolder::_GetPath(this, v4) >= 0
    && (int)IsPathUnderRecycleBin(0LL, v4, v3) >= 0 )
  {
    *((_DWORD *)this + 150) = 2 - (v3[0] != 0);
  }
  return *((_DWORD *)this + 150) == 1;
}
