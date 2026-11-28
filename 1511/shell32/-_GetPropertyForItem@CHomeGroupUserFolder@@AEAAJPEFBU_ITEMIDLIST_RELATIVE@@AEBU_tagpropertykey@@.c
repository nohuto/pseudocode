/*
 * XREFs of ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A5674
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804A3940 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804A3EB0 (-GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804A4310 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x1804A4C10 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x1804A55D8 (-_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A5674 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 *     ?_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1804A573C (-_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1804A41AC (-GetPropertyStorage@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A5674 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetPropertyForItem(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v9; // r10d
  DWORD cb; // [rsp+20h] [rbp-18h]

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEMID,428278548>::GetPropertyStorage((__int64)a2);
  if ( PropertyStorage )
  {
    v9 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb, a3, a4);
    if ( v9 >= 0 && !a4->vt )
      v9 = -2147023288;
  }
  if ( v9 < 0 || !a4->vt )
  {
    if ( (unsigned int)operator==((__int64)&PKEY_ItemName, (__int64)a3) )
      return (unsigned int)CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_ItemNameDisplay, a4);
  }
  return (unsigned int)v9;
}
