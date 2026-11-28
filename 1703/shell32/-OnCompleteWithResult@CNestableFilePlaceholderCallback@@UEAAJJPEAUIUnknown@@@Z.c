/*
 * XREFs of ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803D4590
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180010B54 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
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

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v10 = v3;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 16, (__int64)a3);
  v7 = (void *)*((_QWORD *)this + 13);
  *((_DWORD *)this + 29) = a2;
  Error = 0;
  if ( !SetEvent(v7) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return Error;
}
