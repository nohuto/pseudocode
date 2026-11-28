/*
 * XREFs of ??_GChromeManager@@UEAAPEAXI@Z @ 0x180461570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

ChromeManager *__fastcall ChromeManager::`scalar deleting destructor'(ChromeManager *this, char a2)
{
  ITabletModeChrome *ptr; // rcx
  ITabletModeChrome *v5; // rcx

  ptr = this->m_jointDivider.ptr_;
  if ( ptr )
  {
    this->m_jointDivider.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->m_coverWindow.ptr_;
  if ( v5 )
  {
    this->m_coverWindow.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
