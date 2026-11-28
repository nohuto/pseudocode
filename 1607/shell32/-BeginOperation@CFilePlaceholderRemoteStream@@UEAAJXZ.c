/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804A1CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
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
