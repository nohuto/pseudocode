/*
 * XREFs of ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1803D7A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputWithResult(
        CNestableFilePlaceholderCallback *this,
        int *a2,
        struct IUnknown **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  bool v7; // zf
  struct IUnknown *v8; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *a2 = *((_DWORD *)this + 29);
  v7 = *((_QWORD *)this + 16) == 0LL;
  v10 = v3;
  if ( !v7 )
  {
    v8 = (struct IUnknown *)*((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = 0LL;
    *a3 = v8;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return 0LL;
}
