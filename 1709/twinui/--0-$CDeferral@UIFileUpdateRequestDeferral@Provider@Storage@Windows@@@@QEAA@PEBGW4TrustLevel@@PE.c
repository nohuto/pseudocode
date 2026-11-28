/*
 * XREFs of ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180362D08
 * Callers:
 *     ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x18036253C (--$Make@VCFileUpdateRequestDeferral@@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provid.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>(
        CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        const wchar_t *pRequest,
        __int64 pszRuntimeClass,
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *trustLevel)
{
  this->refCount_.refCount = 1LL;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Windows::Storage::Provider::IFileUpdateRequestDeferral::IInspectable::IUnknown::__vftable = (CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, const wchar_t *, __int64))Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount)(
      Microsoft::WRL::Details::ModuleBase::module_,
      pRequest,
      pszRuntimeClass);
  this->_trustLevel = PartialTrust;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Windows::Storage::Provider::IFileUpdateRequestDeferral::IInspectable::IUnknown::__vftable = (CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>_vtbl *)CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Provider::IFileUpdateRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_pszRuntimeClass = RuntimeClass_Windows_Storage_Provider_FileUpdateRequestDeferral;
  this->_spRequest.ptr_ = trustLevel;
  if ( trustLevel )
    ((void (__fastcall *)(CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *, const wchar_t *, __int64))trustLevel->AddRef)(
      trustLevel,
      pRequest,
      pszRuntimeClass);
}
