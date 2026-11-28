/*
 * XREFs of ?_IsValid@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A5DA0
 * Callers:
 *     ?GetPropertyStorage@?$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1805A5120 (-GetPropertyStorage@-$CItemIDFactory@USMITEM@@$0FKEMFAEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 *     ?_ValidatePidl@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805A5DD4 (-_ValidatePidl@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMIDLIST_.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<SMITEM,1514950721>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1514950721 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
