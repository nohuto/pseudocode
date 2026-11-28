/*
 * XREFs of ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ @ 0x1803C3D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMONITOR__ *__fastcall CProjectionContext::GetInitialTargetMonitor(CProjectionContext *this)
{
  CSRWLock *p_lock; // rbx
  HMONITOR__ *hInitialTargetMonitor; // rdi

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  hInitialTargetMonitor = this->_hInitialTargetMonitor;
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return hInitialTargetMonitor;
}
