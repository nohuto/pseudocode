/*
 * XREFs of ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803D7D90
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180011DBC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnCompleteWithResult(
        CNestableFilePlaceholderCallback *this,
        int a2,
        struct IUnknown *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  void *v7; // rcx
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v10 = v3;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 18, (__int64)a3);
  v7 = (void *)*((_QWORD *)this + 15);
  *((_DWORD *)this + 33) = a2;
  Error = 0;
  if ( !SetEvent(v7) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return Error;
}
