/*
 * XREFs of ?put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x18030EFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180034D08 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceOptions::put_ViewVisibilitySetByCaller(
        ModalWindowExperienceOptions *this,
        unsigned __int8 value)
{
  HRESULT (__fastcall *v3)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::Internal::ShellHelpers::PropertySetHelper modalWindowOptions; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h]
  Windows::Internal::StringReference v9; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v8 = -2LL;
  modalWindowOptions.m_propSetInsp.ptr_ = this->m_modalWindowOptions.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&modalWindowOptions.m_propSetInsp);
  Windows::Internal::StringReference::_ConstructorHelper(&v9, ModalWindowExperienceOptions::c_ViewVisibilitySetByCaller);
  v4 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
         &modalWindowOptions,
         v9._hstring,
         v3,
         value);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC5u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      v4);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&modalWindowOptions.m_propSetInsp);
  return v5;
}
