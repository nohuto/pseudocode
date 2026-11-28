/*
 * XREFs of ??$Make@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@AEAV_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@$0A@@Details@WRL@Microsoft@@@12@AEAV_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Z @ 0x1804F6A88
 * Callers:
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@Z @ 0x1804F6704 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_90e4adee53f971ee1c6e1251dac4603c_@@@WRL@M.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1804F6F54 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805B4BF0 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_,0>,_lambda_90e4adee53f971ee1c6e1251dac4603c_ &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  volatile int *v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v9 = v6;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
      v6 = v9;
    }
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_90e4adee53f971ee1c6e1251dac4603c_,0>::`vftable';
    v5[2] = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}
