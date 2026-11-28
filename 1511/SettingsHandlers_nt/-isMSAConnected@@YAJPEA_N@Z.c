/*
 * XREFs of ?isMSAConnected@@YAJPEA_N@Z @ 0x180206890
 * Callers:
 *     ?get_IsApplicable@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180206680 (-get_IsApplicable@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802066B0 (-get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802066F0 (-get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x180206760 (-get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1802067E0 (-get_IsApplicable@MsaLoginLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180206820 (-get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800C2E84 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180166FA0 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B2B2C (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2F9C (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall isMSAConnected(bool *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rsi
  HSTRING_HEADER *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+28h] [rbp-29h] BYREF
  __int64 v10; // [rsp+30h] [rbp-21h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-19h] BYREF
  HSTRING v12; // [rsp+40h] [rbp-11h] BYREF
  HSTRING v13; // [rsp+48h] [rbp-9h] BYREF
  __int64 v14; // [rsp+50h] [rbp-1h] BYREF
  const WCHAR *v15[2]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15[1] = (const WCHAR *)-2LL;
  *a1 = 0;
  v15[0] = (const WCHAR *)L"https://login.windows.local";
  v11 = 0LL;
  v9 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::String::Initialize(&v13, L"consumers", 9u);
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
    0x46u,
    0x45u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
         v17,
         &v14);
  v3 = v2;
  v17 = 0LL;
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v4 = v14;
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 88LL))(
           v4,
           v5[1].Reserved.Reserved1,
           &v10);
    v3 = v6;
    v17 = 0LL;
    if ( v6 >= 0 )
    {
      v6 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
             v10,
             (__int64 *)&v11);
      v3 = v6;
      if ( v6 >= 0 )
      {
        if ( v11 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v6 = (**v11)(v11, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v9);
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 74LL;
            goto LABEL_12;
          }
          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &v12);
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 75LL;
            goto LABEL_12;
          }
          if ( Windows::Internal::operator==(&v12, &v13) )
            *a1 = 1;
        }
        v3 = 0;
        goto LABEL_16;
      }
      v7 = 67LL;
    }
    else
    {
      v7 = 64LL;
    }
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v6);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    60LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
    (const char *)(unsigned int)v2);
LABEL_17:
  Windows::Internal::String::~String(&v13);
  Windows::Internal::String::~String(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v3;
}
