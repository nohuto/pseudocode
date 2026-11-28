/*
 * XREFs of ??$Make@VCCurrentLocationRequestDeferral@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180359210
 * Callers:
 *     ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180359B74 (--$_GetDeferral@VCCurrentLocationRequestDeferral@@@-$CDeferrableRequest@UICurrentLocationRequest.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180359F6C (--0-$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4T.c)
 */

Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *>(
        Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> *result,
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> **<args_0>)
{
  CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *v4; // rax
  const wchar_t *v5; // rdx
  TrustLevel v6; // r8d
  CCurrentLocationRequestDeferral *v7; // rbx

  result->ptr_ = 0LL;
  v4 = (CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *)operator new(
                                                                                            0x38uLL,
                                                                                            &std::nothrow);
  v7 = (CCurrentLocationRequestDeferral *)v4;
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
      v4,
      v5,
      v6,
      *<args_0>);
    v7->CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral::IInspectable::IUnknown::__vftable = (CCurrentLocationRequestDeferral_vtbl *)CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
    v7->CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
