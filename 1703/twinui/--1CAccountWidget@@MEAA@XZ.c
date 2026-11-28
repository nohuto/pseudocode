/*
 * XREFs of ??1CAccountWidget@@MEAA@XZ @ 0x1803E9D98
 * Callers:
 *     ??_GCAccountWidget@@MEAAPEAXI@Z @ 0x1803E9E40 (--_GCAccountWidget@@MEAAPEAXI@Z.c)
 *     ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x1803EAE00 (--_GCAccountItemWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1803DF828 (-InternalRelease@-$ComPtr@VAppInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803E1180 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CAccountWidget::~CAccountWidget(CAccountWidget *this)
{
  ICommandInvoker *ptr; // rcx
  HICON__ *obj; // rcx
  HICON__ *v4; // rcx
  HICON__ *v5; // rcx

  this->__vftable = (CAccountWidget_vtbl *)CAccountWidget::`vftable';
  ptr = this->_spfAction.ptr_;
  if ( ptr )
  {
    this->_spfAction.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszUserName);
  obj = this->_spIconLight._obj;
  this->_spIconLight._obj = 0LL;
  if ( obj )
    DestroyIcon(obj);
  v4 = this->_spIconDark._obj;
  this->_spIconDark._obj = 0LL;
  if ( v4 )
    DestroyIcon(v4);
  v5 = this->_spIcon._obj;
  this->_spIcon._obj = 0LL;
  if ( v5 )
    DestroyIcon(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszProviderName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAccId);
  Microsoft::WRL::ComPtr<AppInfo>::InternalRelease(&this->_spAppInfo);
  this->__vftable = (CAccountWidget_vtbl *)boost::exception_detail::clone_base::`vftable';
}
