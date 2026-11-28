/*
 * XREFs of ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x180309338
 * Callers:
 *     _lambda_b16bdaa6914bf4860f83efdfd83d32c0_::operator() @ 0x180301BF8 (_lambda_b16bdaa6914bf4860f83efdfd83d32c0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800FF400 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ_JPEAPEAUIInspectable@@@Z1@Z @ 0x1802FFEB8 (--$_SetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IProperty.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_ActivateModalExperience(
        const EventRegistrationToken *experienceToken,
        const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *experienceActivationCall)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::Details::Dummy v6; // r8
  __int64 v7; // rax
  IInspectable *v8; // r8
  HRESULT v9; // eax
  std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *Impl; // rcx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> activationPropertySet; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v15[1] = -2LL;
  activationPropertySet.ptr_ = 0LL;
  v16.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v16,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v16.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&activationPropertySet);
  v5 = v4;
  v16.hstr_ = 0LL;
  if ( v4 >= 0 )
  {
    propertySetHelper.m_propSetInsp.ptr_ = activationPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propertySetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v16,
      (const wchar_t **)&c_ExperienceTokenPropertyKey,
      v6);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<__int64>(
           &propertySetHelper,
           *(HSTRING__ **)(v7 + 24),
           v8,
           experienceToken->value);
    v5 = v9;
    v16.hstr_ = 0LL;
    if ( v9 >= 0 )
    {
      v15[0] = activationPropertySet.ptr_;
      Impl = experienceActivationCall->_Impl;
      if ( !Impl )
        std::_Xbad_function_call();
      v11 = Impl->_Do_call(Impl, (Windows::Foundation::Collections::IPropertySet **)v15);
      v5 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x639u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x637u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propertySetHelper.m_propSetInsp);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x633u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activationPropertySet);
  return v5;
}
