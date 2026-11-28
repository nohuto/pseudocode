/*
 * XREFs of ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x18001B514
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z @ 0x1802C66F0 (-GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1802C8AD0 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802C8EC8 (-SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802CA1C8 (-_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     <none>
 */

char __fastcall AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
        AppCustomizedMenuMap *this,
        const std::vector<std::shared_ptr<MenuSection>> *menuSectionsForView,
        const unsigned int index,
        unsigned int *sectionIndex,
        unsigned int *itemIndex)
{
  std::shared_ptr<MenuSection> *Myfirst; // rcx
  char v6; // di
  unsigned int v7; // ebx
  int v8; // esi

  Myfirst = menuSectionsForView->_Myfirst;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  while ( Myfirst != menuSectionsForView->_Mylast )
  {
    if ( index < v7
               + (LODWORD(Myfirst->_Ptr->_sectionToolList._Mylast) - LODWORD(Myfirst->_Ptr->_sectionToolList._Myfirst))
               / 168
      && index >= v7 )
    {
      *sectionIndex = v8 - 1;
      v6 = 1;
      *itemIndex = index - v7;
      return v6;
    }
    ++v8;
    v7 += (LODWORD(Myfirst->_Ptr->_sectionToolList._Mylast) - LODWORD(Myfirst->_Ptr->_sectionToolList._Myfirst)) / 168;
    ++Myfirst;
  }
  return v6;
}
