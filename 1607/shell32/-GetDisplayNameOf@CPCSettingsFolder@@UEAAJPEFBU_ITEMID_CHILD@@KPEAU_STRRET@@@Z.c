/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180020490
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180009F8C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const PROPERTYKEY *v7; // rdx
  int PropertyFromIDList; // ebx
  const WCHAR *bstrVal; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = &PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
    v7 = &PKEY_ItemNameDisplay;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList((__int64)a2, (__int64)v7, &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( !a2 || !*(_WORD *)a2 )
      PropertyFromIDList = 1;
  }
  else
  {
    if ( pvar.vt == 31 )
    {
      bstrVal = pvar.bstrVal;
    }
    else
    {
      bstrVal = &pszPath;
      if ( pvar.hVal.QuadPart )
        bstrVal = pvar.bstrVal;
    }
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(bstrVal, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
