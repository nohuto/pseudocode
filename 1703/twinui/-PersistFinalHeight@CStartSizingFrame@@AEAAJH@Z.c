/*
 * XREFs of ?PersistFinalHeight@CStartSizingFrame@@AEAAJH@Z @ 0x1802794E4
 * Callers:
 *     ?HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x1801892B4 (-HandleExitSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x18027945C (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180279730 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile@@@w.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartSizingFrame::PersistFinalHeight(CStartSizingFrame *this, int finalHeight)
{
  unsigned int v3; // esi
  wil::ReportingKind v4; // edx
  bool v5; // cl
  unsigned __int64 v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  IInspectable *v11; // r8
  HRESULT v12; // eax
  Microsoft::WRL::Details::Dummy v13; // r8
  __int64 v14; // rax
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+40h] [rbp-40h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v20; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v19 = -2LL;
  v3 = MulDiv(finalHeight, 96, this->m_dpi);
  wil::Feature<__WilFeatureTraits_Feature_ConsumeUnifiedTileModelNonMobile>::ReportUsageToService(v5, v4, v6);
  if ( !this->m_isInitialized )
    return 0LL;
  valueSet.ptr_ = 0LL;
  v20.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v20,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v20.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&valueSet);
  v8 = v7;
  v20.hstr_ = 0LL;
  if ( v7 >= 0 )
  {
    helper.m_propSetInsp.ptr_ = valueSet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&helper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v20,
      (const wchar_t **)&StartExperienceEvents::Uint32Param_0,
      v9);
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
            &helper,
            *(HSTRING__ **)(v10 + 24),
            v11,
            v3);
    v8 = v12;
    v20.hstr_ = 0LL;
    if ( v12 >= 0 )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v20,
        (const wchar_t **)&StartExperienceEvents::WindowSizeChanged,
        v13);
      v15 = ExperienceManagerUtils::RaiseReactivatedEvent(
              this->m_view->_viewWrapper.ptr_,
              this->m_view->_reactivateCallingContext,
              this->m_view->_aumid.hstr_,
              this->m_view->_experience.hstr_,
              *(HSTRING *)(v14 + 24),
              valueSet.ptr_,
              0LL);
      v8 = v15;
      v20.hstr_ = 0LL;
      if ( v15 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x9Eu,
          "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
          v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x99u,
        "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
        v12);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&helper.m_propSetInsp);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x94u,
      "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&valueSet);
  return v8;
}
