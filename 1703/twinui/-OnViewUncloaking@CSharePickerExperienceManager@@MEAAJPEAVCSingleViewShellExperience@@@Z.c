/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026D530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18000C9D4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180048CD4 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026BA04 (--$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSharePickerExperienceManager::OnViewUncloaking(
        CSharePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // edx
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::Foundation::Collections::IPropertySet *ptr; // rbx
  __int64 v10; // rax
  Microsoft::WRL::Details::Dummy v11; // r8
  Windows::Foundation::Collections::IPropertySet *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> sharingOperationStrongRef; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> shareExperienceCallbacksStrongRef; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > propertySetMap; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> agilePropertySet; // [rsp+60h] [rbp+Fh] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> > instance; // [rsp+68h] [rbp+17h] BYREF
  __int64 v21; // [rsp+70h] [rbp+1Fh]
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+78h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  if ( *(_QWORD *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[88] )
    CSingleViewShellExperience::SetWindowBand(
      (CSingleViewShellExperience *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[64],
      13LL);
  if ( !LOBYTE(this->m_messageService.ptr_) )
  {
    instance.ptr_ = 0LL;
    v22.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v22,
      RuntimeClass_Windows_Foundation_Collections_PropertySet,
      0x2Bu,
      0x2Au);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v22.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&instance);
    v4 = v3;
    v22.hstr_ = 0LL;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x158u,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v3);
LABEL_22:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&instance);
      return v4;
    }
    agilePropertySet.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *)&instance,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&agilePropertySet);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x15Bu,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agilePropertySet);
      goto LABEL_22;
    }
    shareExperienceCallbacksStrongRef.ptr_ = 0LL;
    propertySetMap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
    v6 = Microsoft::WRL::WeakRef::InternalResolve(
           (Microsoft::WRL::WeakRef *)&this->m_viewExperience._agileUnboost,
           &GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
           &shareExperienceCallbacksStrongRef.ptr_);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 354;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetMap);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
      goto LABEL_21;
    }
    v6 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (Microsoft::WRL::WeakRef *)&this->m_viewExperience._importanceOptions,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Share::IShareExperienceCallbacks> >)&propertySetMap);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 355;
      goto LABEL_20;
    }
    if ( shareExperienceCallbacksStrongRef.ptr_ && propertySetMap.ptr_ )
    {
      ptr = agilePropertySet.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v22,
        (const wchar_t **)&SharePickerExperienceEvents::Param_SharingOperation,
        v8);
      v6 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, _QWORD, Windows::Internal::Shell::Share::IShareExperienceCallbacks *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> *))ptr->__vftable[1].GetRuntimeClassName)(
             ptr,
             *(_QWORD *)(v10 + 24),
             shareExperienceCallbacksStrongRef.ptr_,
             &sharingOperationStrongRef);
      v4 = v6;
      v22.hstr_ = 0LL;
      if ( v6 < 0 )
      {
        v7 = 359;
        goto LABEL_20;
      }
      v12 = agilePropertySet.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v22,
        (const wchar_t **)&SharePickerExperienceEvents::Param_ShareExperienceCallbacks,
        v11);
      v6 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, _QWORD, Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> *, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation> *))v12->__vftable[1].GetRuntimeClassName)(
             v12,
             *(_QWORD *)(v13 + 24),
             propertySetMap.ptr_,
             &sharingOperationStrongRef);
      v4 = v6;
      v22.hstr_ = 0LL;
      if ( v6 < 0 )
      {
        v7 = 360;
        goto LABEL_20;
      }
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v22,
      (const wchar_t **)&SharePickerExperienceEvents::ShareExperienceChanged,
      v8);
    v6 = ExperienceManagerUtils::RaiseReactivatedEvent(
           *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[88],
           this->m_viewExperience._navLevelOverrideHelper.m_overriddenNavLevel,
           *(HSTRING *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[72],
           *(HSTRING *)&this->m_messageServiceCookie.m_unregisterFunction._Space._Buffer[80],
           *(HSTRING *)(v14 + 24),
           0LL,
           (Windows::Foundation::Collections::IPropertySet *)instance.ptr_);
    v4 = v6;
    v22.hstr_ = 0LL;
    if ( v6 < 0 )
    {
      v7 = 364;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertySetMap);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&shareExperienceCallbacksStrongRef);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&agilePropertySet);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&instance);
  }
  return 0LL;
}
