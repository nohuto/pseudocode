/*
 * XREFs of ?SetTargetHWND@CProjectionContext@@UEAAXPEAUHWND__@@@Z @ 0x1803C4820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CProjectionContext::SetTargetHWND(CProjectionContext *this, HWND__ *hwnd)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  this->_hwndTarget = hwnd;
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
}
