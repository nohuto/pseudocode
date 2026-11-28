/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18013CBE0
 * Callers:
 *     ?GetDataFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18013CBBC (-GetDataFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAPEFBUCOMMANDITEM@@PEFBU_ITEMIDLI.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180370EC8 (-GetPropertyFromIDList@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<COMMANDITEM,117842473>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x26u && *(_DWORD *)(a1 + 3) == 117842473 && *a1 >= (unsigned __int64)a1[5] + 38 )
    return a1;
  else
    return 0LL;
}
