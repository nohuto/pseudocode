/*
 * XREFs of ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180359F6C
 * Callers:
 *     ??$Make@VCCurrentLocationRequestDeferral@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180359210 (--$Make@VCCurrentLocationRequestDeferral@@PEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
        CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *this,
        const wchar_t *pRequest,
        __int64 pszRuntimeClass,
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *trustLevel)
{
  this->refCount_.refCount = 1LL;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral::IInspectable::IUnknown::__vftable = (CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>_vtbl *)Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    ((void (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, const wchar_t *, __int64))Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount)(
      Microsoft::WRL::Details::ModuleBase::module_,
      pRequest,
      pszRuntimeClass);
  this->_trustLevel = PartialTrust;
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral::IInspectable::IUnknown::__vftable = (CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>_vtbl *)CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  this->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  this->_pszRuntimeClass = RuntimeClass_Windows_Storage_Pickers_Provider_CurrentLocationRequestDeferral;
  this->_spRequest.ptr_ = trustLevel;
  if ( trustLevel )
    ((void (__fastcall *)(CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *, const wchar_t *, __int64))trustLevel->AddRef)(
      trustLevel,
      pRequest,
      pszRuntimeClass);
}
