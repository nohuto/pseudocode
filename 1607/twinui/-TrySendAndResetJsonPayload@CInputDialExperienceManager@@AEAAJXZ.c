/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1803A1DF4
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18039F8E0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180066170 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$?0V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$CMemString@UCMemString_PolicyCoTaskMem@@@@UDummy@Details@23@@Z @ 0x1802C5510 (--$-0V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C564 (--$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CC00 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1803A24CC (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x1803A250C (-IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x1803A25D0 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CJsonSerializerHelper **this)
{
  int IsPayloadPresent; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int Payload; // eax
  __int64 v7; // r8
  int v8; // eax
  struct Windows::Foundation::Collections::IPropertySet *v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  bool v12[8]; // [rsp+28h] [rbp-E0h] BYREF
  struct IPropertyStore *v13; // [rsp+30h] [rbp-D8h] BYREF
  CTaskWindow *v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h]
  HSTRING_HEADER v17; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING v18; // [rsp+80h] [rbp-88h]
  HSTRING_HEADER v19; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v20; // [rsp+A0h] [rbp-68h]
  HSTRING_HEADER v21; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-48h]
  _BYTE v23[320]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v14[1] = (CTaskWindow *)-2LL;
  v12[0] = 0;
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(this[50], v12);
  v3 = IsPayloadPresent;
  if ( IsPayloadPresent < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3DD,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)IsPayloadPresent);
    return v3;
  }
  if ( v12[0] )
  {
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::Start<>((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v23);
    v13 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v16,
           (__int64 *)&v13);
    v3 = v5;
    v16 = 0LL;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_18:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v23);
      return v3;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v14, v13);
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(this[50], (unsigned __int16 **)&hstringHeader);
    v3 = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EA,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)Payload);
LABEL_17:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v14);
      goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&hstringHeader);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)off_180628BF0);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)v14,
           v20,
           v7,
           v22);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3EF,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_16:
      v20 = 0LL;
      v22 = 0LL;
      goto LABEL_17;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&off_180628C48);
    v10 = CSingleViewShellExperience::Reactivate(
            (CSingleViewShellExperience *)(this + 15),
            v18,
            (struct Windows::Foundation::Collections::IPropertySet *)v13,
            v9);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 1012LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      v18 = 0LL;
      goto LABEL_16;
    }
    v10 = CJsonSerializerHelper::ResetPayload(this[50]);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 1015LL;
      goto LABEL_15;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v23);
    v18 = 0LL;
    v20 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)v23);
  }
  return 0LL;
}
