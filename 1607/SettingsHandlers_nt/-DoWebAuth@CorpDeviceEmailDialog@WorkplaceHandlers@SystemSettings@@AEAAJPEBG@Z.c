/*
 * XREFs of ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AC8E0
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AB96C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x1801AA348 (--$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA-AV01@XZ.c)
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x1801AB0F0 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AEF58 (-Stop@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801B125C (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801B143C (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x1801B18CC (-GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory.c)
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
  unsigned __int16 v13; // r14
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v15; // rbx
  PCWSTR v16; // rax
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  __int64 v19; // rdx
  int v20; // eax
  struct Windows::Foundation::IUriRuntimeClassFactory *v21; // rdx
  const unsigned __int16 *v22; // r8
  HSTRING v24; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, struct Windows::Foundation::IUriRuntimeClassFactory **); // [rsp+58h] [rbp-B0h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *v27; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h]
  const WCHAR *v30; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v31[4]; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  _BYTE v34[320]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v31[3] = (unsigned __int16 *)-2LL;
  CorpDeviceManagementSettingsTelemetry::WebAuth::Start<>((CorpDeviceManagementSettingsTelemetry::WebAuth *)v34);
  if ( a2 )
  {
    *((_QWORD *)this + 31) = GetForegroundWindow();
    v26 = 0LL;
    v27 = 0LL;
    memset(v31, 0, 24);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    ActivationFactory = RoGetActivationFactory(v5, &GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v26);
    v4 = ActivationFactory;
    v33 = 0LL;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_29;
    }
    string = 0LL;
    v24 = 0LL;
    v30 = (const WCHAR *)*((_QWORD *)this + 42);
    v7 = (__int64)v26;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v30);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v7 + 56LL))(
           v7,
           v8[1].Reserved.Reserved1,
           &string);
    v4 = v9;
    v33 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 1003LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      WindowsDeleteString(v24);
      v24 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_28;
    }
    v30 = (const WCHAR *)*((_QWORD *)this + 32);
    v11 = (__int64)v26;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v30);
    WindowsDeleteString(v24);
    v24 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, PVOID, HSTRING *))(*(_QWORD *)v11 + 56LL))(
           v11,
           v12[1].Reserved.Reserved1,
           &v24);
    v4 = v9;
    v33 = 0LL;
    if ( v9 < 0 )
    {
      v10 = 1004LL;
      goto LABEL_15;
    }
    v13 = 63;
    if ( wcsrchr(a2, 0x3Fu) )
      v13 = 38;
    StringRawBuffer = WindowsGetStringRawBuffer(v24, 0LL);
    v15 = WindowsGetStringRawBuffer(v24, 0LL);
    v16 = WindowsGetStringRawBuffer(string, 0LL);
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v31,
           (size_t *)L"%ws%wcappru=%ws&login_hint=%ws&username=%ws",
           a2,
           v13,
           v16,
           v15,
           StringRawBuffer);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 1012LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v9 = (**v26)(v26, &GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v27);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 1014LL;
      goto LABEL_15;
    }
    v28 = 0LL;
    v29 = 2LL;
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
      SystemSettings::DataModel::CWebAuthHelper::AddUrlToIntranetZone(
        (SystemSettings::DataModel::CWebAuthHelper *)&v28,
        v27,
        v31[0]);
      ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
                             &v28,
                             *((_QWORD *)this + 31),
                             v27,
                             v31[0],
                             *((_QWORD *)this + 42),
                             hstringHeader.Reserved.Reserved1,
                             12);
      v4 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v20 = v29;
        *((_DWORD *)this + 60) = v29;
        if ( v20 )
        {
          *((_DWORD *)this + 130) = HIDWORD(v29);
          v4 = -2147467259;
          goto LABEL_26;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
        *((_QWORD *)this + 50) = -1LL;
        *((_QWORD *)this + 51) = -1LL;
        ResourceStringById = SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
                               (SystemSettings::DataModel::CWebAuthHelper *)&v28,
                               v21,
                               v22,
                               (unsigned __int16 **)this + 49);
        v4 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v34);
          v4 = 0;
          goto LABEL_26;
        }
        v19 = 1038LL;
      }
      else
      {
        v19 = 1032LL;
      }
    }
    else
    {
      v19 = 1020LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v28);
    goto LABEL_27;
  }
  v4 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E2,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)0x80070057LL);
LABEL_29:
  CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth((CorpDeviceManagementSettingsTelemetry::WebAuth *)v34);
  return v4;
}
