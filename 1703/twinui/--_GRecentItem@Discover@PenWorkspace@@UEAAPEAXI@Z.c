/*
 * XREFs of ??_GRecentItem@Discover@PenWorkspace@@UEAAPEAXI@Z @ 0x18036F640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

PenWorkspace::Discover::RecentItem *__fastcall PenWorkspace::Discover::RecentItem::`scalar deleting destructor'(
        PenWorkspace::Discover::RecentItem *this,
        char a2)
{
  PenWorkspace::Discover::IconLoader *ptr; // rcx

  ptr = this->m_iconLoader.ptr_;
  if ( ptr )
  {
    this->m_iconLoader.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
