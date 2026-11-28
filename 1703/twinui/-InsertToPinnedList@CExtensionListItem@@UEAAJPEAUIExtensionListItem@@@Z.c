/*
 * XREFs of ?InsertToPinnedList@CExtensionListItem@@UEAAJPEAUIExtensionListItem@@@Z @ 0x1804BC3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1804BA784 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1804BD364 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::InsertToPinnedList(CExtensionListItem *this, IExtensionListItem *pExtBefore)
{
  int v4; // ebx
  IExtensionStateManager *ptr; // rcx
  CExtensionStateLock lock; // [rsp+50h] [rbp+18h] BYREF

  lock._hMutex = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v4 = CExtensionStateLock::TryLock(&lock);
  if ( v4 >= 0 )
  {
    ptr = this->_spStateMgr.ptr_;
    this->_fIsDirty = 1;
    v4 = ptr->InsertToPinnedList(ptr, this, pExtBefore, &this->_extState);
  }
  CExtensionStateLock::~CExtensionStateLock(&lock);
  return (unsigned int)v4;
}
