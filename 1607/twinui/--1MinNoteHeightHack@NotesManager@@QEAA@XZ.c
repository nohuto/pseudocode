/*
 * XREFs of ??1MinNoteHeightHack@NotesManager@@QEAA@XZ @ 0x1804404F4
 * Callers:
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$1 @ 0x18044D70B (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_TrySetSize_::_1_::dtor$1 @ 0x18044EDA4 (_NotesManager--_TrySetSize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall NotesManager::MinNoteHeightHack::~MinNoteHeightHack(NotesManager::MinNoteHeightHack *this)
{
  NotesManager::MinNoteHeightHack::ResetIfNeeded(this);
}
