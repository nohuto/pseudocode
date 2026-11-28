/*
 * XREFs of ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x1803C4770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CProjectionContext::SetDisconnectOnStop(CProjectionContext *this, const wchar_t *AEPDeviceId)
{
  CSRWLock *p_lock; // rbx
  unsigned int v5; // edi

  p_lock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this->_disconnectDisplayOnStopProjection,
         AEPDeviceId,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( p_lock )
    ReleaseSRWLockExclusive(&p_lock->m_SRWLock);
  return v5;
}
