/*
 * XREFs of ?BeginOperation@CFilePlaceholderRemoteStream@@UEAAJXZ @ 0x180413A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::BeginOperation(CFilePlaceholderRemoteStream *this)
{
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v3; // rbx
  void *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Error = -2144927471;
  if ( *((_DWORD *)this + 42) != -2144927471 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v4 = (void *)*((_QWORD *)this + 12);
    v6 = v3;
    Error = 0;
    *((_DWORD *)this + 42) = 0;
    if ( !ResetEvent(v4) )
      Error = ResultFromKnownLastError();
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  }
  return Error;
}
