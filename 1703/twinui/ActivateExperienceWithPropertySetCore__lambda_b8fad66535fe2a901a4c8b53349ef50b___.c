/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b___ @ 0x18027D478
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18030A0A0 (std--_Func_impl_std--_Callable_obj__lambda_110f9d3f191f1198bff3cdfb653b8abe__0__std_ea_18030A0A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x18002F660 (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180030888 (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z @ 0x180030968 (-InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAU.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180034BE8 (-InternalAddRef@-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180034D08 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180052F90 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_b8fad66535fe2a901a4c8b53349ef50b_::operator() @ 0x18027D73C (_lambda_b8fad66535fe2a901a4c8b53349ef50b_--operator().c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_b8fad66535fe2a901a4c8b53349ef50b_(
        ICallingProcessInfo *experienceId,
        Windows::Foundation::Collections::IPropertySet *inputPropertySet,
        ActivateApplicationForExperienceOptions activationCallback,
        IApplicationActivationManagerPriv *a4)
{
  Windows::Foundation::Collections::IPropertySet *ptr; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::Details::Dummy v9; // r8
  __int64 v10; // rax
  HRESULT (__fastcall *v11)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v12; // eax
  CImmersiveWindowFactory *v13; // rdi
  HRESULT inserted; // eax
  HRESULT ActivationManagerAndSetProperties; // eax
  HRESULT v16; // eax
  HRESULT v17; // esi
  __int64 (__fastcall *Release)(CImmersiveWindowFactory *); // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v25 = -2LL;
  propertySet.ptr_ = inputPropertySet;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::InternalAddRef(&propertySet);
  ptr = propertySet.ptr_;
  if ( !propertySet.ptr_ )
  {
    v26.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v26,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v26.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySet);
    v8 = v7;
    v26.hstr_ = 0LL;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x67u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v7);
      goto LABEL_25;
    }
    ptr = propertySet.ptr_;
  }
  helper.m_propSetInsp.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&helper.m_propSetInsp);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v26,
    (const wchar_t **)&c_AllowWindowReusePropertyKey,
    v9);
  v12 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          &helper,
          *(HSTRING__ **)(v10 + 24),
          v11,
          0);
  v8 = v12;
  v26.hstr_ = 0LL;
  if ( v12 >= 0 )
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&windowFactory);
    v13 = windowFactory.ptr_;
    if ( windowFactory.ptr_ )
    {
      windowFactory.ptr_->_fAllowReuse = 0;
      serializedProperties.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
      inserted = InsertExperienceIdAndSerialize(
                   (Windows::Storage::Streams::IBuffer *)propertySet.ptr_,
                   experienceId,
                   &serializedProperties.ptr_);
      v8 = inserted;
      if ( inserted >= 0 )
      {
        activationManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              serializedProperties.ptr_,
                                              &activationManager.ptr_);
        v8 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties >= 0 )
        {
          v16 = lambda_b8fad66535fe2a901a4c8b53349ef50b_::operator()(
                  a4,
                  (CImmersiveWindowFactory *)activationManager.ptr_,
                  (ACTIVATEOPTIONSINTERNAL)v13);
          v17 = v16;
          v8 = -2144927150;
          if ( v16 != -2144927150 )
          {
            v8 = -2144927149;
            if ( v16 != -2144927149 )
            {
              if ( v16 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x97u,
                  "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  v16);
              v8 = v17;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x7Au,
            "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x77u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          inserted);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    }
    else
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x73u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        -2147024882);
    }
    if ( v13 )
    {
      windowFactory.ptr_ = 0LL;
      Release = (__int64 (__fastcall *)(CImmersiveWindowFactory *))v13->Release;
      if ( Release == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v13);
      else
        Release(v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v12);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&helper.m_propSetInsp);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v8;
}
