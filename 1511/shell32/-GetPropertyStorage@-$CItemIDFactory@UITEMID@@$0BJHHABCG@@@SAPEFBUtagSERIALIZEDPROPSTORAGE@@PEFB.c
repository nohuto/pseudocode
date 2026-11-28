/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802D64D8
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D650C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802D7C18 (-_GetEnumMode@COtherUsersFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802D7E6C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802D8438 (-_IsValid@-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@.c)
 */

__int64 __fastcall CItemIDFactory<ITEMID,427229478>::GetPropertyStorage(__int64 a1)
{
  __int64 IsValid; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<ITEMID,427229478>::_IsValid(a1);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v2 = v3;
  return result;
}
