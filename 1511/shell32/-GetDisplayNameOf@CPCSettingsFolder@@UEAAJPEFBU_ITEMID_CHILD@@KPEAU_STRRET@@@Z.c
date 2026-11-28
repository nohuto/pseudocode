/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180039DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800400BC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     IsSelf @ 0x18009319C (IsSelf.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const PROPERTYKEY *v7; // rdx
  HRESULT PropertyFromIDList; // ebx
  const WCHAR *bstrVal; // rcx
  HRESULT v11; // r8d
  const struct _ITEMID_CHILD *v12; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-40h] BYREF

  v12 = a2;
  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = &PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
    v7 = &PKEY_ItemNameDisplay;
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, v7, &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( (unsigned int)IsSelf(1LL, &v12) )
      PropertyFromIDList = v11;
  }
  else
  {
    if ( pvar.vt == 31 )
    {
      bstrVal = pvar.bstrVal;
    }
    else
    {
      bstrVal = &pvParam;
      if ( pvar.hVal.QuadPart )
        bstrVal = pvar.bstrVal;
    }
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(bstrVal, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
