/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180049AD0
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x180036E50 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180049F50 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x1800822DC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180083A5C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180084DC0 (-SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180085180 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ActionCenterExperienceManager_CreateInstance @ 0x18001EA70 (ActionCenterExperienceManager_CreateInstance.c)
 *     CortanaExperienceManager_CreateInstance @ 0x18001EB40 (CortanaExperienceManager_CreateInstance.c)
 *     ShoulderTapExperienceManager_CreateInstance @ 0x18001EE80 (ShoulderTapExperienceManager_CreateInstance.c)
 *     JumpViewExperienceManager_CreateInstance @ 0x18001F020 (JumpViewExperienceManager_CreateInstance.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18005E698 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180076E44 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180082524 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180082730 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800AB32C (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     InputDialExperienceManager_CreateInstance @ 0x1800AF050 (InputDialExperienceManager_CreateInstance.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  Microsoft::WRL::Details::WeakReferenceImpl *ptr; // rcx
  HRESULT (__fastcall *Resolve)(IWeakReference *, const _GUID *, IInspectable **); // rax
  IInspectable *v15; // rax
  IInspectable *v16; // rcx
  IServiceProvider *v17; // rcx
  IInspectable *v18; // rax
  HRESULT v19; // ebx
  IInspectable *v20; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rbx
  HRESULT (__fastcall *factory)(IServiceProvider *, IInspectable **); // rbx
  HRESULT Instance; // eax
  Microsoft::WRL::WeakRef *v24; // rax
  HRESULT v25; // eax
  IInspectable *v27; // rcx
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+20h] [rbp-60h] BYREF
  ClosableComPtr<IInspectable> experienceManager; // [rsp+28h] [rbp-58h] BYREF
  ClosableComPtr<IInspectable> existingExperienceManager; // [rsp+30h] [rbp-50h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v31; // [rsp+38h] [rbp-48h] BYREF
  __int64 v32; // [rsp+48h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v32 = -2LL;
  *result = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&existingExperienceManager,
    (_RTL_SRWLOCK *)&this->_dwGITCookie);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::_lock.0 )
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
        JUMPOUT(0x18012C190LL);
      }
      if ( (int)v9 + 1 < (unsigned int)v9 )
      {
        RaiseException(0x80070216, 1u, 0, 0LL);
        JUMPOUT(0x18012C17ALL);
      }
      v10 = WindowsCreateStringReference(v8, v9, &hstringHeader, &string);
      if ( v10 < 0 )
        goto LABEL_61;
      LODWORD(serviceProvider.ptr_) = 0;
      v11 = WindowsCompareStringOrdinal(string, experienceId, (INT32 *)&serviceProvider);
      if ( v11 < 0 )
      {
        RaiseException(v11, 1u, 0, 0LL);
LABEL_61:
        RaiseException(v10, 1u, 0, 0LL);
        JUMPOUT(0x18012C164LL);
      }
      string = 0LL;
      if ( !LODWORD(serviceProvider.ptr_) )
        break;
      ++v6;
      if ( (unsigned __int64)++v7 >= 29 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xE0u,
          "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          -2147024809);
        return 2147942487LL;
      }
    }
    v12 = (Microsoft::WRL::WeakRef *)&(&this->_spunkDirectSite.ptr_)[v6];
    experienceManager.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v31,
      (_RTL_SRWLOCK *)&this->_dwGITCookie);
    serviceProvider.ptr_ = 0LL;
    ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)v12->ptr_;
    if ( v12->ptr_ )
    {
      Resolve = ptr->Resolve;
      if ( (char *)Resolve == (char *)Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
        Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
          ptr,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (IInspectable **)&serviceProvider);
      else
        Resolve(ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (IInspectable **)&serviceProvider);
    }
    v15 = (IInspectable *)serviceProvider.ptr_;
    serviceProvider.ptr_ = 0LL;
    v16 = experienceManager.ptr_;
    experienceManager.ptr_ = v15;
    if ( v16 )
      v16->Release(v16);
    v17 = serviceProvider.ptr_;
    if ( serviceProvider.ptr_ )
    {
      serviceProvider.ptr_ = 0LL;
      v17->Release(v17);
    }
    if ( v31._pLock )
    {
      ReleaseSRWLockExclusive(&v31._pLock->_srw);
      v31._pLock = 0LL;
    }
    v18 = experienceManager.ptr_;
    if ( experienceManager.ptr_ )
      goto LABEL_24;
    serviceProvider.ptr_ = 0LL;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                   (CWRLObjectWithGITSite *)&this[-1]._experienceManagers[15],
                   (Microsoft::WRL::ComPtr<IUnknown> *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    v19 = GITSitePtr->ptr_->QueryInterface(
            GITSitePtr->ptr_,
            &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
            (void **)&serviceProvider.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&v31);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF1u,
        "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v19);
    }
    else
    {
      factory = ExperienceManagerDetails::c_experienceDescriptions[v6].factory;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&experienceManager);
      if ( (char *)factory == (char *)CortanaExperienceManager_CreateInstance )
      {
        Instance = CortanaExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( (char *)factory == (char *)JumpViewExperienceManager_CreateInstance )
      {
        Instance = JumpViewExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( factory == InputDialExperienceManager_CreateInstance )
      {
        Instance = InputDialExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( (char *)factory == (char *)ActionCenterExperienceManager_CreateInstance )
      {
        Instance = ActionCenterExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else if ( (char *)factory == (char *)ShoulderTapExperienceManager_CreateInstance )
      {
        Instance = ShoulderTapExperienceManager_CreateInstance(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      else
      {
        Instance = factory(serviceProvider.ptr_, &experienceManager.ptr_);
      }
      v19 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xF6u,
          "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          Instance);
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
          (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v31,
          (_RTL_SRWLOCK *)&this->_dwGITCookie);
        if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite,CImmersiveShellComponent>::CWRLObjectWithGITSite::_lock.0 )
        {
          *(_QWORD *)&v31._hr = 0LL;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&v31._hr);
          Microsoft::WRL::WeakRef::InternalResolve(
            v12,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (IInspectable **)&v31._hr);
          existingExperienceManager.ptr_ = *(IInspectable **)&v31._hr;
          *(_QWORD *)&v31._hr = 0LL;
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&v31._hr);
          if ( existingExperienceManager.ptr_ )
          {
            v27 = experienceManager.ptr_;
            experienceManager.ptr_ = existingExperienceManager.ptr_;
            existingExperienceManager.ptr_ = v27;
            goto LABEL_40;
          }
          *(_QWORD *)&v31._hr = &this->_spunkDirectSite + v6;
          v24 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&v31._hr);
          v25 = Microsoft::WRL::AsWeak<IInspectable>(experienceManager.ptr_, v24);
          v19 = v25;
          if ( v25 >= 0 )
          {
LABEL_40:
            ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
            if ( v31._pLock )
            {
              ReleaseSRWLockExclusive(&v31._pLock->_srw);
              v31._pLock = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
            v18 = experienceManager.ptr_;
LABEL_24:
            experienceManager.ptr_ = 0LL;
            *result = v18;
            v19 = 0;
LABEL_25:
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
            v20 = experienceManager.ptr_;
            if ( experienceManager.ptr_ )
            {
              experienceManager.ptr_ = 0LL;
              v20->Release(v20);
            }
            return (unsigned int)v19;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x108u,
            "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            v25);
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&existingExperienceManager);
        }
        else
        {
          v19 = -2147019873;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xFDu,
            "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
            -2147019873);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider);
    goto LABEL_25;
  }
  v19 = -2147019873;
  wil::details::in1diag3::Return_Hr(retaddr, 0xD1u, "shell\\twinui\\experiencemanagers\\lib\\factory.cpp", -2147019873);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&existingExperienceManager);
  return (unsigned int)v19;
}
