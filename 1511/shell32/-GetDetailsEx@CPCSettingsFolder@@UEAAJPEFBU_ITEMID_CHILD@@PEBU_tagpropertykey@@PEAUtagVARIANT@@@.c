/*
 * XREFs of ?GetDetailsEx@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18003A200
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800400BC (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::GetDetailsEx(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT PropertyFromIDList; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(a2, a3, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)PropertyFromIDList;
}
