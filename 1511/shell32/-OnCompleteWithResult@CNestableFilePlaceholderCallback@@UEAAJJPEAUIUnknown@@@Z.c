/*
 * XREFs of ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803E9190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800B65C8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z @ 0x1803EA254 (-_SetCompletionEvent@CNestableFilePlaceholderCallback@@AEAAJJ@Z.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::OnCompleteWithResult(
        CNestableFilePlaceholderCallback *this,
        int a2,
        struct IUnknown *a3)
{
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v7);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CSafeServiceSite **)this + 16, (CSafeServiceSite *)a3);
  LODWORD(a3) = CNestableFilePlaceholderCallback::_SetCompletionEvent(this, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return (unsigned int)a3;
}
