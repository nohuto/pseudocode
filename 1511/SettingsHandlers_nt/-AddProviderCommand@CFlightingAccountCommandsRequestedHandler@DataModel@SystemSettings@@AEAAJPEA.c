/*
 * XREFs of ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801BC874
 * Callers:
 *     ?Invoke@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@UEAAJPEAUIAccountsSettingsPane@ApplicationSettings@UI@Windows@@PEAUIAccountsSettingsPaneCommandsRequestedEventArgs@567@@Z @ 0x1801BCE30 (-Invoke@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@UEAAJPEAUIAccountsSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2F9C (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ?GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountProvider@Credentials@Security@Windows@@@Z @ 0x1801B5BA0 (-GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountPro.c)
 *     ??$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Z @ 0x1801BC108 (--$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountPro.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::AddProviderCommand(
        SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *this,
        struct Windows::UI::ApplicationSettings::IAccountsSettingsPaneCommandsRequestedEventArgs *a2)
{
  int MSAProvider; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  int v10; // eax
  __int64 v11; // rbx
  int ActivationFactory; // eax
  __int64 v13; // rsi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  __int64 v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  MSAProvider = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
                  v25,
                  &v23);
  v5 = MSAProvider;
  if ( MSAProvider >= 0 )
  {
    v7 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v8);
    MSAProvider = SystemSettings::DataModel::CPilotStateManagerSingleton::GetMSAProvider(
                    Instance,
                    (struct Windows::Security::Credentials::IWebAccountProvider **)this + 2);
    v5 = MSAProvider;
    if ( MSAProvider < 0 )
    {
      v6 = 241LL;
      goto LABEL_5;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingAccountProviderHandler,Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,HWND__ * &>(
            &v22,
            (_QWORD *)this + 3);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        244LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v10);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_23;
    }
    v21 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.ApplicationSettings.WebAccountProviderCommand",
      0x39u,
      0x38u);
    v11 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_d5658a1b_b176_4776_8469_a9d3ff0b3f59, &v21);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        247LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_22;
    }
    v20 = 0LL;
    v13 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, *v7, v22, &v20);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        252LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v14);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_21;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v15 = (*(__int64 (__fastcall **)(struct Windows::UI::ApplicationSettings::IAccountsSettingsPaneCommandsRequestedEventArgs *, __int64 *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v19);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 120LL))(v19);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v17 = v20;
        v20 = 0LL;
        v15 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 104LL))(v19, v17);
        v5 = v15;
        if ( v15 >= 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          goto LABEL_20;
        }
        v16 = 264LL;
      }
      else
      {
        v16 = 261LL;
      }
    }
    else
    {
      v16 = 257LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_19;
  }
  v6 = 238LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)(unsigned int)MSAProvider);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v5;
}
