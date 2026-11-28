/*
 * XREFs of ?GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountProvider@Credentials@Security@Windows@@@Z @ 0x1801B5BA0
 * Callers:
 *     ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801AE6BC (-GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801B7D70 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801BC874 (-AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B2B2C (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2F9C (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::GetMSAProvider(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        struct Windows::Security::Credentials::IWebAccountProvider **a2)
{
  __int64 *v2; // r14
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-60h] BYREF
  __int64 v14; // [rsp+28h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (__int64 *)((char *)this + 304);
  if ( !*((_QWORD *)this + 38) )
  {
    v14 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v16,
           &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        395LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)v4);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return v5;
    }
    v13 = 0LL;
    v6 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"consumers", 0xAu, 9u);
    v7 = v16;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"https://login.microsoft.com", 0x1Cu, 0x1Bu);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, v18, v7, &v13);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 401LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      goto LABEL_11;
    }
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v13,
            v2);
    v5 = v11;
    if ( v11 < 0 )
    {
      v9 = (unsigned int)v11;
      v10 = 404LL;
      goto LABEL_10;
    }
    if ( !*v2 )
    {
      v5 = -2147023692;
      v10 = 405LL;
      v9 = 2147943604LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  if ( *v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 8LL))(*v2);
  *a2 = (struct Windows::Security::Credentials::IWebAccountProvider *)*v2;
  return 0LL;
}
