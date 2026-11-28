/*
 * XREFs of ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006D24
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B50 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &IMiracastDeviceChallengeListener::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>::`vftable';
  *(_QWORD *)(a1 + 16) = *a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a1 + 16);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a2);
  return a1;
}
