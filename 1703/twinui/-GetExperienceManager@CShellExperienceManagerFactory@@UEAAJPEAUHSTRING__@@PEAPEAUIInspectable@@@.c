/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180053580
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180053930 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180086AC0 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009A7AC (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009B1D0 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009B3F0 (-SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180040AA4 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180044328 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ExpansionExperienceManager_CreateInstance @ 0x18009C790 (ExpansionExperienceManager_CreateInstance.c)
 *     PenWorkspaceExperienceManager_CreateInstance @ 0x18009C8A0 (PenWorkspaceExperienceManager_CreateInstance.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     PeopleBarFlyoutExperienceManager_CreateInstance @ 0x1800BBEC0 (PeopleBarFlyoutExperienceManager_CreateInstance.c)
 *     PeopleTestExperienceManager_CreateInstance @ 0x1800BC060 (PeopleTestExperienceManager_CreateInstance.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800BC600 (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     SoftLandingExperienceManager_CreateInstance @ 0x1800CA870 (SoftLandingExperienceManager_CreateInstance.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        CShellExperienceManagerFactory *this,
        HSTRING experienceId,
        IInspectable **result)
{
  __int64 v6; // rsi
  __int64 v7; // rbx
  const wchar_t *v8; // rcx
  unsigned __int64 v9; // rax
  signed int v10; // eax
  signed int v11; // eax
  Microsoft::WRL::WeakRef *v12; // rdi
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *v13; // rax
  IInspectable *pLock; // rdx
  IInspectable *ptr; // rcx
  XWinRT::SRWLock *v16; // rcx
  IInspectable *v17; // rax
  HRESULT v18; // ebx
  IInspectable *v19; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rbx
  IServiceProvider *v21; // rcx
  HRESULT (__fastcall *factory)(IServiceProvider *, IInspectable **); // rbx
  HRESULT Instance; // eax
  ClosableComPtr<IInspectable> *v24; // rax
  __int64 v25; // r8
  bool *v26; // r9
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v27; // rcx
  HRESULT v28; // eax
  void (*Release)(void); // rax
  IInspectable *v31; // rcx
  ClosableComPtr<IInspectable> experienceManager; // [rsp+20h] [rbp-60h] BYREF
  ClosableComPtr<IInspectable> existingExperienceManager; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+30h] [rbp-50h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v35; // [rsp+38h] [rbp-48h] BYREF
  __int64 v36; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v36 = -2LL;
  *result = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&existingExperienceManager,
    (_RTL_SRWLOCK *)&this->_spunkDirectSite);
  if ( LOBYTE(this->_dwGITCookie) )
  {
    if ( existingExperienceManager.ptr_ )
    {
      ReleaseSRWLockShared((PSRWLOCK)existingExperienceManager.ptr_);
      existingExperienceManager.ptr_ = 0LL;
    }
    v6 = 0LL;
    v7 = 0LL;
    while ( 1 )
    {
      string = 0LL;
      v8 = ExperienceManagerDetails::c_experienceDescriptions[v7].experienceId;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
      if ( v9 > 0xFFFFFFFF )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x1801601F1LL);
      }
      if ( (int)v9 + 1 < (unsigned int)v9 )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x1801601DBLL);
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_67;
      LODWORD(serviceProvider.ptr_) = 0;
      v11 = WindowsCompareStringOrdinal(string, experienceId, (INT32 *)&serviceProvider);
      if ( v11 < 0 )
      {
        RaiseException(v11, 1u, 0, 0LL);
LABEL_67:
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x1801601C5LL);
      }
      string = 0LL;
      if ( !LODWORD(serviceProvider.ptr_) )
        break;
      ++v6;
      if ( (unsigned __int64)++v7 >= 27 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xDEu,
          "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          -2147024809);
        return 2147942487LL;
      }
    }
    v12 = (Microsoft::WRL::WeakRef *)(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil> > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil> > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::IImmersiveShellComponent::IUnknown::__vftable
                                    + v6);
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&existingExperienceManager,
      (_RTL_SRWLOCK *)&this->_spunkDirectSite);
    v13 = (XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)ExperienceManagerUtils::AsStrong<IInspectable>(
                                                                                        (Microsoft::WRL::ComPtr<IInspectable> *)&v35,
                                                                                        v12);
    pLock = 0LL;
    if ( &v35._hr != (HRESULT *)v13 )
    {
      pLock = (IInspectable *)v13->_pLock;
      v13->_pLock = 0LL;
    }
    ptr = experienceManager.ptr_;
    experienceManager.ptr_ = pLock;
    if ( ptr )
      ptr->Release(ptr);
    v16 = v35._pLock;
    if ( v35._pLock )
    {
      v35._pLock = 0LL;
      (*(void (__fastcall **)(XWinRT::SRWLock *))(v16->_srw.Value + 16))(v16);
    }
    if ( existingExperienceManager.ptr_ )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)existingExperienceManager.ptr_);
      existingExperienceManager.ptr_ = 0LL;
    }
    v17 = experienceManager.ptr_;
    if ( experienceManager.ptr_ )
      goto LABEL_23;
    serviceProvider.ptr_ = 0LL;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CWRLObjectWithGITSite *)&this[-1]._experienceManagers[16],
                   (Microsoft::WRL::ComPtr<IUnknown> *)&v35);
    v21 = serviceProvider.ptr_;
    if ( serviceProvider.ptr_ )
    {
      serviceProvider.ptr_ = 0LL;
      v21->Release(v21);
    }
    v18 = GITSitePtr->ptr_->QueryInterface(
            GITSitePtr->ptr_,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            (void **)&serviceProvider.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v35);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEFu,
        "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v18);
    }
    else
    {
      factory = ExperienceManagerDetails::c_experienceDescriptions[v6].factory;
      if ( factory == ExpansionExperienceManager_CreateInstance )
      {
        Instance = ExpansionExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( factory == PenWorkspaceExperienceManager_CreateInstance )
      {
        Instance = PenWorkspaceExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( factory == PeopleTestExperienceManager_CreateInstance )
      {
        Instance = PeopleTestExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( factory == SoftLandingExperienceManager_CreateInstance )
      {
        Instance = SoftLandingExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( factory == PeopleBarFlyoutExperienceManager_CreateInstance )
      {
        Instance = PeopleBarFlyoutExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else
      {
        Instance = factory(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      v18 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF4u,
          "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          Instance);
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&v35,
          (_RTL_SRWLOCK *)&this->_spunkDirectSite);
        if ( LOBYTE(this->_dwGITCookie) )
        {
          v24 = (ClosableComPtr<IInspectable> *)ExperienceManagerUtils::AsStrong<IInspectable>(
                                                  (Microsoft::WRL::ComPtr<IInspectable> *)&v35._hr,
                                                  v12);
          existingExperienceManager.ptr_ = 0LL;
          if ( &existingExperienceManager != v24 )
          {
            existingExperienceManager.ptr_ = v24->ptr_;
            v24->ptr_ = 0LL;
          }
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&v35._hr);
          if ( existingExperienceManager.ptr_ )
          {
            v31 = experienceManager.ptr_;
            experienceManager.ptr_ = existingExperienceManager.ptr_;
            existingExperienceManager.ptr_ = v31;
LABEL_44:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
            if ( v35._pLock )
            {
              ReleaseSRWLockExclusive(&v35._pLock->_srw);
              v35._pLock = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
            v17 = experienceManager.ptr_;
LABEL_23:
            experienceManager.ptr_ = 0LL;
            *result = v17;
            v18 = 0;
LABEL_24:
            if ( experienceManager.ptr_ )
            {
              existingExperienceManager.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingExperienceManager);
              experienceManager.ptr_->QueryInterface(
                experienceManager.ptr_,
                &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
                (void **)&existingExperienceManager);
              if ( existingExperienceManager.ptr_ )
                ((void (__fastcall *)(IInspectable *))existingExperienceManager.ptr_->__vftable[1].QueryInterface)(existingExperienceManager.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingExperienceManager);
            }
            v19 = experienceManager.ptr_;
            if ( experienceManager.ptr_ )
            {
              experienceManager.ptr_ = 0LL;
              v19->Release(v19);
            }
            return (unsigned int)v18;
          }
          v27 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12->ptr_;
          v12->ptr_ = 0LL;
          if ( v27 )
          {
            Release = (void (*)(void))v27->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v27);
            else
              Release();
          }
          v28 = Microsoft::WRL::AsWeak<IInspectable>(
                  (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IInputDialExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)experienceManager.ptr_,
                  v12,
                  v25,
                  v26);
          v18 = v28;
          if ( v28 >= 0 )
            goto LABEL_44;
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x106u,
            "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            v28);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
        }
        else
        {
          v18 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xFBu,
            "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            -2147019873);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    goto LABEL_24;
  }
  v18 = -2147019873;
  wil::details::in1diag3::Return_Hr(retaddr, 0xCFu, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", -2147019873);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&existingExperienceManager);
  return (unsigned int)v18;
}
