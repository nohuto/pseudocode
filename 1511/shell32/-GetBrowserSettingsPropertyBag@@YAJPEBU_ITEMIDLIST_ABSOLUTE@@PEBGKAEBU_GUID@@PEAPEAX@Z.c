/*
 * XREFs of ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18012B954
 * Callers:
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18012C870 (-GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x1803C09D8 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012BA48 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18012BAA0 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     GetShellFolderType @ 0x18012BBAC (GetShellFolderType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall GetBrowserSettingsPropertyBag(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const unsigned __int16 *a2,
        DWORD a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v9; // r8d
  HRESULT result; // eax
  const ITEMIDLIST *v11; // rdi
  int v12; // [rsp+30h] [rbp-488h] BYREF
  GUID v13; // [rsp+38h] [rbp-480h] BYREF
  unsigned __int16 v14[264]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-258h] BYREF

  v13 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v13);
  result = GetTopViewSubKey(a1, v14, v9, &v12);
  v11 = 0LL;
  if ( result >= 0 )
  {
    if ( v12 )
      a3 = a3 & 0xFFFFFFF3 | 8;
    result = StringCchPrintfW(pszBagName, 260LL, L"%s\\%s", a2, v14);
    if ( result >= 0 )
    {
      if ( (unsigned int)DoesPidlRoam(a1) )
        a3 |= 0x20u;
      if ( (a3 & 8) == 0 )
        v11 = (const ITEMIDLIST *)a1;
      return SHGetViewStatePropertyBag(v11, pszBagName, a3, a4, ppv);
    }
  }
  return result;
}
