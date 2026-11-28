/*
 * XREFs of ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768
 * Callers:
 *     ?EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801717D0 (-EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180172160 (-QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x18043BC70 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18016EFDC (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_ShouldCheckDesktopIni(CFSFolder *this)
{
  unsigned int CSIDL; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CFSFolder::_GetPath(this, pszPath) >= 0 && PathIsRootW(pszPath) )
    return 1LL;
  CSIDL = CFSFolder::_GetCSIDL(this);
  if ( CSIDL == 5 || CSIDL <= 0x25 && CSIDL > 0x23 )
    return 1LL;
  else
    return CFSFolder::_Attributes(this) & 5;
}
