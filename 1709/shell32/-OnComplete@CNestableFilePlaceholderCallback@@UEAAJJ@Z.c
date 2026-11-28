/*
 * XREFs of ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x1803D7C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnComplete(CNestableFilePlaceholderCallback *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  void *v5; // rcx
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v5 = (void *)*((_QWORD *)this + 15);
  v8 = v2;
  *((_DWORD *)this + 33) = a2;
  Error = 0;
  if ( !SetEvent(v5) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return Error;
}
