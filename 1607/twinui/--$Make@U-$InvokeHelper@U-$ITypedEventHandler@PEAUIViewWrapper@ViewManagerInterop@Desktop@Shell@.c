/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B50
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@01@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B00 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??0?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006D24 (--0-$InvokeHelper@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    v5 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>(
           v4,
           &v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
