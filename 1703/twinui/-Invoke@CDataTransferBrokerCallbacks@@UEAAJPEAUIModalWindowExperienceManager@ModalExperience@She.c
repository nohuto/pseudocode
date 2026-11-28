/*
 * XREFs of ?Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1803EF010
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAdapter@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ED1E8 (--$CopyLocal@UIPopupWindowAdapter@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPopupWindowAdapte.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803EDD38 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Invoke(
        CDataTransferBrokerCallbacks *this,
        Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *sender,
        Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *args)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  HRESULT v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // eax
  wchar_t *pszAcId; // rcx
  AgileGitPtr *gpFrameWindow; // rax
  AgileGitPtr *gpThreadRefTaker; // r8
  int Instance; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v17; // eax
  IRunningShareManager *v18; // rbx
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareManager> spRunningShareManager; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowAdapter> spAdapter; // [rsp+50h] [rbp-30h] BYREF
  EventRegistrationToken experienceId; // [rsp+58h] [rbp-28h] BYREF
  HWND__ *hwndHosted; // [rsp+60h] [rbp-20h] BYREF
  HWND__ *hwndFrame; // [rsp+68h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> v29; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  Windows::Internal::Shell::ModalExperience::ModalExperienceViewState state; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+B8h] [rbp+38h] BYREF

  v6 = args->get_State(args, &state);
  if ( v6 < 0 )
  {
    v7 = 457;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
      v6);
    return (unsigned int)v6;
  }
  if ( state == ModalExperienceViewState_ViewVisible )
  {
    v6 = args->get_ExperienceID(args, &experienceId);
    if ( v6 < 0 )
    {
      v7 = 462;
      goto LABEL_3;
    }
    spRunningShareManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
    v9 = sender->QueryInterface(sender, &GUID_67f4e934_4ec2_4295_947a_e832a10b6a05, (void **)&spRunningShareManager);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 465;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
      return (unsigned int)v6;
    }
    v9 = ((__int64 (__fastcall *)(IRunningShareManager *, __int64, HWND__ **, HWND__ **))spRunningShareManager.ptr_->__vftable[1].RegisterSink)(
           spRunningShareManager.ptr_,
           experienceId.value,
           &hwndHosted,
           &hwndFrame);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 469;
      goto LABEL_12;
    }
    if ( !GetWindowThreadProcessId(hwndHosted, (LPDWORD)&spRunningShareEntry) )
    {
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1D8u,
        "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        -2147467259);
      goto LABEL_22;
    }
    spServiceProvider.ptr_ = 0LL;
    v11 = AgileGitPtr::CopyLocal<IPopupWindowAdapter>(
            (AgileGitPtr *)&this->_sharingActivationInfo.pszAcId,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAdapter> >)&spServiceProvider);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1DBu,
        "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
      goto LABEL_22;
    }
    ((void (__fastcall *)(IServiceProvider *, HWND__ *))spServiceProvider.ptr_->QueryService)(
      spServiceProvider.ptr_,
      hwndFrame);
    ((void (__fastcall *)(IServiceProvider *, __int64))spServiceProvider.ptr_->__vftable[1].QueryInterface)(
      spServiceProvider.ptr_,
      experienceId.value);
    pszAcId = this->_sharingActivationInfo.pszAcId;
    spAdapter.ptr_ = (IPopupWindowAdapter *)pszAcId;
    if ( pszAcId )
      (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)pszAcId + 8LL))(pszAcId);
    Microsoft::WRL::WeakRef::WeakRef(&v29);
    v6 = AddRunningShareEntry(
           (const _GUID *)&this->_sharingActivationInfo.pszAppId,
           (SHARING_ACTIVATION_INFO *)&this->_lock,
           (unsigned int)this->_spScreenshotDataPackage.ptr_,
           (unsigned int)spRunningShareEntry.ptr_,
           hwndHosted,
           (AgileGitPtr *)&spAdapter,
           gpFrameWindow,
           gpThreadRefTaker);
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&v29);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1E1u,
        "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        v6);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&spAdapter);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&spAdapter);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
  }
  else if ( state == ModalExperienceViewState_ViewClosed )
  {
    spServiceProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spServiceProvider.ptr_);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      spRunningShareManager.ptr_ = 0LL;
      ptr = spServiceProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
      v17 = ptr->QueryService(
              ptr,
              (const _GUID *)&SID_RunningShareManager,
              &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
              (void **)&spRunningShareManager.ptr_);
      v6 = v17;
      if ( v17 >= 0 )
      {
        spRunningShareEntry.ptr_ = 0LL;
        v18 = spRunningShareManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareEntry);
        v19 = v18->GetEntry(v18, (const _GUID *)&this->_sharingActivationInfo.pszAppId, &spRunningShareEntry.ptr_);
        v6 = v19;
        if ( v19 >= 0 )
        {
          spAdapter.ptr_ = 0LL;
          v20 = AgileGitPtr::CopyLocal<IPopupWindowAdapter>(
                  (AgileGitPtr *)&this->_sharingActivationInfo.pszAcId,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAdapter> >)&spAdapter);
          v6 = v20;
          if ( v20 >= 0 )
          {
            if ( !spAdapter.ptr_->WasDismissedFromShare(spAdapter.ptr_) )
            {
              v21 = spRunningShareEntry.ptr_->HandleUIDismiss(spRunningShareEntry.ptr_);
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x1F3u,
                  "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
                  v21);
            }
            v22 = spRunningShareEntry.ptr_->OnUIDestroy(spRunningShareEntry.ptr_);
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x1F5u,
                "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
                v22);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAdapter);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareEntry);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1EFu,
            "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
            v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAdapter);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1ECu,
            "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
            v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareEntry);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1E9u,
          "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
          v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningShareManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1E6u,
        "shell\\twinui\\sharinganddevices\\platform\\sharingmanagercallbacks.cpp",
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
    return (unsigned int)v6;
  }
  return 0LL;
}
