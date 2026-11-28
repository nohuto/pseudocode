/*
 * XREFs of ??$Make@VCPickerClosingDeferral@@QEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18038DF5C
 * Callers:
 *     ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18038EB70 (--$_GetDeferral@VCPickerClosingDeferral@@@-$CDeferrableRequest@UIPickerClosingDeferral@Provider@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18038EED0 (--0-$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel.c)
 */

Microsoft::WRL::ComPtr<CPickerClosingDeferral> *__fastcall Microsoft::WRL::Details::Make<CPickerClosingDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> * const>(
        Microsoft::WRL::ComPtr<CPickerClosingDeferral> *result,
        CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> **arg1)
{
  CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *v4; // rax
  const wchar_t *v5; // rdx
  TrustLevel v6; // r8d
  CPickerClosingDeferral *v7; // rbx

  result->ptr_ = 0LL;
  v4 = (CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *)operator new(0x38uLL, &std::nothrow);
  v7 = (CPickerClosingDeferral *)v4;
  if ( v4 )
  {
    CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(
      v4,
      v5,
      v6,
      *arg1);
    v7->CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::Windows::Storage::Pickers::Provider::IPickerClosingDeferral::IInspectable::IUnknown::__vftable = (CPickerClosingDeferral_vtbl *)CPickerClosingDeferral::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingDeferral'};
    v7->CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>::IWeakReferenceSource::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CPickerClosingDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
