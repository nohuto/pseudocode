/*
 * XREFs of ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z @ 0x18001E5F8
 * Callers:
 *     ?AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z @ 0x18001EA20 (-AddCustomMenuItemWithGlyph@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@111I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x18000C820 (--$_SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::SendFontFilePath(
        CInputDialExperienceManager *this,
        wchar_t *fontFilePath)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  Microsoft::WRL::Details::Dummy v5; // r8
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  IInspectable *v8; // r8
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  unsigned int v12; // edx
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v15; // [rsp+50h] [rbp-11h] BYREF
  wchar_t *strRef[2]; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+68h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+88h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = fontFilePath;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x402u,
    "SendFontFilePath: fontFilePath=%ws",
    fontFilePath);
  propertySetHelper.m_propSetInsp.ptr_ = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v17.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySetHelper);
  v4 = v3;
  v17.hstr_ = 0LL;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x405u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
    goto LABEL_7;
  }
  v15.ptr_ = propertySetHelper.m_propSetInsp.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t *const *)strRef, v5);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &InputDialExperienceEvents::CopyFontFile_Param, v6);
  v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<HSTRING__ *>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
         *(HSTRING__ **)(v7 + 24),
         v8,
         v18.hstr_);
  v4 = v9;
  v17.hstr_ = 0LL;
  if ( v9 < 0 )
  {
    v12 = 1034;
  }
  else
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &InputDialExperienceEvents::CopyFontFile, v10);
    v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
           this->_viewExperience._viewWrapper.ptr_,
           this->_viewExperience._reactivateCallingContext,
           this->_viewExperience._aumid.hstr_,
           this->_viewExperience._experience.hstr_,
           *(HSTRING *)(v11 + 24),
           (Windows::Foundation::Collections::IPropertySet *)propertySetHelper.m_propSetInsp.ptr_,
           0LL);
    v4 = v9;
    v17.hstr_ = 0LL;
    if ( v9 >= 0 )
    {
      v4 = 0;
      goto LABEL_6;
    }
    v12 = 1037;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v9);
LABEL_6:
  v18.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySetHelper);
  return v4;
}
