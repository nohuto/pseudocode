/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x180498DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::BeginOperation(_RTL_CRITICAL_SECTION *this)
{
  unsigned int Error; // ebx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  Error = -2144927471;
  if ( LODWORD(this[3].SpinCount) != -2144927471 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v5);
    DebugInfo = this[2].DebugInfo;
    Error = 0;
    LODWORD(this[3].SpinCount) = 0;
    if ( !ResetEvent(DebugInfo) )
      Error = ResultFromKnownLastError();
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  return Error;
}
