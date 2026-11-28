/*
 * XREFs of ??$Make@VCFileUpdateRequestDeferral@@QEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180397C04
 * Callers:
 *     ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1803982D4 (--$_GetDeferral@VCFileUpdateRequestDeferral@@@-$CDeferrableRequest@UIFileUpdateRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180398538 (--0-$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PE.c)
 */

Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *__fastcall Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> * const>(
        Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *result,
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> **arg1)
{
  CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *v4; // rax
  const wchar_t *v5; // rdx
  TrustLevel v6; // r8d
  CFileUpdateRequestDeferral *v7; // rbx

  result->ptr_ = 0LL;
  v4 = (CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral> *)operator new(0x38uLL, &std::nothrow);
  v7 = (CFileUpdateRequestDeferral *)v4;
  if ( v4 )
  {
    CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>(
      v4,
      v5,
      v6,
      *arg1);
    v7->CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::Windows::Storage::Provider::IFileUpdateRequestDeferral::IInspectable::IUnknown::__vftable = (CFileUpdateRequestDeferral_vtbl *)CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
    v7->CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
