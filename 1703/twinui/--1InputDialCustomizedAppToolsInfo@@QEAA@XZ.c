/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180187CF0
 * Callers:
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x18013C491 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$0 @ 0x18013C54B (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x18013C563 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveAllToolsFromMenuSection_::_1_::dtor$0 @ 0x18013C57B (_AppCustomizedMenuMap--RemoveAllToolsFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveMenuSection_::_1_::dtor$0 @ 0x18013C5D2 (_AppCustomizedMenuMap--RemoveMenuSection_--_1_--dtor$0.c)
 *     _std::map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x18013CF70 (_std--map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND_______ptr64__std--allo.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x1802C6879 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x1802C8CF2 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$0 @ 0x1802C8FAE (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  std::vector<std::shared_ptr<MenuSection>>::_Tidy(&this->menuSections);
}
