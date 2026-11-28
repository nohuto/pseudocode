/*
 * XREFs of _NotesManager::_SetWindowVisibility_::_1_::dtor$0 @ 0x18044D90F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NotesManager::_SetWindowVisibility_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 32));
}
