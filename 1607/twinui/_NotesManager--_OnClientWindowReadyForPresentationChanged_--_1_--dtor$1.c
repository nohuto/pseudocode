/*
 * XREFs of _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x18044BE46
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 104));
}
