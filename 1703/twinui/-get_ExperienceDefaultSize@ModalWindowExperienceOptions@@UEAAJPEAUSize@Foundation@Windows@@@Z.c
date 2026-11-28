/*
 * XREFs of ?get_ExperienceDefaultSize@ModalWindowExperienceOptions@@UEAAJPEAUSize@Foundation@Windows@@@Z @ 0x18030E4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z @ 0x18025F680 (--$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceOptions::get_ExperienceDefaultSize(
        ModalWindowExperienceOptions *this,
        Windows::Foundation::Size *value)
{
  Windows::Foundation::IPropertyValue *v3; // r8
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::ShellHelpers::PropertySetHelper modalWindowOptions; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  Windows::Internal::StringReference v9; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  modalWindowOptions.m_propSetInsp.ptr_ = this->m_modalWindowOptions.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&modalWindowOptions.m_propSetInsp);
  Windows::Internal::StringReference::_ConstructorHelper(&v9, ModalWindowExperienceOptions::c_ExperienceDefaultSize);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Size>(
         &modalWindowOptions,
         v9._hstring,
         v3,
         value);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x99u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&modalWindowOptions.m_propSetInsp);
  return v5;
}
