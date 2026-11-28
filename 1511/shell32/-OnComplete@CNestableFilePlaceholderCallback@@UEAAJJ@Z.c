/*
 * XREFs of ?OnComplete@CNestableFilePlaceholderCallback@@UEAAJJ@Z @ 0x1803E90D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x1803EA254 (-_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnComplete(CNestableFilePlaceholderCallback *this, int a2)
{
  unsigned int v4; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v6);
  v4 = CNestableFilePlaceholderCallback::_SetCompletionEvent(this, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return v4;
}
