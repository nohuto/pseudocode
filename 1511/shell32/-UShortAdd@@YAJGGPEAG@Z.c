/*
 * XREFs of ?UShortAdd@@YAJGGPEAG@Z @ 0x18023C3F0
 * Callers:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x18023B78C (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F70B0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ILCloneWithHiddenID @ 0x1804F9B44 (ILCloneWithHiddenID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UShortAdd(unsigned __int16 a1, __int16 a2, unsigned __int16 *a3)
{
  if ( (unsigned __int16)(a2 + a1) < a1 )
  {
    *a3 = -1;
    return 2147942934LL;
  }
  else
  {
    *a3 = a2 + a1;
    return 0LL;
  }
}
