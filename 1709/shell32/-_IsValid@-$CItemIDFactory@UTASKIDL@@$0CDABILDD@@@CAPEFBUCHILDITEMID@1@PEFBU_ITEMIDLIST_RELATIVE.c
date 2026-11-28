/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180314088
 * Callers:
 *     ?GetDataFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBUTASKIDL@@@Z @ 0x18031267C (-GetDataFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFB.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180312A20 (-GetPropertyStorage@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<TASKIDL,587303731>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x32u && *(_DWORD *)(a1 + 3) == 587303731 && *a1 >= (unsigned __int64)a1[5] + 50 )
    return a1;
  else
    return 0LL;
}
