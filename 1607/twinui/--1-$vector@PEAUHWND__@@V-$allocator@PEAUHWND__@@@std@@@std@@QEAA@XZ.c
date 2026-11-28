/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1802732F0
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$11 @ 0x1801F4E0F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$11.c)
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1801F7D49 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x1801FC90A (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x1801FC91A (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x1801FC92A (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x1803A7562 (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions_::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions__::_1_::dtor$2 @ 0x1803BFAB0 (_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--a_ea_1803BFAB0.c)
 *     _std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions_::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions__::_1_::dtor$4 @ 0x1803BFABC (_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--a_ea_1803BFABC.c)
 *     _std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions_::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__Windows::Data::Input::RadialControllerActions__::_1_::dtor$5 @ 0x1803BFAC8 (_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--a_ea_1803BFAC8.c)
 *     _std::map_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x1803C31D3 (_std--map_HWND_______ptr64_std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWN.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$0 @ 0x1803D7710 (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x1803D8F96 (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$7 @ 0x18041429B (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$7.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$3 @ 0x1804490A9 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$3.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x180449EC9 (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x18044A43E (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x18044A5B2 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$2 @ 0x18044A5BE (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x18044A752 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1);
}
