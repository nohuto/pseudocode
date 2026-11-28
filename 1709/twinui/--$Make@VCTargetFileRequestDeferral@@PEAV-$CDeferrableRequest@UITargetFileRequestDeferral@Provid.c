/*
 * XREFs of ??$Make@VCTargetFileRequestDeferral@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18035EC10
 * Callers:
 *     ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18035F26C (--$_GetDeferral@VCTargetFileRequestDeferral@@@-$CDeferrableRequest@UITargetFileRequestDeferral@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18035F650 (--0-$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustL.c)
 */

Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *>(
        Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *result,
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> **<args_0>)
{
  CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *v4; // rax
  const wchar_t *v5; // rdx
  TrustLevel v6; // r8d
  CTargetFileRequestDeferral *v7; // rbx

  result->ptr_ = 0LL;
  v4 = (CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *)operator new(
                                                                                       0x38uLL,
                                                                                       &std::nothrow);
  v7 = (CTargetFileRequestDeferral *)v4;
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
      v4,
      v5,
      v6,
      *<args_0>);
    v7->CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral,IWeakReferenceSource>::Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral::IInspectable::IUnknown::__vftable = (CTargetFileRequestDeferral_vtbl *)CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral'};
    v7->CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::Nil,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral,IWeakReferenceSource>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>_vtbl *)CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
