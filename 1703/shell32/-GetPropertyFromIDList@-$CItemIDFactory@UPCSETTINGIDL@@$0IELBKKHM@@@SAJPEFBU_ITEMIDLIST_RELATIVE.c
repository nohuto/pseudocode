/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180230B38
 * Callers:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801884D8 (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDetailsEx@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802309F0 (-GetDetailsEx@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@.c)
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180230A80 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180230BA0 (-GetPropertyStorage@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
        __int64 a1,
        __int64 a2,
        PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(
                                                     a1,
                                                     &cb,
                                                     a3,
                                                     2147942487LL);
  if ( PropertyStorage )
  {
    v5 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
