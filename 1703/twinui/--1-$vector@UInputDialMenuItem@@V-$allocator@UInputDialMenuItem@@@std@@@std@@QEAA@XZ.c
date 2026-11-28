/*
 * XREFs of ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180187C88
 * Callers:
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$0 @ 0x18013C46D (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$1 @ 0x18013C479 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$2 @ 0x18013C485 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$5 @ 0x18013C4A9 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$5.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6 @ 0x18013C4FA (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$6.c)
 *     _AppCustomizedMenuMap::GetActiveToolInfo_::_1_::dtor$1 @ 0x18013C5EA (_AppCustomizedMenuMap--GetActiveToolInfo_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::SetDefaultMenuItems_::_1_::dtor$0 @ 0x18013CC31 (_InputDialMenuStateModel--SetDefaultMenuItems_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::GetCurrentMenuItems_::_1_::dtor$1 @ 0x1802A3FC0 (_InputDialMenuStateModel--GetCurrentMenuItems_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnClick_::_1_::dtor$1 @ 0x1802A5E87 (_InputDialMenuStateModel--UpdateToolIndexOnClick_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnRotation_::_1_::dtor$1 @ 0x1802A5F8C (_InputDialMenuStateModel--UpdateToolIndexOnRotation_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_EnsureMenuPopulated_::_1_::dtor$0 @ 0x1802A622E (_InputDialMenuStateModel--_EnsureMenuPopulated_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessClickDismissMenuEvent_::_1_::dtor$0 @ 0x1802A63AA (_InputDialMenuStateModel--_ProcessClickDismissMenuEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$3 @ 0x1802A67EF (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$2 @ 0x1802C6891 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$0 @ 0x1802C8AC1 (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1 @ 0x1802C8CFE (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SelectSystemTool_::_1_::dtor$0 @ 0x1802C8EB9 (_AppCustomizedMenuMap--SelectSystemTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$0 @ 0x1802C91C9 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x1802C91D5 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>(InputDialAppToolsInfo *this)
{
  std::vector<InputDialMenuItem>::_Tidy(&this->ToolList);
}
