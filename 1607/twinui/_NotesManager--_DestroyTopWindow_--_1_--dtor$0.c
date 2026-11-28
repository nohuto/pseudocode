/*
 * XREFs of _NotesManager::_DestroyTopWindow_::_1_::dtor$0 @ 0x1804488F7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_DestroyTopWindow_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 64));
}
