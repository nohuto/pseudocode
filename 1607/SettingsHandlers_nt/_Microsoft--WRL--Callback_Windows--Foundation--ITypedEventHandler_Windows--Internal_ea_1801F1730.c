/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs_____ptr64__SystemSettings::DataModel::CUserManagerSingleton_Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::IWebAccountChangedEventArgs_____ptr64__::_2_::ComObject::ComObject @ 0x1801F1730
 * Callers:
 *     ??$Make@UComObject@?1???$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountChangedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@@23@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8567@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountChangedEventArgs@9Authentication@Security@Internal@Windows@@@Z@Z@AEAPEAV567@AEAP8567@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountChangedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountChangedEventArgs@23456@@Foundation@Windows@@@23@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8567@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountChangedEventArgs@9Authentication@Security@Internal@Windows@@@Z@Z@@12@AEAPEAVCUserManagerSingleton@DataModel@SystemSettings@@AEAP8456@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountChangedEventArgs@89Security@Internal@Windows@@@Z@Z @ 0x1801F145C (--$Make@UComObject@-1---$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web_ea_1801F145C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs_____ptr64__SystemSettings::DataModel::CUserManagerSingleton_Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::IWebAccountChangedEventArgs_____ptr64__::_2_::ComObject::ComObject(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &`Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountChangedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountChangedEventArgs *>'::`2'::ComObject::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 24) = a3;
  return result;
}
