/*
 * XREFs of ?DoGenericAsyncWork@CFlightingAccountList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AE620
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801AD9A0 (--$GetActivationFactory@V-$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Inter.c)
 *     ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801AE6BC (-GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CFlightingAccountList::DoGenericAsyncWork(
        SystemSettings::DataModel::CFlightingAccountList *this)
{
  __int64 *v1; // rdi
  int v3; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 352);
  if ( !*((_QWORD *)this + 44) )
  {
    v5 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
           v5,
           v1);
    if ( v3 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        334LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsaccounthandler.cpp",
        (const char *)(unsigned int)v3);
  }
  SystemSettings::DataModel::CFlightingAccountList::GetAndProcessFlightingAccount(this);
}
