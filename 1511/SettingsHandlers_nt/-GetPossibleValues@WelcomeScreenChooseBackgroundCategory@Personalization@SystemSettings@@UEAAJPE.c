/*
 * XREFs of ?GetPossibleValues@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180172100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues(
        SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *this,
        struct IInspectable **a2)
{
  unsigned int v3; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // r15
  SystemSettings::DataModel **v8; // r12
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  unsigned int v11; // esi
  HSTRING v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  const char *v17; // [rsp+28h] [rbp-18h]
  __int64 v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v20; // [rsp+88h] [rbp+48h] BYREF
  HSTRING string; // [rsp+90h] [rbp+50h] BYREF
  struct IInspectable *v22; // [rsp+98h] [rbp+58h] BYREF

  v18[1] = -2LL;
  v3 = 0;
  if ( !a2 )
  {
    v20 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
      (enum Microsoft::PPI::Tracing::FailureType *)0x80070057LL,
      "ppValue ==> ((HRESULT)0x80070057L)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(67) : SystemSettings:"
      ":Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
      MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x43,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)0x80070057LL,
      (int)MultiByteStr,
      v17);
    return 2147942487LL;
  }
  *a2 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v18);
  v18[0] = 0LL;
  v5 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5
    || (v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5),
        (v7 = v6) == 0) )
  {
    v20 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
      (enum Microsoft::PPI::Tracing::FailureType *)0x8007000ELL,
      "AgileObservableVector<IInspectable*>::Make(&possibleValues)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(71) : SystemSettings:"
      ":Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
      MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)0x8007000ELL,
      (int)MultiByteStr,
      v17);
    v3 = -2147024882;
    goto LABEL_18;
  }
  v18[0] = v6;
  v8 = (SystemSettings::DataModel **)off_1803187C8;
  do
  {
    v22 = 0LL;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v8, &string, v9);
    v11 = ResourceStringById;
    v12 = string;
    if ( ResourceStringById < 0 )
    {
      v20 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ResourceStringById,
        "GetResourceStringById(c_welcomeBackgroundCategoryInfo[i].descriptionResource, resourceString.GetAddressOf())",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(77) : SystemSetting"
        "s::Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
        MultiByteStr);
      v16 = 77LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v12, &v22);
    v11 = v13;
    if ( v13 < 0 )
    {
      v20 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v13,
        "PropValueHelper::CreateString(resourceString.Get(), &propValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(78) : SystemSetting"
        "s::Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
        MultiByteStr);
      v16 = 78LL;
      goto LABEL_15;
    }
    v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v7,
            0,
            (__int64)v22,
            1);
    v11 = v14;
    if ( v14 < 0 )
    {
      v20 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v14,
        "possibleValues->Append(propValue.Get())",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(79) : SystemSetting"
        "s::Personalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
        MultiByteStr);
      v16 = 79LL;
LABEL_15:
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)v16,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v11,
        (int)MultiByteStr,
        v17);
      WindowsDeleteString(v12);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_16;
    }
    WindowsDeleteString(v12);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v8 += 3;
  }
  while ( (__int64)v8 < (__int64)L"SystemSettings_Personalize_Welcome_Background_Category1" );
  v15 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
          v7,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v11 = v15;
  if ( v15 >= 0 )
    goto LABEL_18;
  v20 = 1;
  CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
    (const enum Microsoft::PPI::Tracing::FailureType *)&v20,
    (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v15,
    "possibleValues.CopyTo(ppValue)",
    "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(82) : SystemSettings::P"
    "ersonalization::WelcomeScreenChooseBackgroundCategory::GetPossibleValues",
    MultiByteStr);
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    (void *)0x52,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
    (const char *)v11,
    (int)MultiByteStr,
    v17);
LABEL_16:
  v3 = v11;
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v18);
  return v3;
}
