/*
 * XREFs of ?GetAnchorViewPosition@CProjectionContext@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x1803C3B00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CProjectionContext::GetAnchorViewPosition(
        CProjectionContext *this,
        IApplicationViewPosition **ppViewPos)
{
  CSRWLock *p_lock; // rbx

  p_lock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spAnchorViewPosition);
  *ppViewPos = this->_spAnchorViewPosition.ptr_;
  if ( p_lock )
    ReleaseSRWLockShared(&p_lock->m_SRWLock);
  return 0LL;
}
