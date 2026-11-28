/*
 * XREFs of ??1?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180440460
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$13 @ 0x1801F4CFE (_NotesManager--NotesManager_--_1_--dtor$13.c)
 *     _NotesManager::_NotesManager_::_1_::dtor$12 @ 0x180440878 (_NotesManager--_NotesManager_--_1_--dtor$12.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$0 @ 0x18044B891 (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyNotesThumbnailChange_::_1_::dtor$0 @ 0x18044B9C7 (_NotesManager--_NotifyNotesThumbnailChange_--_1_--dtor$0.c)
 *     _NotesManager::_NotifyRequestFocusChange_::_1_::dtor$0 @ 0x18044BB0E (_NotesManager--_NotifyRequestFocusChange_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::~vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>(
        __int64 a1)
{
  return std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(a1);
}
