/*
 * XREFs of ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801E74C4
 * Callers:
 *     ?Invoke@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@UEAAJPEAUIAccountsSettingsPane@ApplicationSettings@UI@Windows@@PEAUIAccountsSettingsPaneCommandsRequestedEventArgs@567@@Z @ 0x1801E79F0 (-Invoke@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@UEAAJPEAUIAccountsSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D714 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountProvider@Credentials@Security@Windows@@@Z @ 0x1801E0E58 (-GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountPro.c)
 *     ??$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@AEAPEAUHWND__@@@Z @ 0x1801E6CC0 (--$MakeAndInitialize@VCFlightingAccountProviderHandler@DataModel@SystemSettings@@UIWebAccountPro.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::AddProviderCommand(
        SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *this,
        struct Windows::UI::ApplicationSettings::IAccountsSettingsPaneCommandsRequestedEventArgs *a2)
{
  int MSAProvider; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _RTL_CRITICAL_SECTION *v7; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  int v9; // eax
  __int64 v10; // rbx
  int ActivationFactory; // eax
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v22 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  MSAProvider = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
                  v24,
                  &v22);
  v5 = MSAProvider;
  if ( MSAProvider >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v7);
    MSAProvider = SystemSettings::DataModel::CPilotStateManagerSingleton::GetMSAProvider(
                    Instance,
                    (struct Windows::Security::Credentials::IWebAccountProvider **)this + 2);
    v5 = MSAProvider;
    if ( MSAProvider < 0 )
    {
      v6 = 236LL;
      goto LABEL_5;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CFlightingAccountProviderHandler,Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,HWND__ * &>(
           &v21,
           (_QWORD *)this + 3);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_23;
    }
    v20 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.ApplicationSettings.WebAccountProviderCommand",
      0x39u,
      0x38u);
    v10 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ActivationFactory = RoGetActivationFactory(v10, &GUID_d5658a1b_b176_4776_8469_a9d3ff0b3f59, &v20);
    v5 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_22;
    }
    v19 = 0LL;
    v12 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            *((_QWORD *)this + 2),
            v21,
            &v19);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v13);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_21;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v14 = (*(__int64 (__fastcall **)(struct Windows::UI::ApplicationSettings::IAccountsSettingsPaneCommandsRequestedEventArgs *, __int64 *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v18);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 120LL))(v18);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v16 = v19;
        v19 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 104LL))(v18, v16);
        v5 = v14;
        if ( v14 >= 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          goto LABEL_20;
        }
        v15 = 259LL;
      }
      else
      {
        v15 = 256LL;
      }
    }
    else
    {
      v15 = 252LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_19;
  }
  v6 = 233LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)(unsigned int)MSAProvider);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v5;
}
