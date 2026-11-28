/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x1804110B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::BeginOperation(_RTL_CRITICAL_SECTION *this)
{
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v3; // rbx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Error = -2144927471;
  if ( LODWORD(this[3].SpinCount) != -2144927471 )
  {
    v3 = this + 1;
    EnterCriticalSection(this + 1);
    DebugInfo = this[2].DebugInfo;
    v6 = v3;
    Error = 0;
    LODWORD(this[3].SpinCount) = 0;
    if ( !ResetEvent(DebugInfo) )
      Error = ResultFromKnownLastError();
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  }
  return Error;
}
