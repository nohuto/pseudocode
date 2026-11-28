/*
 * XREFs of ??0?$CDeferral@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180474450
 * Callers:
 *     ??$Make@VCPickerClosingDeferral@@QEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1804735DC (--$Make@VCPickerClosingDeferral@@QEAV-$CDeferrableRequest@UIPickerClosingDeferral@Provider@Picke.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.PickerClosingDeferral";
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
