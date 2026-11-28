/*
 * XREFs of ??_GCSnappedWindowModel@@UEAAPEAXI@Z @ 0x1800CC070
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E05E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CSnappedWindowModel *__fastcall CSnappedWindowModel::`scalar deleting destructor'(CSnappedWindowModel *this, char a2)
{
  IApplicationView *ptr; // rcx
  IApplicationViewCollection *v5; // rcx
  IImmersiveMonitorManager *v6; // rcx
  unsigned __int64 i; // rdi

  if ( this->_rgSnappedWindows._parray )
  {
    for ( i = 0LL; i < this->_rgSnappedWindows._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgSnappedWindows._parray[i]);
    CoTaskMemFree(this->_rgSnappedWindows._parray);
    this->_rgSnappedWindows._parray = 0LL;
  }
  this->_rgSnappedWindows._celem = 0LL;
  this->_rgSnappedWindows._celemCapacity = 0LL;
  ptr = this->_spSnapAppView.ptr_;
  if ( ptr )
  {
    this->_spSnapAppView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_spViewCollection.ptr_;
  if ( v5 )
  {
    this->_spViewCollection.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_spMonManager.ptr_;
  if ( v6 )
  {
    this->_spMonManager.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
