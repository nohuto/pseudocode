/*
 * XREFs of ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x180400868
 * Callers:
 *     ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180401A2C (-_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV-$CDPA@UORDERITEM@.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18049C180 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18049CA64 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18049F3A0 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1804AAF70 (-_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804AB350 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall OrderList_Reorder(struct _DPA *a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = *(_DWORD *)a1 - 1;
  if ( v2 >= 0 )
  {
    v3 = 8LL * v2;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)a1 + 1) + v3);
      v3 -= 8LL;
      *(_DWORD *)(v4 + 8) = v2--;
    }
    while ( v2 >= 0 );
  }
}
