/*
 * XREFs of ?UnregisterForSyncLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x1802F7F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::UnregisterForSyncLayoutChanges(CLayoutManager *this, unsigned int dwCookie)
{
  int v4; // esi
  IUnknown *v5; // rdi
  __int64 v6; // rcx

  v4 = -2147467259;
  AcquireSRWLockShared(&this->_lock);
  v5 = 0LL;
  do
  {
    if ( v5 >= this->_spunkDirectSite.ptr_ )
      break;
    v6 = *(_QWORD *)(*(_QWORD *)&this->_dwGITCookie + 8LL * (_QWORD)v5);
    v5 = (IUnknown *)((char *)v5 + 1);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 144LL))(v6, dwCookie);
  }
  while ( v4 < 0 );
  ReleaseSRWLockShared(&this->_lock);
  return (unsigned int)v4;
}
