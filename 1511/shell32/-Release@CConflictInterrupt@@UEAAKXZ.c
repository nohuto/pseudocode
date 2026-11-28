/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x1803DAA60
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x18017ED10 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x18017ED20 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE2F0 (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ??_GCConflictInterrupt@@AEAAPEAXI@Z @ 0x1803D9018 (--_GCConflictInterrupt@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CConflictInterrupt::`scalar deleting destructor'(this);
  return v1;
}
