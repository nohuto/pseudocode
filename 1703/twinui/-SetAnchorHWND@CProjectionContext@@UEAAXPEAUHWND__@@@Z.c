/*
 * XREFs of ?SetAnchorHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1803C46D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetAnchorHWND(CProjectionContext *this, HWND__ *hwnd)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hwndAnchor = hwnd;
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
}
