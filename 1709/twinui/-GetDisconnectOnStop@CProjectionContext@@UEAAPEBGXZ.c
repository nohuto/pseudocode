/*
 * XREFs of ?GetDisconnectOnStop@CProjectionContext@@UEAAPEBGXZ @ 0x18038E680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CProjectionContext::GetDisconnectOnStop(CProjectionContext *this)
{
  CSRWLock *p_lock; // rbx
  wchar_t *pszStringData; // rdi

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  pszStringData = this->_disconnectDisplayOnStopProjection._pszStringData;
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return pszStringData;
}
