/*
 * XREFs of ??1CActionWidget@@MEAA@XZ @ 0x1804EE944
 * Callers:
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x1804EE690 (--_GCSettingItemActionWidget@@MEAAPEAXI@Z.c)
 *     ??_GCActionWidget@@MEAAPEAXI@Z @ 0x1804EE990 (--_GCActionWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803E1180 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CActionWidget::~CActionWidget(CActionWidget *this)
{
  ICommandInvoker *ptr; // rcx

  this->__vftable = (CActionWidget_vtbl *)CActionWidget::`vftable';
  ptr = this->_spfAction.ptr_;
  if ( ptr )
  {
    this->_spfAction.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAccId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTitle);
  this->__vftable = (CActionWidget_vtbl *)boost::exception_detail::clone_base::`vftable';
}
