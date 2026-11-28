/*
 * XREFs of ?_IsUnderRecycleBinFolder@CFSFolder@@IEAA_NXZ @ 0x18042B3E8
 * Callers:
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427B20 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 * Callees:
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
