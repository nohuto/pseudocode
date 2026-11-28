/*
 * XREFs of ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180034D08
 * Callers:
 *     ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0 (ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___.c)
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180017500 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z @ 0x1800188DC (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___ @ 0x18002F0F0 (ActivateExperienceWithPropertySetCore__lambda_7bec014655fe4d535cb5642aa7e0e9b0___.c)
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180260630 (-PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180271BC4 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478 (ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___.c)
 *     ?put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x18030EA20 (-put_AllowWin32Owner@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x18030EAD0 (-put_Centered@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z @ 0x18030EFE0 (-put_ViewVisibilitySetByCaller@ModalWindowExperienceOptions@@UEAAJE@Z.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x18038C730 (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 * Callees:
 *     ?_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyValue@Foundation@4@@Z @ 0x180034FB4 (-_SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAUIPropertyV.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BII@AA @ 0x18012FCE0 (--_9IPropertyValueStatics@Foundation@Windows@@$BII@AA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING__ *name,
        HRESULT (__fastcall *value)(Windows::Foundation::IPropertyValueStatics *this, unsigned __int8, IInspectable **),
        unsigned __int8 a4)
{
  signed int v7; // eax
  HRESULT ActivationFactory; // eax
  __int64 v9; // rdx
  int v10; // ebx
  HRESULT v11; // eax
  HRESULT v12; // eax
  Windows::Foundation::IPropertyValue *ptr; // rcx
  IInspectable *v14; // rcx
  Windows::Foundation::IPropertyValueStatics *v15; // rcx
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> propVal; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> propValInsp; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> propValFactory; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v20 = -2LL;
  propValFactory.ptr_ = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(RuntimeClass_Windows_Foundation_PropertyValue, 0x20u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    RaiseException(v7, 1u, 0, 0LL);
    JUMPOUT(0x18014750ELL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &propValFactory);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x49u,
      "internal\\shell\\inc\\propertysethelpers.h",
      ActivationFactory);
  }
  else
  {
    propValInsp.ptr_ = 0LL;
    LOBYTE(v9) = a4;
    v11 =  Windows::Foundation::IPropertyValueStatics::`vcall'{136,{flat}}(propValFactory.ptr_, v9, &propValInsp);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x4Bu, "internal\\shell\\inc\\propertysethelpers.h", v11);
    }
    else
    {
      propVal.ptr_ = 0LL;
      v12 = propValInsp.ptr_->QueryInterface(
              propValInsp.ptr_,
              &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
              (void **)&propVal);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x4Du, "internal\\shell\\inc\\propertysethelpers.h", v12);
      }
      else
      {
        v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetPropVal(this, name, propVal.ptr_);
        if ( v10 >= 0 )
          v10 = 0;
      }
      ptr = propVal.ptr_;
      if ( propVal.ptr_ )
      {
        propVal.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    v14 = propValInsp.ptr_;
    if ( propValInsp.ptr_ )
    {
      propValInsp.ptr_ = 0LL;
      v14->Release(v14);
    }
  }
  v15 = propValFactory.ptr_;
  if ( propValFactory.ptr_ )
  {
    propValFactory.ptr_ = 0LL;
    v15->Release(v15);
  }
  return (unsigned int)v10;
}
