/*
 * XREFs of ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x1803D4500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnCompleteForThumbnail(
        CNestableFilePlaceholderCallback *this,
        int a2,
        int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  void *v9; // rcx
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v9 = (void *)*((_QWORD *)this + 13);
  v12 = v4;
  *((_DWORD *)this + 30) = a3;
  *((_DWORD *)this + 31) = a4;
  *((_DWORD *)this + 29) = a2;
  Error = 0;
  if ( !SetEvent(v9) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return Error;
}
