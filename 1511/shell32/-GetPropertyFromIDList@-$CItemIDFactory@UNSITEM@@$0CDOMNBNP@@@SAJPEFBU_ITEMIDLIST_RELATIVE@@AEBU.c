/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802E1FC8
 * Callers:
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802E1960 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802E1C30 (-GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUta.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802E1D90 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E2A24 (-_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMI.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802E2038 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v5; // r10d
  const PROPERTYKEY *v6; // r11
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<NSITEM,602722783>::GetPropertyStorage(a1, &cb);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
