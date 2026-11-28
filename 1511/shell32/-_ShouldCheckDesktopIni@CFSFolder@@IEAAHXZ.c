/*
 * XREFs of ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18042C46C
 * Callers:
 *     ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180219D90 (-QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18041F070 (-EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180420FE0 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x18021C03C (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x180423D5C (-_Attributes@CFSFolder@@IEAAKXZ.c)
 */

__int64 __fastcall CFSFolder::_ShouldCheckDesktopIni(CFSFolder *this)
{
  unsigned int CSIDL; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CFSFolder::_GetPath(this, pszPath) >= 0 && PathIsRootW(pszPath) )
    return 1LL;
  CSIDL = CFSFolder::_GetCSIDL(this);
  if ( CSIDL == 5 || CSIDL > 0x23 && CSIDL <= 0x25 )
    return 1LL;
  else
    return CFSFolder::_Attributes(this) & 5;
}
