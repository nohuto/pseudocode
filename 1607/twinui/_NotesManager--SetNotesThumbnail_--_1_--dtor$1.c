/*
 * XREFs of _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x180444ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::SetNotesThumbnail_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 104));
}
