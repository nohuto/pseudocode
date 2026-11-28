/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180158160
 * Callers:
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180157ED4 (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18019482C (-GetPropertyStorage@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A4784 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<APPITEM,1397772353>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1397772353 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
