/*
 * XREFs of ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180035074
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180048D60 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1803094C0 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x18030E340 (-get_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x18030E3F0 (-get_Centered@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 *     ?get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z @ 0x18030E970 (-get_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJA@AA @ 0x18012CF8C (--_9IPropertyValue@Foundation@Windows@@$BJA@AA.c)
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
  HRESULT v8; // eax
  __int64 v9; // r8
  IInspectable *ptr; // rcx
  ITaskService *v11; // rcx
  HRESULT v12; // eax
  Windows::Foundation::IPropertyValue *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITaskService> v18; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v19; // [rsp+68h] [rbp+38h] BYREF

  v18.ptr_ = value;
  v16 = -2LL;
  if ( !a4 )
  {
    v7 = -2147467261;
    wil::details::in1diag3::Return_Hr(retaddr, 0x25u, "internal\\onecoreshell\\inc\\propertysethelpers.h", -2147467261);
    return (unsigned int)v7;
  }
  propVal.ptr_ = 0LL;
  v18.ptr_ = 0LL;
  if ( this->m_propSetInsp.ptr_ )
  {
    v6 = this->m_propSetInsp.ptr_->QueryInterface(
           this->m_propSetInsp.ptr_,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           (void **)&v18);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x14u,
        "internal\\onecoreShell\\inc\\propertysethelpers.h",
        v6);
    else
      v7 = 0;
    if ( v7 >= 0 )
    {
      v19.ptr_ = 0LL;
      v7 = ((__int64 (__fastcall *)(ITaskService *, HSTRING__ *, Microsoft::WRL::ComPtr<IInspectable> *))v18.ptr_->Invoke)(
             v18.ptr_,
             name,
             &v19);
      if ( v7 >= 0 )
      {
        v8 = v19.ptr_->QueryInterface(v19.ptr_, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&propVal);
        v7 = v8;
        if ( v8 >= 0 )
        {
          ptr = v19.ptr_;
          if ( v19.ptr_ )
          {
            v19.ptr_ = 0LL;
            ptr->Release(ptr);
          }
          v11 = v18.ptr_;
          if ( v18.ptr_ )
          {
            v18.ptr_ = 0LL;
            v11->Release(v11);
          }
          v7 = 0;
          goto LABEL_13;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1Eu,
          "internal\\onecoreShell\\inc\\propertysethelpers.h",
          v8);
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v19);
    }
  }
  else
  {
    v7 = -2147467261;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_13:
  if ( v7 >= 0 )
  {
    v12 =  Windows::Foundation::IPropertyValue::`vcall'{144,{flat}}(propVal.ptr_, a4, v9);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28u,
        "internal\\onecoreshell\\inc\\propertysethelpers.h",
        v12);
    else
      v7 = 0;
  }
  v13 = propVal.ptr_;
  if ( propVal.ptr_ )
  {
    propVal.ptr_ = 0LL;
    v13->Release(v13);
  }
  return (unsigned int)v7;
}
