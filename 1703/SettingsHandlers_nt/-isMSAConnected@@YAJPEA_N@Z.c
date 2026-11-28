/*
 * XREFs of ?isMSAConnected@@YAJPEA_N@Z @ 0x1801E8A44
 * Callers:
 *     ?get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8790 (-get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E87C0 (-get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8820 (-get_IsApplicable@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801E8850 (-get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801E88C0 (-get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801E88F0 (-get_IsEnabled@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8980 (-get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090E54 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090E98 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180091860 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9850 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801A2994 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall isMSAConnected(bool *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+28h] [rbp-19h] BYREF
  __int64 v10; // [rsp+30h] [rbp-11h] BYREF
  HSTRING string; // [rsp+38h] [rbp-9h] BYREF
  HSTRING v12; // [rsp+40h] [rbp-1h] BYREF
  __int64 v13; // [rsp+48h] [rbp+7h] BYREF
  __int64 v14; // [rsp+50h] [rbp+Fh] BYREF
  const WCHAR *v15[2]; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+27h] BYREF
  __int64 v17; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v15[1] = (const WCHAR *)-2LL;
  *a1 = 0;
  v15[0] = (const WCHAR *)L"https://login.windows.local";
  v10 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  string = 0LL;
  Windows::Internal::String::Initialize(&string, (const WCHAR *)L"consumers", 9u);
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
         v17,
         &v13);
  v3 = v2;
  v17 = 0LL;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_17;
  }
  v9 = 0LL;
  v4 = v13;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 88LL))(v4, v5[1].Reserved.Reserved1, &v9);
  v3 = v6;
  v17 = 0LL;
  if ( v6 >= 0 )
  {
    v6 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
           v9,
           &v10);
    v3 = v6;
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        v6 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
               &v10,
               &v14);
        v3 = v6;
        if ( v6 < 0 )
        {
          v7 = 75LL;
          goto LABEL_12;
        }
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 56LL))(v14, &v12);
        v3 = v6;
        if ( v6 < 0 )
        {
          v7 = 76LL;
          goto LABEL_12;
        }
        if ( Windows::Internal::operator==(&v12, &string) )
          *a1 = 1;
      }
      v3 = 0;
      goto LABEL_16;
    }
    v7 = 68LL;
  }
  else
  {
    v7 = 65LL;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)v6);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
LABEL_17:
  if ( string )
    WindowsDeleteString(string);
  if ( v12 )
    WindowsDeleteString(v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v3;
}
