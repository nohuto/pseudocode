/*
 * XREFs of ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x1801C67E0
 * Callers:
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1801C68C4 (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBackstackApp::CBackstackApp(CBackstackApp *this, IImmersiveApplication *pApp)
{
  this->__vftable = (CBackstackApp_vtbl *)Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CBackstackApp_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBackstackApp>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CBackstackApp_vtbl *)CBackstackApp::`vftable';
  this->_spApp.ptr_ = pApp;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spApp);
  this->_fExempt = 0;
  this->_ft.dwLowDateTime = 0;
  this->_ft.dwHighDateTime = 0;
}
