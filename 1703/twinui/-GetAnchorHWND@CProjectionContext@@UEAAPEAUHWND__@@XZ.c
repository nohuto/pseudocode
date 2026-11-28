/*
 * XREFs of ?GetAnchorHWND@CProjectionContext@@UEAAPEAUHWND__@@XZ @ 0x1803C3AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND__ *__fastcall CProjectionContext::GetAnchorHWND(CProjectionContext *this)
{
  CSRWLock *p_lock; // rbx
  HWND__ *hwndAnchor; // rdi

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  hwndAnchor = this->_hwndAnchor;
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return hwndAnchor;
}
