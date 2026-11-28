/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x180187D58
 * Callers:
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x18013DED3 (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$15 @ 0x18013F443 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$15.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x1802A614A (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _std::map_HWND_______ptr64_std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND_______ptr64__std::allocator_std::pair_HWND_______ptr64_const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x1802C5083 (_std--map_HWND_______ptr64_std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWN.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$9 @ 0x18030909B (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$9.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x18035ED4B (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x18035FE1A (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x180360422 (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x180360591 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x180360776 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(std::vector<tagRECT> *this)
{
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
