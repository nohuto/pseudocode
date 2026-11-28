/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1802A120C
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18029DD40 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ @ 0x18029DE10 (-AnimateOut@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18029DE80 (-AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x18029DEF0 (-CancelAnimation@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ @ 0x18029E0C0 (-ClearMenu@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18029F6D0 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x1802A0880 (-SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18029CAAC (--$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x18029D040 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D85C (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(
        CInputDialExperienceManager *this,
        wchar_t *szEventName,
        unsigned int value)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  IInspectable *v9; // r8
  HRESULT v10; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  unsigned int v12; // edx
  __int64 v13; // rax
  HRESULT v14; // edx
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v17; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t *strRef[2]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v19; // [rsp+68h] [rbp-A0h] BYREF
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> v20; // [rsp+88h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F0h] [rbp+E8h]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = szEventName;
  InputDial::InputDialTelemetry::SendReactivateEventActivity::Start<>(
    (InputDial::InputDialTelemetry::SendReactivateEventActivity *)&v20,
    (__int64)szEventName,
    value);
  propertySetHelper.m_propSetInsp.ptr_ = 0LL;
  v19.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v19,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v19.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v6 = v5;
  v19.hstr_ = 0LL;
  if ( v5 >= 0 )
  {
    v17.ptr_ = propertySetHelper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v19,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v7);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
            *(HSTRING__ **)(v8 + 24),
            v9,
            value);
    v6 = v10;
    v19.hstr_ = 0LL;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const wchar_t **)strRef, v11);
      v10 = ExperienceManagerUtils::RaiseReactivatedEvent(
              this->_viewExperience._viewWrapper.ptr_,
              this->_viewExperience._reactivateCallingContext,
              this->_viewExperience._aumid.hstr_,
              this->_viewExperience._experience.hstr_,
              *(HSTRING *)(v13 + 24),
              (Windows::Foundation::Collections::IPropertySet *)propertySetHelper.m_propSetInsp.ptr_,
              0LL);
      v6 = v10;
      v19.hstr_ = 0LL;
      if ( v10 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v20, v14);
        v6 = 0;
        goto LABEL_9;
      }
      v12 = 1106;
    }
    else
    {
      v12 = 1104;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v10);
LABEL_9:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v17);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x44Cu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)&v20);
  return v6;
}
