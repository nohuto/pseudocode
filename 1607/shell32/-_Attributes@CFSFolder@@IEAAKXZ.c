/*
 * XREFs of ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1801742B4
 * Callers:
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18016F044 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1801735C0 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x180173768 (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x18043E020 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_Attributes(CFSFolder *this)
{
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 125) == -1 )
  {
    if ( (int)CFSFolder::_GetPath(this, FileName) >= 0 )
      *((_DWORD *)this + 125) = GetFileAttributesW(FileName);
    if ( *((_DWORD *)this + 125) == -1 )
      *((_DWORD *)this + 125) = 16;
  }
  return *((unsigned int *)this + 125);
}
