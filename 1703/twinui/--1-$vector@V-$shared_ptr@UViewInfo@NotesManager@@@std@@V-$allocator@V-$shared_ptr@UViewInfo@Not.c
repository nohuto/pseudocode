/*
 * XREFs of ??1?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA@XZ @ 0x1803440A0
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$3 @ 0x18013F742 (_NotesManager--NotesManager_--_1_--dtor$3.c)
 *     _NotesManager::NotesManager_::_1_::dtor$4 @ 0x18013F755 (_NotesManager--NotesManager_--_1_--dtor$4.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$1 @ 0x180347B18 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$1.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$1 @ 0x180348337 (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$1.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$3 @ 0x180348917 (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$3.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$2 @ 0x18035D77B (_NotesManager--_CloseApplication_--_1_--dtor$2.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$2 @ 0x18035ED33 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$2.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$0 @ 0x18035F44D (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$0.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$0 @ 0x18035FB69 (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$0.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$0 @ 0x18035FDCC (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$0.c)
 *     _NotesManager::_HandleMainWindowIconic_::_1_::dtor$1 @ 0x180360B5C (_NotesManager--_HandleMainWindowIconic_--_1_--dtor$1.c)
 *     _NotesManager::_HandleMainWindowRestore_::_1_::dtor$1 @ 0x180360DCC (_NotesManager--_HandleMainWindowRestore_--_1_--dtor$1.c)
 *     _NotesManager::_MoveToBand_::_1_::dtor$0 @ 0x180362093 (_NotesManager--_MoveToBand_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$0 @ 0x18036226B (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::~vector<std::shared_ptr<NotesManager::ViewInfo>>(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<PenWorkspace::Discover::AppUsageData>> *)this);
}
