/*
 * XREFs of ?GetAndClearRevertScreenMode@CProjectingAppList@@QEAA_NXZ @ 0x1803C3B54
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1803C70C8 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     <none>
 */

bool __fastcall CProjectingAppList::GetAndClearRevertScreenMode(CProjectingAppList *this)
{
  CSRWLock *p_lock; // rbx
  bool fRevertScreenMode; // si

  p_lock = &this->_lock;
  fRevertScreenMode = 0;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  if ( !this->_rgspProjectingApps._celem )
  {
    fRevertScreenMode = this->_fRevertScreenMode;
    this->_fRevertScreenMode = 0;
  }
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
  return fRevertScreenMode;
}
