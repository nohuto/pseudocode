/*
 * XREFs of ?get_ExperienceTitle@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18003536C (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x18012FCB0 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceOptions::get_ExperienceTitle(
        ModalWindowExperienceOptions *this,
        HSTRING__ **value)
{
  HSTRING__ *hstring; // rbx
  HRESULT PropVal; // ebx
  HRESULT v4; // eax
  Microsoft::WRL::ComPtr<ITaskService> v6; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper modalWindowOptions; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  Windows::Internal::StringReference v9; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v8 = -2LL;
  *value = 0LL;
  modalWindowOptions.m_propSetInsp.ptr_ = this->m_modalWindowOptions.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&modalWindowOptions.m_propSetInsp);
  Windows::Internal::StringReference::_ConstructorHelper(&v9, ModalWindowExperienceOptions::c_ExperienceTitle);
  hstring = v9._hstring;
  v6.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              &modalWindowOptions,
              hstring,
              (Windows::Foundation::IPropertyValue **)&v6);
  if ( PropVal < 0 )
    goto LABEL_2;
  v4 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v6.ptr_);
  PropVal = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v4);
LABEL_2:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  PropVal = 0;
LABEL_6:
  if ( PropVal < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB2u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp",
      PropVal);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&modalWindowOptions.m_propSetInsp);
  return (unsigned int)PropVal;
}
