/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x180316C28
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$2 @ 0x180336C58 (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$2.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$2 @ 0x1803391F6 (_NotesManager--_TrySetSize_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
