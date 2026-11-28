/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs_____ptr64__SystemSettings::DataModel::CUserManagerSingleton_Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs_____ptr64__::_2_::ComObject::ComObject @ 0x1801F5F60
 * Callers:
 *     ??$Make@UComObject@?1???$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountAddedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@@23@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8567@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@9Authentication@Security@Internal@Windows@@@Z@Z@AEAPEAV567@AEAP8567@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@VCUserManagerSingleton@DataModel@SystemSettings@@PEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@3@PEAUIWebAccountAddedEventArgs@89Security@Internal@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@@PEAVWebAccountAddedEventArgs@23456@@Foundation@Windows@@@23@PEAVCUserManagerSingleton@DataModel@SystemSettings@@P8567@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@9Authentication@Security@Internal@Windows@@@Z@Z@@12@AEAPEAVCUserManagerSingleton@DataModel@SystemSettings@@AEAP8456@EAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@89Security@Internal@Windows@@@Z@Z @ 0x1801F5D90 (--$Make@UComObject@-1---$Callback@U-$ITypedEventHandler@PEAVTokenBrokerInternal@Web@Authenticati.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Security::Authentication::Web::TokenBrokerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs_____ptr64__SystemSettings::DataModel::CUserManagerSingleton_Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal_____ptr64_Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs_____ptr64__::_2_::ComObject::ComObject(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  __int64 result; // rax

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::UI::ApplicationSettings::AccountsSettingsPane *,Windows::UI::ApplicationSettings::AccountsSettingsPaneCommandsRequestedEventArgs *>::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &`Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Security::Authentication::Web::TokenBrokerInternal *,Windows::Internal::Security::Authentication::Web::WebAccountAddedEventArgs *>,SystemSettings::DataModel::CUserManagerSingleton,Windows::Internal::Security::Authentication::Web::ITokenBrokerListenerInternal *,Windows::Internal::Security::Authentication::Web::IWebAccountAddedEventArgs *>'::`2'::ComObject::`vftable';
  result = a1;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 16) = a2;
  return result;
}
