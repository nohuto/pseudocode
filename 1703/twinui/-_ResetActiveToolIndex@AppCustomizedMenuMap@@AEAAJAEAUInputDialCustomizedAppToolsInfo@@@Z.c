/*
 * XREFs of ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x18001B1D8
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z @ 0x18001A4C8 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x18001A5C0 (-RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z @ 0x18001A6D4 (-AddToolToMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IIAEBUInputDialMenuItem@@@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x18001A900 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001AAD8 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802C89FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18001B350 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall AppCustomizedMenuMap::_ResetActiveToolIndex(
        AppCustomizedMenuMap *this,
        InputDialCustomizedAppToolsInfo *menuInfoForView)
{
  unsigned int itemId; // r9d
  unsigned int sectionId; // r8d
  AppCustomizedMenuMap *v5; // rcx
  bool ViewIndexFromSectionIdAndItemId; // al
  AppCustomizedMenuMap *v7; // rcx
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  unsigned int v11; // eax
  AppCustomizedMenuMap *computedViewIndex; // [rsp+50h] [rbp+10h] BYREF

  computedViewIndex = this;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x47Au,
    "_ResetActiveToolIndex");
  itemId = menuInfoForView->currentlyActiveTool.itemId;
  sectionId = menuInfoForView->currentlyActiveTool.sectionId;
  LODWORD(computedViewIndex) = 0;
  ViewIndexFromSectionIdAndItemId = AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
                                      v5,
                                      &menuInfoForView->menuSections,
                                      sectionId,
                                      itemId,
                                      (unsigned int *)&computedViewIndex);
  v8 = menuInfoForView->previouslyActiveTool.itemId;
  v9 = menuInfoForView->previouslyActiveTool.sectionId;
  if ( !ViewIndexFromSectionIdAndItemId )
  {
    if ( AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
           v7,
           &menuInfoForView->menuSections,
           v9,
           v8,
           (unsigned int *)&computedViewIndex) )
    {
      v11 = menuInfoForView->previouslyActiveTool.itemId;
      *(_QWORD *)&menuInfoForView->currentlyActiveTool.viewIndex = *(_QWORD *)&menuInfoForView->previouslyActiveTool.viewIndex;
      menuInfoForView->currentlyActiveTool.itemId = v11;
      goto LABEL_4;
    }
    *(_QWORD *)&menuInfoForView->currentlyActiveTool.viewIndex = 0LL;
    menuInfoForView->currentlyActiveTool.itemId = 0;
LABEL_9:
    *(_QWORD *)&menuInfoForView->previouslyActiveTool.viewIndex = 0LL;
    menuInfoForView->previouslyActiveTool.itemId = 0;
    goto LABEL_4;
  }
  menuInfoForView->currentlyActiveTool.viewIndex = (unsigned int)computedViewIndex;
  if ( !AppCustomizedMenuMap::_GetViewIndexFromSectionIdAndItemId(
          v7,
          &menuInfoForView->menuSections,
          v9,
          v8,
          (unsigned int *)&computedViewIndex) )
    goto LABEL_9;
  menuInfoForView->previouslyActiveTool.viewIndex = (unsigned int)computedViewIndex;
LABEL_4:
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x49Au,
    "_ResetActiveToolIndex: ActiveToolIndex = %d, PreviouslyActiveToolIndex = %d ",
    menuInfoForView->currentlyActiveTool.viewIndex,
    menuInfoForView->previouslyActiveTool.viewIndex);
  return 0LL;
}
