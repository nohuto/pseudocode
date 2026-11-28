/*
 * XREFs of ?OnCompleteForThumbnail@CNestableFilePlaceholderCallback@@UEAAJJII@Z @ 0x18040E550
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x18040F5EC (-_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnCompleteForThumbnail(
        CNestableFilePlaceholderCallback *this,
        int a2,
        int a3,
        int a4)
{
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v10);
  *((_DWORD *)this + 30) = a3;
  *((_DWORD *)this + 31) = a4;
  v8 = CNestableFilePlaceholderCallback::_SetCompletionEvent(this, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return v8;
}
