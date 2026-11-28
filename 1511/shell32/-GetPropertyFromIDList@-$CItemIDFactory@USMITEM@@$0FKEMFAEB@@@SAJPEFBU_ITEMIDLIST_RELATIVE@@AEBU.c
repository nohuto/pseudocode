/*
 * XREFs of ?GetPropertyFromIDList@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1805A50B0
 * Callers:
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x1805A5BBC (-_GetHostModeProperties@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 *     ?_GetIdListProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A5C7C (-_GetIdListProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A5D0C (-_GetItemStringProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1805A5120 (-GetPropertyStorage@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 */

__int64 __fastcall CItemIDFactory<SMITEM,1514950721>::GetPropertyFromIDList(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<SMITEM,1514950721>::GetPropertyStorage(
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
