/*
 * XREFs of ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BC528
 * Callers:
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801BB3D0 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801BB6A4 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F671C (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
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
