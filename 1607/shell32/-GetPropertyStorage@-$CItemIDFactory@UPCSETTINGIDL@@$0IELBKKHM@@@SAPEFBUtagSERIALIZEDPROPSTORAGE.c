/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180009FFC
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180009E98 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_R.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180009F8C (-GetPropertyFromIDList@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18000A030 (-_IsValid@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_REL.c)
 */

__int64 __fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyStorage(__int64 a1, __int64 a2)
{
  __int64 IsValid; // rax
  _DWORD *v3; // r8
  int v4; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<PCSETTINGIDL,2226236028>::_IsValid(a1, a2, a2);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v4 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 30;
  *v3 = v4;
  return result;
}
