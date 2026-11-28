/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801A7BBC
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801A6C14 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180051C10 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18007318C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x1801A5768 (--$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x1801A64A4 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AA010 (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801AC248 (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801AC2F8 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801AC508 (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int ActivationFactory; // eax
  __int64 v7; // rdi
  HSTRING_HEADER *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  HSTRING_HEADER *v12; // rbx
  bool v13; // di
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v15; // rbx
  PCWSTR v16; // rax
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  SystemSettings::DataModel::CWebAuthHelper *v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v22; // rdx
  const unsigned __int16 *v23; // r8
  HSTRING v25; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+58h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v28; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h]
  const WCHAR *v31; // [rsp+78h] [rbp-90h] BYREF
  const unsigned __int16 *v32[4]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h]
  _BYTE v35[320]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v32[3] = (const unsigned __int16 *)-2LL;
  CorpDeviceManagementSettingsTelemetry::WebAuth::Start<>((CorpDeviceManagementSettingsTelemetry::WebAuth *)v35);
  if ( a2 )
  {
    *((_QWORD *)this + 31) = GetForegroundWindow();
    v27 = 0LL;
    v28 = 0LL;
    memset(v32, 0, 24);
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    ActivationFactory = RoGetActivationFactory(v5, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v27);
    v4 = ActivationFactory;
    v34 = 0LL;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_27;
    }
    string = 0LL;
    v25 = 0LL;
    v31 = (const WCHAR *)*((_QWORD *)this + 42);
    v7 = (__int64)v27;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v31);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v8[1].Reserved.Reserved1,
           &string);
    v4 = v9;
    v34 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 1003LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v9);
LABEL_25:
      WindowsDeleteString(v25);
      v25 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_26;
    }
    v31 = (const WCHAR *)*((_QWORD *)this + 32);
    v11 = (__int64)v27;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v31);
    WindowsDeleteString(v25);
    v25 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v11 + 56LL))(
           v11,
           v12[1].Reserved.Reserved1,
           &v25);
    v4 = v9;
    v34 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 1004LL;
      goto LABEL_13;
    }
    v13 = wcsrchr(a2, 0x3Fu) != 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v25, 0LL);
    v15 = WindowsGetStringRawBuffer(v25, 0LL);
    v16 = WindowsGetStringRawBuffer(string, 0LL);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v32,
           (size_t *)L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
           a2,
           v13 ? 38 : 63,
           v16,
           v15,
           StringRawBuffer);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 1012LL;
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v9 = (**v27)(v27, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v28);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 1014LL;
      goto LABEL_13;
    }
    v29 = 0LL;
    v30 = 2LL;
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceRegistration_WebAuthTitle",
                           (STRSAFE_LPWSTR *)&hstringHeader,
                           v17);
    v4 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(v19, v28, v32[0]);
      ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                             &v29,
                             *((_QWORD *)this + 31),
                             v28,
                             v32[0],
                             *((_QWORD *)this + 42),
                             hstringHeader.Reserved.Reserved1,
                             12);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v21 = v30;
        *((_DWORD *)this + 60) = v30;
        if ( v21 )
        {
          *((_DWORD *)this + 130) = HIDWORD(v30);
          v4 = -2147467259;
          goto LABEL_24;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
        *((_QWORD *)this + 50) = -1LL;
        *((_QWORD *)this + 51) = -1LL;
        ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                               (SystemSettings::DataModel::CWebAuthHelper *)&v29,
                               v22,
                               v23,
                               (unsigned __int16 **)this + 49);
        v4 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v35);
          v4 = 0;
          goto LABEL_24;
        }
        v20 = 1038LL;
      }
      else
      {
        v20 = 1032LL;
      }
    }
    else
    {
      v20 = 1020LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v29);
    v29 = 0LL;
    goto LABEL_25;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)0x80070057LL);
LABEL_27:
  CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v35);
  return v4;
}
