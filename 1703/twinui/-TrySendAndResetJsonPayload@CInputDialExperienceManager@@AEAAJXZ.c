/*
 * XREFs of ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A28E0
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802A03C0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18000C820 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CA7C (--$Start@$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D834 (--1SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18029E314 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1802A83EC (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 *     ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x1802A8424 (-IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QEAAJXZ @ 0x1802A84E0 (-ResetPayload@CJsonSerializerHelper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CInputDialExperienceManager::TrySendAndResetJsonPayload(CInputDialExperienceManager *this)
{
  HRESULT IsPayloadPresent; // ebx
  unsigned int v3; // edx
  __int64 v5; // rdx
  bool v6; // r8
  HRESULT v7; // eax
  HRESULT Payload; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  Microsoft::WRL::Details::Dummy v10; // r8
  IInspectable *v11; // r8
  HRESULT v12; // eax
  Microsoft::WRL::Details::Dummy v13; // r8
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRESULT v16; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v19; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spJsonPayload; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-90h]
  Microsoft::WRL::Wrappers::HStringReference eventName; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HStringReference propertyName; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HStringReference propertyVal; // [rsp+C0h] [rbp-48h] BYREF
  InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity activity; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+240h] [rbp+138h]

  spJsonPayload._pszStringData = (wchar_t *)-2LL;
  LOBYTE(valueSet.ptr_) = 0;
  IsPayloadPresent = CInputDialExperienceManager::EnsureWinRTStatics(this);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1123;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      IsPayloadPresent);
    return (unsigned int)IsPayloadPresent;
  }
  IsPayloadPresent = CJsonSerializerHelper::IsPayloadPresent(this->_jsonSerializer._Myptr, (bool *)&valueSet);
  if ( IsPayloadPresent < 0 )
  {
    v3 = 1125;
    goto LABEL_3;
  }
  if ( LOBYTE(valueSet.ptr_) )
  {
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::Start<>(
      (InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder,
      v5,
      v6);
    propertySetHelper.m_propSetInsp.ptr_ = 0LL;
    eventName.header_.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spJsonPayload._cchStringData,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           (HSTRING__ *)eventName.header_.Reserved.Reserved1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
    IsPayloadPresent = v7;
    eventName.header_.Reserved.Reserved1 = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x46Cu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v7);
LABEL_21:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
      InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder);
      return (unsigned int)IsPayloadPresent;
    }
    v19.ptr_ = propertySetHelper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    spJsonPayload._cchStringData = 0LL;
    spJsonPayload._cchStringDataCapacity = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
    spJsonPayload._cchStringDataCapacity = -1LL;
    v21 = -1LL;
    Payload = CJsonSerializerHelper::GetPayload(this->_jsonSerializer._Myptr, (wchar_t **)&spJsonPayload._cchStringData);
    IsPayloadPresent = Payload;
    if ( Payload < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x472u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        Payload);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
      goto LABEL_21;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&propertyVal.header_.Reserved.Reserved2[8],
      (const wchar_t **)&spJsonPayload._cchStringData,
      v9);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&propertyName.header_.Reserved.Reserved2[8],
      (const wchar_t **)&InputDialExperienceEvents::JsonPayload_Param,
      v10);
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v19,
            (HSTRING__ *)propertyVal.header_.Reserved.Reserved1,
            v11,
            (HSTRING__ *)activity.__vftable);
    IsPayloadPresent = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x477u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v12);
LABEL_19:
      propertyVal.header_.Reserved.Reserved1 = 0LL;
      activity.__vftable = 0LL;
      goto LABEL_20;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&eventName.header_.Reserved.Reserved2[8],
      (const wchar_t **)&InputDialExperienceEvents::JsonContainer,
      v13);
    v14 = ExperienceManagerUtils::RaiseReactivatedEvent(
            this->_viewExperience._viewWrapper.ptr_,
            this->_viewExperience._reactivateCallingContext,
            this->_viewExperience._aumid.hstr_,
            this->_viewExperience._experience.hstr_,
            (HSTRING)propertyName.header_.Reserved.Reserved1,
            (Windows::Foundation::Collections::IPropertySet *)propertySetHelper.m_propSetInsp.ptr_,
            0LL);
    IsPayloadPresent = v14;
    if ( v14 < 0 )
    {
      v15 = 1148;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v14);
      propertyName.header_.Reserved.Reserved1 = 0LL;
      goto LABEL_19;
    }
    v14 = CJsonSerializerHelper::ResetPayload(this->_jsonSerializer._Myptr);
    IsPayloadPresent = v14;
    if ( v14 < 0 )
    {
      v15 = 1151;
      goto LABEL_18;
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      v16);
    propertyName.header_.Reserved.Reserved1 = 0LL;
    propertyVal.header_.Reserved.Reserved1 = 0LL;
    activity.__vftable = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spJsonPayload._cchStringData);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
    InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity::~SendAndResetJsonPayloadActivity((InputDial::InputDialTelemetry::SendAndResetJsonPayloadActivity *)&activity.m_callbackHolder);
  }
  return 0LL;
}
