/*
 * XREFs of ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6___ @ 0x1800081B0
 * Callers:
 *     ?ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@1W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18000845C (-ActivateApplicationForExperienceWithPropertySetAndWindowFactory@@YAJPEBG0PEAUIInspectable@@0PEA.c)
 * Callees:
 *     _lambda_57cda8394db894419167f2270a8bcdc6_::operator() @ 0x180008394 (_lambda_57cda8394db894419167f2270a8bcdc6_--operator().c)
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
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ActivateExperienceWithPropertySetCore__lambda_57cda8394db894419167f2270a8bcdc6_(
        const wchar_t *inputPropertySet,
        Windows::Foundation::Collections::IPropertySet *options,
        ActivateApplicationForExperienceOptions activationCallback,
        IApplicationActivationManagerPriv *experienceId)
{
  char v5; // r14
  Windows::Foundation::Collections::IPropertySet *ptr; // rax
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  HRESULT (__fastcall *v9)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v10; // eax
  unsigned int v11; // ebx
  CImmersiveWindowFactory *v12; // rdi
  HRESULT inserted; // eax
  HRESULT ActivationManagerAndSetProperties; // eax
  HRESULT v15; // eax
  HRESULT v16; // esi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  HRESULT v19; // eax
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> activationManager; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper helper; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> windowFactory; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v26; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v25 = -2LL;
  v5 = activationCallback;
  propertySet.ptr_ = options;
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
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v26.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&propertySet);
    v11 = v19;
    v26.hstr_ = 0LL;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x67u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v19);
      goto LABEL_17;
    }
    ptr = propertySet.ptr_;
  }
  helper.m_propSetInsp.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&helper.m_propSetInsp);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &c_AllowWindowReusePropertyKey, v7);
  v10 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
          &helper,
          *(HSTRING__ **)(v8 + 24),
          v9,
          v5 & 1);
  v11 = v10;
  v26.hstr_ = 0LL;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Fu,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v10);
  }
  else
  {
    Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&windowFactory);
    v12 = windowFactory.ptr_;
    if ( windowFactory.ptr_ )
    {
      windowFactory.ptr_->_fAllowReuse = v5 & 1;
      serializedProperties.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
      inserted = InsertExperienceIdAndSerialize(
                   propertySet.ptr_,
                   L"Windows.Internal.ShellExperience.HostedFramework",
                   &serializedProperties.ptr_);
      v11 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x77u,
          "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
          inserted);
      }
      else
      {
        activationManager.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
        ActivationManagerAndSetProperties = CoCreateActivationManagerAndSetProperties(
                                              serializedProperties.ptr_,
                                              &activationManager.ptr_);
        v11 = ActivationManagerAndSetProperties;
        if ( ActivationManagerAndSetProperties < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x7Au,
            "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
            ActivationManagerAndSetProperties);
        }
        else
        {
          v15 = lambda_57cda8394db894419167f2270a8bcdc6_::operator()(
                  experienceId,
                  (CImmersiveWindowFactory *)activationManager.ptr_,
                  (ACTIVATEOPTIONSINTERNAL)v12);
          v16 = v15;
          v11 = -2144927150;
          if ( v15 != -2144927150 )
          {
            v11 = -2144927149;
            if ( v15 != -2144927149 )
            {
              if ( v15 < 0 )
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x97u,
                  "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
                  v15);
              v11 = v16;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializedProperties);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x73u,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        -2147024882);
    }
    if ( v12 )
    {
      windowFactory.ptr_ = 0LL;
      Release = v12->Release;
      if ( (char *)Release == (char *)CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v12);
      else
        Release(v12);
    }
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&helper.m_propSetInsp);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
  return v11;
}
