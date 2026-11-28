/*
 * XREFs of ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800E2000
 * Callers:
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800DD4A0 (-GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x18023A4A8 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800E20F0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1800E21E8 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E2264 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HRESULT __fastcall GetBrowserSettingsPropertyBag(
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        const unsigned __int16 *a2,
        DWORD a3,
        const struct _GUID *a4,
        void **ppv)
{
  const ITEMIDLIST *v8; // rdi
  unsigned int v9; // r8d
  HRESULT result; // eax
  int v11; // [rsp+30h] [rbp-488h] BYREF
  struct _GUID v12; // [rsp+38h] [rbp-480h] BYREF
  unsigned __int16 v13[264]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-258h] BYREF

  v12 = FOLDERTYPEID_Generic;
  v8 = (const ITEMIDLIST *)pidl;
  GetShellFolderType(pidl, &v12);
  result = GetTopViewSubKey(v8, v13, v9, &v11);
  if ( result >= 0 )
  {
    if ( v11 )
      a3 = a3 & 0xFFFFFFF3 | 8;
    result = StringCchPrintfW(pszBagName, 260LL, L"%s\\%s", a2, v13);
    if ( result >= 0 )
    {
      if ( (unsigned int)DoesPidlRoam((const struct _ITEMIDLIST_ABSOLUTE *)v8) )
        a3 |= 0x20u;
      if ( (a3 & 8) != 0 )
        v8 = 0LL;
      return SHGetViewStatePropertyBag(v8, pszBagName, a3, a4, ppv);
    }
  }
  return result;
}
