/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180316870
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$13 @ 0x180112E89 (_NotesManager--NotesManager_--_1_--dtor$13.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$0 @ 0x18033496E (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$0 @ 0x180334A95 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$1 @ 0x180334C64 (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> *this)
{
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(this);
}
