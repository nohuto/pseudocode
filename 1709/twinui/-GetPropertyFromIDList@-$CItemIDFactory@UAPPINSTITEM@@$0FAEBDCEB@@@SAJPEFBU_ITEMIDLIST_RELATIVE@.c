/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180343A58
 * Callers:
 *     ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180342B20 (-CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180343530 (-GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803436C0 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180344D9C (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180343AC0 (-GetPropertyStorage@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@.c)
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
        const _ITEMIDLIST_RELATIVE *pidl,
        const _tagpropertykey *rkey,
        tagPROPVARIANT *pv)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  unsigned int cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&pv->vt = 0uLL;
  pv->bstrblobVal.pData = 0LL;
  PropertyStorage = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(pidl, &cb);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, v6, pv);
    if ( v5 >= 0 && !pv->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
