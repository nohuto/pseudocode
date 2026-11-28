/*
 * XREFs of ??1CCommandWidget@@MEAA@XZ @ 0x1803B62EC
 * Callers:
 *     ??_GCCommandItemWidget@@MEAAPEAXI@Z @ 0x1803B6050 (--_GCCommandItemWidget@@MEAAPEAXI@Z.c)
 *     ??_GCCommandWidget@@MEAAPEAXI@Z @ 0x1803B6340 (--_GCCommandWidget@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803AB990 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall CCommandWidget::~CCommandWidget(CCommandWidget *this)
{
  ICommandInvoker *ptr; // rcx

  this->__vftable = (CCommandWidget_vtbl *)CCommandWidget::`vftable';
  ptr = this->_spfAction.ptr_;
  if ( ptr )
  {
    this->_spfAction.ptr_ = 0LL;
    ICommandInvoker::Release(ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAccId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszCommand);
  this->__vftable = (CCommandWidget_vtbl *)CSettingsWidget::`vftable';
}
