/*
 * XREFs of ??1?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18028B4CC
 * Callers:
 *     _InputDialMenuStateModel::GetCurrentMenuItems_::_1_::dtor$1 @ 0x18028CC7C (_InputDialMenuStateModel--GetCurrentMenuItems_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::SetDefaultMenuItems_::_1_::dtor$0 @ 0x18028DC84 (_InputDialMenuStateModel--SetDefaultMenuItems_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnClick_::_1_::dtor$1 @ 0x18028F66B (_InputDialMenuStateModel--UpdateToolIndexOnClick_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::UpdateToolIndexOnRotation_::_1_::dtor$1 @ 0x18028F770 (_InputDialMenuStateModel--UpdateToolIndexOnRotation_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_EnsureMenuPopulated_::_1_::dtor$0 @ 0x18028FD32 (_InputDialMenuStateModel--_EnsureMenuPopulated_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessClickDismissMenuEvent_::_1_::dtor$0 @ 0x18028FEAE (_InputDialMenuStateModel--_ProcessClickDismissMenuEvent_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::dtor$4 @ 0x18029043C (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--dtor$4.c)
 *     _InputDialMenuStateModel::_ProcessMultitaskViewEvent_::_1_::dtor$1 @ 0x180290A57 (_InputDialMenuStateModel--_ProcessMultitaskViewEvent_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool_::_1_::dtor$1 @ 0x1802919B3 (_InputDialMenuStateModel--_SetInputDialFocusToCurrentlyActiveTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$0 @ 0x18029C35B (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$2 @ 0x18029C6B1 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetActiveToolInfo_::_1_::dtor$1 @ 0x18029C79D (_AppCustomizedMenuMap--GetActiveToolInfo_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$1 @ 0x18029CF05 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$2 @ 0x18029CF11 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$5 @ 0x18029CF35 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$5.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$6 @ 0x18029CF86 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$6.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$0 @ 0x18029E382 (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1 @ 0x18029E5CA (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SelectSystemTool_::_1_::dtor$0 @ 0x18029E785 (_AppCustomizedMenuMap--SelectSystemTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$0 @ 0x18029ECFD (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x18029ED09 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>(InputDialAppToolsInfo *this)
{
  std::vector<InputDialMenuItem>::_Tidy(&this->ToolList);
}
