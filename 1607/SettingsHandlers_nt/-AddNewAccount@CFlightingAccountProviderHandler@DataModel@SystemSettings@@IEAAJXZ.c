/*
 * XREFs of ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801E6F94
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801E7C60 (-Run@-$CTaskWrapper@V_lambda_6b6f2d4257e41161f28c8da14122d817_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006A0CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D714 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D750 (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18007DE3C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092CE8 (--$As@UIWebAccount2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccount@Credentials@Security@Wi.c)
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180092D70 (--$As@UIWebAuthenticationCoreManagerInterop@@@-$ComPtr@UIWebAuthenticationCoreManagerStatics@Cor.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E0BF0 (-ExecuteAdminFlowString@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@PEBGW4FlightingTel.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E2F28 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E3304 (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??R?$ScopeExitFn@V_lambda_a54b67c3b9003536b17416d6bac267a1_@@@details@wil@@QEAAXXZ @ 0x1801E6E0C (--R-$ScopeExitFn@V_lambda_a54b67c3b9003536b17416d6bac267a1_@@@details@wil@@QEAAXXZ.c)
 *     ?ExtractWebAccountFromTokenResult@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUIWebAccount@Credentials@89@@Z @ 0x1801E7744 (-ExtractWebAccountFromTokenResult@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountProviderHandler::AddNewAccount(
        SystemSettings::DataModel::CFlightingAccountProviderHandler *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  HRESULT v14; // edx
  __int64 v15; // r8
  __int64 v16; // rdi
  SystemSettings::DataModel::CFlightingAccountProviderHandler *v17; // rcx
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v27; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v28; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v29; // rax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v30; // rcx
  char *v32; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Security::Credentials::IWebAccount *v33; // [rsp+50h] [rbp-B8h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v34; // [rsp+58h] [rbp-B0h] BYREF
  int v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h] BYREF
  __int64 v40; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v41; // [rsp+90h] [rbp-78h] BYREF
  __int64 v42; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v43[3]; // [rsp+A0h] [rbp-68h] BYREF
  const WCHAR *Reserved1; // [rsp+B8h] [rbp-50h] BYREF
  char **v45; // [rsp+C0h] [rbp-48h] BYREF
  char v46; // [rsp+C8h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-20h]
  HSTRING_HEADER v49; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v50; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v46 = 1;
  LODWORD(v32) = 0;
  v42 = 0LL;
  v45 = &v32;
  v48 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
    0x39u,
    0x38u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
         v48,
         &v42);
  LODWORD(v32) = v2;
  v3 = v2;
  if ( v2 >= 0 )
  {
    memset(v43, 0, sizeof(v43));
    LODWORD(v32) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                     (__int64)v43,
                     HKEY_LOCAL_MACHINE,
                     (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightSettings",
                     (__int64)L"DomainFilter");
    if ( (int)v32 < 0 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v43,
             (char *)L"https://insiderservice.microsoft.com/FlightingService.svc",
             0xFFFFFFFFFFFFFFFFuLL);
      LODWORD(v32) = v4;
      v3 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
          (const char *)(unsigned int)v4);
LABEL_45:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
        goto LABEL_46;
      }
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&hstringHeader,
           (size_t *)L"service::%s::%s",
           v43[0],
           L"MBI_SSL");
    LODWORD(v32) = v5;
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v5);
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      goto LABEL_45;
    }
    v41 = 0LL;
    v6 = Windows::Internal::String::Initialize(&v41, L"none", 4u);
    LODWORD(v32) = v6;
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v6);
LABEL_43:
      Windows::Internal::String::~String(&v41);
      goto LABEL_44;
    }
    v7 = v42;
    Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v36 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v49, &Reserved1);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, HSTRING, int, __int64 *))(*(_QWORD *)v7 + 56LL))(
           v7,
           *((_QWORD *)this + 2),
           v8[1].Reserved.Reserved1,
           v41,
           1,
           &v36);
    LODWORD(v32) = v9;
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v9);
LABEL_42:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      goto LABEL_43;
    }
    v40 = 0LL;
    v50 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v49,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
            v50,
            &v40);
    LODWORD(v32) = v10;
    v3 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v10);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
      goto LABEL_42;
    }
    v39 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
            &v40,
            &v39);
    LODWORD(v32) = v11;
    v3 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v11);
LABEL_40:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_41;
    }
    v12 = v39;
    *(_QWORD *)v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v12 + 48LL))(
            v12,
            *((_QWORD *)this + 3),
            v36,
            &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
            v35);
    LODWORD(v32) = v13;
    v3 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v13);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      goto LABEL_40;
    }
    v16 = *(_QWORD *)v35;
    v34 = 0LL;
    v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
           *(__int64 *)v35,
           v14,
           v15);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*(_QWORD *)v16 + 64LL))(
             v16,
             &v34);
    LODWORD(v32) = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_37;
    }
    v33 = 0LL;
    v18 = SystemSettings::DataModel::CFlightingAccountProviderHandler::ExtractWebAccountFromTokenResult(v17, v34, &v33);
    LODWORD(v32) = v18;
    v3 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 121LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)v19);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_37:
      v30 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      goto LABEL_39;
    }
    if ( !v33 )
    {
      v3 = -2147023579;
      v20 = 122LL;
      v19 = 2147943717LL;
      goto LABEL_26;
    }
    v38 = 0LL;
    v21 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
            &v33,
            &v38);
    LODWORD(v32) = v21;
    v3 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
        (const char *)(unsigned int)v21);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      goto LABEL_36;
    }
    string = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 48LL))(v38, &string);
    LODWORD(v32) = v22;
    v3 = v22;
    if ( v22 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::DataModel::ExecuteAdminFlowString(0, (__int64)StringRawBuffer, 2);
      Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
      SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(Instance);
      v28 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v27);
      LODWORD(v32) = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v28);
      v29 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
      SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(v29);
      v3 = (int)v32;
      if ( (int)v32 >= 0 )
      {
LABEL_34:
        Windows::Internal::String::~String(&string);
        goto LABEL_35;
      }
      v23 = (unsigned int)v32;
      v24 = 139LL;
    }
    else
    {
      v23 = (unsigned int)v22;
      v24 = 130LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)v23);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
    (const char *)(unsigned int)v2);
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  wil::details::ScopeExitFn<_lambda_a54b67c3b9003536b17416d6bac267a1_>::operator()((__int64 *)&v45);
  return (unsigned int)v3;
}
