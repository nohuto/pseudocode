/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@01@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B00
 * Callers:
 *     ?TryInvokeBack@CTaskWindow@@UEAAJPEAUIAsyncCallback@@@Z @ 0x18000FAF0 (-TryInvokeBack@CTaskWindow@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B50 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_ &>(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(a2);
  return a1;
}
