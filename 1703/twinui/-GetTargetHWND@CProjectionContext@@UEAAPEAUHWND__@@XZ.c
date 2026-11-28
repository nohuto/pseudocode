/*
 * XREFs of ?GetTargetHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x1803C3E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND__ *__fastcall CProjectionContext::GetTargetHWND(CProjectionContext *this)
{
  CSRWLock *p_lock; // rbx
  HWND__ *hwndTarget; // rdi

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  hwndTarget = this->_hwndTarget;
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return hwndTarget;
}
