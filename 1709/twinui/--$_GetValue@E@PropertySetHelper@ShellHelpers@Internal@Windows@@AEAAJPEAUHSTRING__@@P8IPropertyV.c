/*
 * XREFs of ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180099430
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802DDAB8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJA@AA @ 0x1800FF94C (--_9IPropertyValue@Foundation@Windows@@$BJA@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        ITaskService *value,
        unsigned __int8 *a4)
{
  HRESULT v6; // eax
  int v7; // ebx
  Windows::Foundation::IPropertyValue *v8; // rcx
  HRESULT v10; // eax
  IInspectable *ptr; // rcx
  ITaskService *v12; // rcx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v18; // [rsp+68h] [rbp+38h] BYREF

  v17.ptr_ = value;
  v15 = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "internal\\onecoreshell\\inc\\propertysethelpers.h", -2147467261);
    return (unsigned int)v7;
  }
  propVal.ptr_ = 0LL;
  v17.ptr_ = 0LL;
  if ( !this->m_propSetInsp.ptr_ )
  {
    v7 = -2147467261;
    goto LABEL_6;
  }
  v6 = this->m_propSetInsp.ptr_->QueryInterface(
         this->m_propSetInsp.ptr_,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         (void **)&v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1Bu,
      "internal\\onecoreShell\\inc\\propertysethelpers.h",
      v6);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( v7 < 0 )
      goto LABEL_7;
    goto LABEL_15;
  }
  v18.ptr_ = 0LL;
  v7 = ((__int64 (__fastcall *)(ITaskService *, HSTRING__ *, Microsoft::WRL::ComPtr<IInspectable> *))v17.ptr_->Invoke)(
         v17.ptr_,
         name,
         &v18);
  if ( v7 < 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v18);
    goto LABEL_6;
  }
  v10 = v18.ptr_->QueryInterface(v18.ptr_, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&propVal);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x25u,
      "internal\\onecoreShell\\inc\\propertysethelpers.h",
      v10);
    goto LABEL_5;
  }
  ptr = v18.ptr_;
  if ( v18.ptr_ )
  {
    v18.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v12 = v17.ptr_;
  if ( v17.ptr_ )
  {
    v17.ptr_ = 0LL;
    v12->Release(v12);
  }
LABEL_15:
  v13 =  Windows::Foundation::IPropertyValue::`vcall'{144,{flat}}(propVal.ptr_, a4);
  v7 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Fu,
      "internal\\onecoreshell\\inc\\propertysethelpers.h",
      v13);
  else
    v7 = 0;
LABEL_7:
  v8 = propVal.ptr_;
  if ( propVal.ptr_ )
  {
    propVal.ptr_ = 0LL;
    v8->Release(v8);
  }
  return (unsigned int)v7;
}
