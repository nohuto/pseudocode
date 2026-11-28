/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Z @ 0x1804D51DC
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1804D75E0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Details@WRL@Microsoft@@AEAV_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_82e02b41531228de96ee265e3adf4e8a_@@@Z @ 0x1804D52C8 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_82e02b41531228de96ee265e3adf4e8a_@@$00@Det.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_82e02b41531228de96ee265e3adf4e8a_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_82e02b41531228de96ee265e3adf4e8a_,1>,_lambda_82e02b41531228de96ee265e3adf4e8a_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 16));
  return a1;
}
