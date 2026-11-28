/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180181974
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801808C4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180020160 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$As@UIUriRuntimeClassFactory@Foundation@Windows@@@?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180087334 (--$As@UIUriRuntimeClassFactory@Foundation@Windows@@@-$ComPtr@UIUriEscapeStatics@Foundation@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180087984 (--$GetActivationFactory@V-$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Founda.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18015CD0C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Start@$$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x18017F2E8 (--$Start@$$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x18017FF78 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801855FC (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801857F0 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x180185C64 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rsi
  HSTRING_HEADER *v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rsi
  HSTRING_HEADER *v11; // rbx
  unsigned __int16 v12; // si
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v14; // rbx
  PCWSTR v15; // rax
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  __int64 v18; // rdx
  int v19; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v20; // rdx
  const unsigned __int16 *v21; // r8
  HSTRING v23; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v26; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  const WCHAR *v29; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v30[4]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-50h]
  _BYTE v33[320]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v30[3] = (unsigned __int16 *)-2LL;
  CorpDeviceManagementSettingsTelemetry::WebAuth::Start<>((struct wil::details::IFailureCallback *)v33, (char)a2);
  if ( a2 )
  {
    *((_QWORD *)this + 29) = GetForegroundWindow();
    v25 = 0LL;
    v26 = 0LL;
    memset(v30, 0, 24);
    v32 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>>(
           v32,
           &v25);
    v4 = v5;
    v32 = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        977LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v5);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_29;
    }
    string = 0LL;
    v23 = 0LL;
    v29 = (const WCHAR *)*((_QWORD *)this + 40);
    v6 = v25;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v29);
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v6 + 56LL))(
           v6,
           v7[1].Reserved.Reserved1,
           &string);
    v4 = v8;
    v32 = 0LL;
    if ( v8 < 0 )
    {
      v9 = 981LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v8);
LABEL_27:
      WindowsDeleteString(v23);
      v23 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_28;
    }
    v29 = (const WCHAR *)*((_QWORD *)this + 30);
    v10 = v25;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v29);
    WindowsDeleteString(v23);
    v23 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v10 + 56LL))(
           v10,
           v11[1].Reserved.Reserved1,
           &v23);
    v4 = v8;
    v32 = 0LL;
    if ( v8 < 0 )
    {
      v9 = 982LL;
      goto LABEL_15;
    }
    v12 = 63;
    if ( wcsrchr(a2, 0x3Fu) )
      v12 = 38;
    StringRawBuffer = WindowsGetStringRawBuffer(v23, 0LL);
    v14 = WindowsGetStringRawBuffer(v23, 0LL);
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v30,
           L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
           a2,
           v12,
           v15,
           v14,
           StringRawBuffer);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 990LL;
      goto LABEL_15;
    }
    v8 = Microsoft::WRL::ComPtr<Windows::Foundation::IUriEscapeStatics>::As<Windows::Foundation::IUriRuntimeClassFactory>(
           &v25,
           (__int64 *)&v26);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 992LL;
      goto LABEL_15;
    }
    v27 = 0LL;
    v28 = 2LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                           (STRSAFE_LPWSTR *)&hstringHeader,
                           v16);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        (SystemSettings::DataModel::CWebAuthHelper *)&v27,
        v26,
        v30[0]);
      ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                             &v27,
                             *((_QWORD *)this + 29),
                             v26,
                             v30[0],
                             *((_QWORD *)this + 40),
                             hstringHeader.Reserved.Reserved1,
                             12);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v19 = v28;
        *((_DWORD *)this + 56) = v28;
        if ( v19 )
        {
          *((_DWORD *)this + 126) = HIDWORD(v28);
          v4 = -2147467259;
          goto LABEL_26;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
        *((_QWORD *)this + 48) = -1LL;
        *((_QWORD *)this + 49) = -1LL;
        ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                               (SystemSettings::DataModel::CWebAuthHelper *)&v27,
                               v20,
                               v21,
                               (unsigned __int16 **)this + 47);
        v4 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v33, 0);
          v4 = 0;
          goto LABEL_26;
        }
        v18 = 1016LL;
      }
      else
      {
        v18 = 1010LL;
      }
    }
    else
    {
      v18 = 998LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v27);
    goto LABEL_27;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    972LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)0x80070057LL);
LABEL_29:
  CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v33);
  return v4;
}
