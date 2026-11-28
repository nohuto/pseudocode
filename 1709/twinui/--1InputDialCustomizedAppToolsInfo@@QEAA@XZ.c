/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x180299C54
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$3 @ 0x180112DCB (_NotesManager--NotesManager_--_1_--dtor$3.c)
 *     _NotesManager::NotesManager_::_1_::dtor$4 @ 0x180112DDE (_NotesManager--NotesManager_--_1_--dtor$4.c)
 *     _std::map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_InputDialCustomizedAppToolsInfo_____::operator[]_::_1_::dtor$0 @ 0x18029A7EC (_std--map_HWND_______ptr64_InputDialCustomizedAppToolsInfo_std--less_HWND_______ptr64__std--allo.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$0 @ 0x18029BC40 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x18029C699 (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$3 @ 0x18029CF1D (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::RemoveAllToolsFromMenuSection_::_1_::dtor$0 @ 0x18029DF24 (_AppCustomizedMenuMap--RemoveAllToolsFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveMenuSection_::_1_::dtor$0 @ 0x18029E073 (_AppCustomizedMenuMap--RemoveMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::RemoveToolFromMenuSection_::_1_::dtor$0 @ 0x18029E240 (_AppCustomizedMenuMap--RemoveToolFromMenuSection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x18029E5BE (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$0 @ 0x18029E875 (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$0 @ 0x18029EAD5 (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$0.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$1 @ 0x18031A135 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$1.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$1 @ 0x18031A92F (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$3 @ 0x18031AF28 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$3.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$2 @ 0x18032FB07 (_NotesManager--_CloseApplication_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$2 @ 0x180331146 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$2.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$0 @ 0x180331861 (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$0.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$0 @ 0x180331F99 (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$0.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$0 @ 0x1803321FC (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$0.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$1 @ 0x180333001 (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$1.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$1 @ 0x1803332AD (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$1.c)
 *     _NotesManager::_MoveToBand_::_1_::dtor$0 @ 0x1803345B0 (_NotesManager--_MoveToBand_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$0 @ 0x1803347A4 (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(this);
}
