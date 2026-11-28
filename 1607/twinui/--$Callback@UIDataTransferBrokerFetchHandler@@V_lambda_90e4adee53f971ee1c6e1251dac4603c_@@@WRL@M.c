/*
 * XREFs of ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Z @ 0x1804F6704
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804FA170 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??$Make@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@AEAV_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@@12@AEAV_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Z @ 0x1804F6A88 (--$Make@U-$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac46.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_,0>,_lambda_90e4adee53f971ee1c6e1251dac4603c_ &>(&v9);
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
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(a2);
  return a1;
}
