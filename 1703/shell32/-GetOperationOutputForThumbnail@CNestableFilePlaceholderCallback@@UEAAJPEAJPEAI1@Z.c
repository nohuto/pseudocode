/*
 * XREFs of ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x1803D4250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputForThumbnail(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = this + 1;
  EnterCriticalSection(this + 1);
  *a2 = HIDWORD(this[2].OwningThread);
  *a3 = (unsigned int)this[2].LockSemaphore;
  *a4 = HIDWORD(this[2].LockSemaphore);
  v10 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return 0LL;
}
