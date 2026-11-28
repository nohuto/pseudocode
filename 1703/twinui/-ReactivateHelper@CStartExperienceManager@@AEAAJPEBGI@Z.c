/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z @ 0x18001879C
 * Callers:
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x180018740 (-TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Inter.c)
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z @ 0x180260EB0 (-StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18000C8FC (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(
        CStartExperienceManager *this,
        wchar_t *eventName,
        unsigned int payload)
{
  HRESULT v5; // eax
  int v6; // ebx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  IInspectable *v9; // r8
  HRESULT v10; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v15; // [rsp+50h] [rbp-1h] BYREF
  wchar_t *strRef[2]; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+68h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  strRef[1] = (wchar_t *)-2LL;
  strRef[0] = eventName;
  helper.m_propSetInsp.ptr_ = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v17.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&helper);
  v6 = v5;
  v17.hstr_ = 0LL;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3ABu,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v5);
  }
  else
  {
    v15.ptr_ = helper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &StartExperienceEvents::Uint32Param, v7);
    v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
            *(HSTRING__ **)(v8 + 24),
            v9,
            payload);
    v6 = v10;
    v17.hstr_ = 0LL;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3ADu,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v10);
    }
    else
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const wchar_t *const *)strRef, v11);
      v6 = ExperienceManagerUtils::RaiseReactivatedEvent(
             this->_viewExperience._viewWrapper.ptr_,
             this->_viewExperience._reactivateCallingContext,
             this->_viewExperience._aumid.hstr_,
             this->_viewExperience._experience.hstr_,
             *(HSTRING__ **)(v12 + 24),
             (Windows::Foundation::Collections::IPropertySet *)helper.m_propSetInsp.ptr_,
             0LL);
      v17.hstr_ = 0LL;
      if ( v6 >= 0 )
        v6 = 0;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&helper);
  return (unsigned int)v6;
}
