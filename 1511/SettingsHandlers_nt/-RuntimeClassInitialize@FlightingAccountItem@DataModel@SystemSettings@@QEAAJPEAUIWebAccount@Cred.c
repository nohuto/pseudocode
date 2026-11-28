/*
 * XREFs of ?RuntimeClassInitialize@FlightingAccountItem@DataModel@SystemSettings@@QEAAJPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Z @ 0x1801AF110
 * Callers:
 *     ??$MakeAndInitialize@VFlightingAccountItem@DataModel@SystemSettings@@UISettingItem@23@AEAPEAUIWebAccount@Credentials@Security@Windows@@PEAUITokenBrokerInternalStatics@Web@Authentication@7Internal@8@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEAUIWebAccount@Credentials@Security@Windows@@$$QEAPEAUITokenBrokerInternalStatics@Web@Authentication@8Internal@9@@Z @ 0x1801ADA94 (--$MakeAndInitialize@VFlightingAccountItem@DataModel@SystemSettings@@UISettingItem@23@AEAPEAUIWe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VChangeFlightingAccount@DataModel@SystemSettings@@V123@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@6Internal@7@@Details@WRL@Microsoft@@YAJPEAPEAVChangeFlightingAccount@DataModel@SystemSettings@@AEAPEAUIWebAccount@Credentials@Security@Windows@@AEAPEAUITokenBrokerInternalStatics@Web@Authentication@8Internal@9@@Z @ 0x1801AD9DC (--$MakeAndInitialize@VChangeFlightingAccount@DataModel@SystemSettings@@V123@AEAPEAUIWebAccount@C.c)
 *     ??4?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWebAccount@Credentials@Security@Windows@@@Z @ 0x1801AE170 (--4-$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWebAccou.c)
 */

__int64 __fastcall SystemSettings::DataModel::FlightingAccountItem::RuntimeClassInitialize(
        SystemSettings::DataModel::FlightingAccountItem *this,
        struct Windows::Security::Credentials::IWebAccount *a2,
        struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Security::Credentials::IWebAccount *v8; // [rsp+38h] [rbp+10h] BYREF
  struct Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::operator=((__int64 *)this + 24, (__int64)a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::ChangeFlightingAccount,SystemSettings::DataModel::ChangeFlightingAccount,Windows::Security::Credentials::IWebAccount * &,Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics * &>(
         (SystemSettings::DataModel::ChangeFlightingAccount **)this + 25,
         &v8,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    106LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
