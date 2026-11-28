/*
 * XREFs of ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1803D42C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputWithResult(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        struct IUnknown **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  bool v7; // zf
  struct IUnknown *SpinCount; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = this + 1;
  EnterCriticalSection(this + 1);
  *a2 = HIDWORD(this[2].OwningThread);
  v7 = this[2].SpinCount == 0;
  v10 = v3;
  if ( !v7 )
  {
    SpinCount = (struct IUnknown *)this[2].SpinCount;
    this[2].SpinCount = 0LL;
    *a3 = SpinCount;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return 0LL;
}
