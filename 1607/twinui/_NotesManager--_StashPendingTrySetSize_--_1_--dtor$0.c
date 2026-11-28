/*
 * XREFs of _NotesManager::_StashPendingTrySetSize_::_1_::dtor$0 @ 0x18044E91C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_StashPendingTrySetSize_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 120));
}
