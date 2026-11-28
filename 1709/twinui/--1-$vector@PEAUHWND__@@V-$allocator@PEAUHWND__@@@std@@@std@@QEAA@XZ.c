/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x18015F808
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1801100A6 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$16 @ 0x180112A71 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$16.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x180113416 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x180113426 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x180113436 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetUserSidFromProcess_::_1_::dtor$1 @ 0x180113657 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--GetUserSi_ea_180113657.c)
 *     _Windows::Internal::AssignedAccess::RegistryKey::TryGetDWORD_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x1801136AB (_Windows--Internal--AssignedAccess--RegistryKey--TryGetDWORD_unsigned_short_const_____ptr64__--_.c)
 *     _Windows::Internal::AssignedAccess::RegistryKey::TryGetString_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x180196BEA (_Windows--Internal--AssignedAccess--RegistryKey--TryGetString_unsigned_short_const_____ptr64__--.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1 @ 0x18028B3E6 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$1.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x18028FC4E (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x1802994A3 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x1802994AF (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _std::map_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x18029A8D3 (_std--map_HWND_______ptr64_std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWN.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$0 @ 0x1802A54AB (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x1802A7855 (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$9 @ 0x1802DD67B (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$9.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x18033115E (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x18033224A (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x180332866 (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x1803329D5 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x180332BB9 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(std::vector<tagRECT> *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
