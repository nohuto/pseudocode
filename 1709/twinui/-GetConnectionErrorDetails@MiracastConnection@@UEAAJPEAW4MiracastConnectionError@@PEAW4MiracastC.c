/*
 * XREFs of ?GetConnectionErrorDetails@MiracastConnection@@UEAAJPEAW4MiracastConnectionError@@PEAW4MiracastConnectionState@@@Z @ 0x1803C2240
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall MiracastConnection::GetConnectionErrorDetails(
        MiracastConnection *this,
        MiracastConnectionError *pError,
        MiracastConnectionState *pErrorOccurrenceState)
{
  MiracastConnectionState currentState; // r9d
  unsigned int v7; // edi
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  currentState = this->_currentState;
  v7 = currentState != MCS_ERROR ? 0x8000000E : 0;
  if ( currentState == MCS_ERROR )
  {
    *pError = this->_error;
    *pErrorOccurrenceState = this->_errorOccurrenceState;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v7;
}
