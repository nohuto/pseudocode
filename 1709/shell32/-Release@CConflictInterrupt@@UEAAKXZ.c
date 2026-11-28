/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x18036EB80
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x18011AC30 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x18011AC40 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1803716A8 (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ??_GCConflictInterrupt@@AEAAPEAXI@Z @ 0x18036D1DC (--_GCConflictInterrupt@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CConflictInterrupt::`scalar deleting destructor'(this);
  return v1;
}
