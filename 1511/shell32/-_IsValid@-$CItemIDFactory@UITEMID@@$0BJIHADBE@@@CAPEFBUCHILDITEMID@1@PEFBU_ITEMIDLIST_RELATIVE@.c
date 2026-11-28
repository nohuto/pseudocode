/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804A58EC
 * Callers:
 *     ?GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804A4040 (-GetDisplayNameOf@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1804A41AC (-GetPropertyStorage@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<ITEMID,428278548>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 428278548 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
