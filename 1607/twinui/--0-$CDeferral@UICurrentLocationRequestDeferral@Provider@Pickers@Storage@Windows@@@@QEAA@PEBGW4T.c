/*
 * XREFs of ??0?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1804743B4
 * Callers:
 *     ??$Make@VCCurrentLocationRequestDeferral@@QEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x1804734F4 (--$Make@VCCurrentLocationRequestDeferral@@QEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::`vftable'{for `Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CCurrentLocationRequestDeferral::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Pickers.Provider.CurrentLocationRequestDeferral";
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
