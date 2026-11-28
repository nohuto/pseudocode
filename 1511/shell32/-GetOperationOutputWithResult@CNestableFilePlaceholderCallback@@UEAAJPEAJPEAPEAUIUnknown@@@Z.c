/*
 * XREFs of ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1803E8F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputWithResult(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        struct IUnknown **a3)
{
  struct IUnknown *SpinCount; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v8);
  *a2 = HIDWORD(this[2].OwningThread);
  if ( this[2].SpinCount )
  {
    SpinCount = (struct IUnknown *)this[2].SpinCount;
    this[2].SpinCount = 0LL;
    *a3 = SpinCount;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return 0LL;
}
