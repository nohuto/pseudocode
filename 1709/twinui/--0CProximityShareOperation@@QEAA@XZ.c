/*
 * XREFs of ??0CProximityShareOperation@@QEAA@XZ @ 0x1804B75D8
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804B74E4 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProximityShareOperation::CProximityShareOperation(CProximityShareOperation *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  this->CThreadRefTaker::__vftable = (CProximityShareOperation_vtbl *)CThreadRefTaker::`vftable';
  SHGetThreadRef(&this->_punkThreadRef);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->refCount_.refCount = 1LL;
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->CThreadRefTaker::__vftable = (CProximityShareOperation_vtbl *)CProximityShareOperation::`vftable';
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation::IInspectable::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>_vtbl *)CProximityShareOperation::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CProximityShareOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_spAgileDataPackage.ptr_ = 0LL;
  this->_spRunningShareMgr.ptr_ = 0LL;
  this->_guidId = GUID_NULL;
}
