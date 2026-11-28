/*
 * XREFs of _NotesManager::_ShowView_::_1_::dtor$2 @ 0x18044E39A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_ShowView_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 56));
}
