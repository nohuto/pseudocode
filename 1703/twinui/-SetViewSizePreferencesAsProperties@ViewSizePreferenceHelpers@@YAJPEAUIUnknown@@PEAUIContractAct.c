/*
 * XREFs of ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1801B9880
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18000C8FC (--$_SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1801B910C (-GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_S.c)
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1801B9794 (-SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAVPropertySetHelper@ShellHelpers@In.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ViewSizePreferenceHelpers::SetViewSizePreferencesAsProperties(
        IUnknown *sitePointer,
        IContractActivation *activationManager)
{
  int SourceViewSizePreference; // esi
  HRESULT Service; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  unsigned int ptr; // ebx
  IInspectable *v12; // r8
  HRESULT v13; // eax
  HRESULT v14; // eax
  IInspectable *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> targetPreference; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> spInfoSetter; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IBuffer> serializedProperties; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Detail::IPropertySetSerializer> serializer; // [rsp+50h] [rbp-11h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+58h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> sourcePreference; // [rsp+60h] [rbp-1h] BYREF
  HWND__ *sourceWindow; // [rsp+68h] [rbp+7h] BYREF
  HWND__ *phwndSource[2]; // [rsp+70h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+80h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  phwndSource[1] = (HWND__ *)-2LL;
  SourceViewSizePreference = ViewSizePreferenceHelpers::GetSourceViewSizePreference(
                               sitePointer,
                               (APPLICATION_VIEW_SIZE_PREFERENCE *)&sourceWindow,
                               phwndSource);
  LODWORD(spInfoSetter.ptr_) = 0;
  targetPreference.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetPreference);
  Service = IUnknown_QueryService(
              sitePointer,
              (const GUID *const)&SID_LaunchTargetViewSizePreference,
              &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
              (void **)&targetPreference.ptr_);
  if ( Service >= 0 )
    Service = ((__int64 (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<IApplicationActivationPhonePriv> *))targetPreference.ptr_->OpenCallerProcessHandle)(
                targetPreference.ptr_,
                &spInfoSetter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetPreference);
  if ( SourceViewSizePreference >= 0 || Service >= 0 )
  {
    targetPreference.ptr_ = 0LL;
    v28.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v28,
      RuntimeClass_Windows_Foundation_Collections_ValueSet,
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v28.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&targetPreference);
    v7 = v6;
    v28.hstr_ = 0LL;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x37u, "shell\\inc\\viewsizepreference_propertyset.h", v6);
LABEL_26:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&targetPreference);
      return v7;
    }
    sourcePreference.ptr_ = (IInspectable *)targetPreference.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&sourcePreference);
    if ( SourceViewSizePreference >= 0 )
    {
      v8 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&sourcePreference,
             phwndSource[0],
             (unsigned int)sourceWindow);
      v7 = v8;
      if ( v8 < 0 )
      {
        v9 = v8;
        v10 = 61;
LABEL_13:
        wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\inc\\viewsizepreference_propertyset.h", v9);
LABEL_25:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&sourcePreference);
        goto LABEL_26;
      }
    }
    if ( Service >= 0 )
    {
      ptr = (unsigned int)spInfoSetter.ptr_;
      v28.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v28,
        L"ViewSizePreferences.TargetViewSizePreference",
        0x2Du,
        0x2Cu);
      v13 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned int>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&sourcePreference,
              v28.hstr_,
              v12,
              ptr);
      v7 = v13;
      v28.hstr_ = 0LL;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x21u, "shell\\inc\\viewsizepreference_propertyset.h", v13);
        v9 = v7;
        v10 = 67;
        goto LABEL_13;
      }
    }
    propertySetHelper.m_propSetInsp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetHelper);
    v14 = RoCreatePropertySetSerializer(&propertySetHelper);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x48u, "shell\\inc\\viewsizepreference_propertyset.h", v14);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetHelper);
      goto LABEL_25;
    }
    serializer.ptr_ = 0LL;
    v15 = propertySetHelper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
    v16 = v15->__vftable[1].QueryInterface(v15, (const _GUID *)targetPreference.ptr_, (void **)&serializer.ptr_);
    v7 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x4Bu, "shell\\inc\\viewsizepreference_propertyset.h", v16);
LABEL_23:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
      goto LABEL_24;
    }
    serializedProperties.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
    v17 = activationManager->QueryInterface(
            activationManager,
            &GUID_e7a5f14e_0650_44f2_9168_35cd1d04fe20,
            (void **)&serializedProperties);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 80;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v18, "shell\\inc\\viewsizepreference_propertyset.h", v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
      goto LABEL_23;
    }
    v17 = ((__int64 (__fastcall *)(Windows::Storage::Streams::IBuffer *, _QWORD, _QWORD, _QWORD, Windows::Foundation::Collections::Detail::IPropertySetSerializer *))serializedProperties.ptr_->GetIids)(
            serializedProperties.ptr_,
            0LL,
            0LL,
            0LL,
            serializer.ptr_);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 83;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializedProperties);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serializer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetHelper);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&sourcePreference);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&targetPreference);
  }
  return 0LL;
}
