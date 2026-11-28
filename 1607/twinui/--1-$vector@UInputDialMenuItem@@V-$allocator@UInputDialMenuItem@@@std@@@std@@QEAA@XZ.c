/*
 * XREFs of ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x1803A3280
 * Callers:
 *     _InputDialMenuStateModel::GetCurrentMenuItems_::_1_::dtor$1 @ 0x1803A45E3 (_InputDialMenuStateModel--GetCurrentMenuItems_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::SetDefaultMenuItems_::_1_::dtor$0 @ 0x1803A55B3 (_InputDialMenuStateModel--SetDefaultMenuItems_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnClick_::_1_::dtor$1 @ 0x1803A6EFC (_InputDialMenuStateModel--UpdateToolIndexOnClick_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnRotation_::_1_::dtor$1 @ 0x1803A7009 (_InputDialMenuStateModel--UpdateToolIndexOnRotation_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_EnsureMenuPopulated_::_1_::dtor$0 @ 0x1803A764A (_InputDialMenuStateModel--_EnsureMenuPopulated_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessClickDismissMenuEvent_::_1_::dtor$0 @ 0x1803A783A (_InputDialMenuStateModel--_ProcessClickDismissMenuEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$4 @ 0x1803A7C87 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$4.c)
 *     _InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool_::_1_::dtor$1 @ 0x1803A8E58 (_InputDialMenuStateModel--_SetInputDialFocusToCurrentlyActiveTool_--_1_--dtor$1.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x1803C50F4 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$1 @ 0x1803C53FF (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$5 @ 0x1803C5423 (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$5.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$3 @ 0x1803C5A5F (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::GetActiveToolInfo_::_1_::dtor$1 @ 0x1803C5B40 (_AppCustomizedMenuMap--GetActiveToolInfo_--_1_--dtor$1.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1803C5B54 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$1 @ 0x1803C68FD (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$2 @ 0x1803C6909 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$5 @ 0x1803C6921 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$5.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$10 @ 0x1803C695D (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$10.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$17 @ 0x1803C69CF (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$17.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$18 @ 0x1803C69DB (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$18.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1803C9E6C (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$1 @ 0x1803CA0CB (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$5 @ 0x1803CA0EF (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$5.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x1803CA180 (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$2 @ 0x1803CA3D5 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::SelectSystemTool_::_1_::dtor$1 @ 0x1803CA5B3 (_AppCustomizedMenuMap--SelectSystemTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$1 @ 0x1803CAC4C (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$6 @ 0x1803CAC7C (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>()
{
  return std::vector<InputDialMenuItem>::_Tidy();
}
