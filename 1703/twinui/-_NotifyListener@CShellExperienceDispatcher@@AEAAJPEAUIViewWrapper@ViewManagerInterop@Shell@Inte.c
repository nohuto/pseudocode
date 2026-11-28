/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180025204 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053F54 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053FB4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005447C (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800546F0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180054B30 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180054C04 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180054E10 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___ @ 0x1800AA1B0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801879D0 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180188024 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18018C874 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18018C934 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        CShellExperienceDispatcher *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::Experience::ShellExperienceViewState state,
        HSTRING__ *eventName,
        Windows::Foundation::Collections::IPropertySet *propertySet)
{
  HSTRING v5; // r15
  HRESULT v8; // eax
  HRESULT Error; // r14d
  CMarshaledInterface::CMarshalStream *v10; // rsi
  ShellExperienceView *Mylast; // rbx
  ShellExperienceView *i; // rdi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  int v14; // r14d
  HRESULT v15; // eax
  int v16; // eax
  ShellExperienceListener *v17; // rbx
  ShellExperienceListener *Myfirst; // rdi
  CRefCountedObject<ShellExperienceAppidRegistration> *v19; // rax
  signed int v20; // eax
  signed int v21; // eax
  CMarshaledInterface::CMarshalStream *v22; // rax
  HRESULT v23; // eax
  Windows::Internal::Shell::Experience::ShellExperienceViewState v24; // r14d
  _QWORD *v25; // rax
  _QWORD *v26; // rbx
  __int64 v27; // rcx
  LPUNKNOWN v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  Windows::Foundation::Collections::IPropertySet *v31; // rdi
  __int64 v32; // rcx
  signed __int64 v33; // rax
  unsigned int v34; // ecx
  signed __int64 v35; // rtt
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0> *v36; // rbx
  unsigned int taskPoolContext; // r15d
  Windows::Internal::IComPoolTask *pTask; // rdi
  int v39; // eax
  unsigned int v40; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  Windows::Internal::ComTaskPool::CThread *v43; // rdi
  Windows::Internal::IComPoolTask *v44; // rcx
  ITaskService *v45; // rcx
  Microsoft::WRL::Wrappers::HString viewAppUserModelId; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  INT32 result; // [rsp+58h] [rbp-B0h] BYREF
  INT32 v50; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v51[2]; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs> args; // [rsp+68h] [rbp-A0h]
  Microsoft::WRL::ComPtr<ITaskService> v53; // [rsp+70h] [rbp-98h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<CTestExperienceManager> v55; // [rsp+80h] [rbp-88h] BYREF
  unsigned int viewState; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v57; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int64 v58; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v60; // [rsp+A0h] [rbp-68h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+A8h] [rbp-60h] BYREF
  CMarshaledInterface handlerMarshaled; // [rsp+B8h] [rbp-50h] BYREF
  CMarshaledInterface::CMarshalStream *v63; // [rsp+C0h] [rbp-48h]
  Windows::Internal::ComTaskPool::CThread *ppThreadToWaitFor; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v65; // [rsp+D0h] [rbp-38h] BYREF
  CShellExperienceDispatcher::_NotifyListener::__l38::<lambda_6ef196455555df36307fc15d2ccc7ba4> lambda; // [rsp+D8h] [rbp-30h] BYREF
  wchar_t *appId; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spThis; // [rsp+F8h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v69; // [rsp+100h] [rbp-8h] BYREF
  __int64 v70; // [rsp+108h] [rbp+0h]
  __int64 v71; // [rsp+110h] [rbp+8h]
  void *retaddr; // [rsp+150h] [rbp+48h]
  unsigned int viewId; // [rsp+160h] [rbp+58h] BYREF
  Windows::Internal::Shell::Experience::ShellExperienceViewState v74; // [rsp+168h] [rbp+60h]
  HSTRING__ *v75; // [rsp+170h] [rbp+68h]

  v75 = eventName;
  v74 = state;
  v70 = -2LL;
  v5 = eventName;
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = view->get_AppUserModelId(view, &string);
  Error = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23Eu,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v8);
    goto LABEL_121;
  }
  v10 = 0LL;
  v63 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->_lock,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&handlerMarshaled);
  Mylast = this->_views._Mylast;
  for ( i = this->_views._Myfirst; i != Mylast; ++i )
  {
    ptr = i->_viewWrapper.ptr_;
    if ( i->_viewWrapper.ptr_ )
    {
      if ( ptr == view )
        break;
      v59 = 0LL;
      v58 = 0LL;
      if ( ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v59) >= 0 )
      {
        v14 = view->QueryInterface(view, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v58);
        if ( v14 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        if ( v14 >= 0 && v59 == v58 )
          break;
      }
    }
  }
  if ( i == this->_views._Mylast )
  {
    Error = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x248u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      -2147319765);
    goto LABEL_20;
  }
  if ( !i->_experience.hstr_ )
  {
    viewId = 0;
    v15 = view->get_ViewInstanceId(view, &viewId);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x24Fu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v15);
    appId = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    viewState = v74;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &viewState,
      &viewId,
      (const wchar_t **)&appId);
    Error = 0;
    goto LABEL_20;
  }
  WindowsDeleteString(0LL);
  viewAppUserModelId.hstr_ = 0LL;
  v16 = WindowsDuplicateString(i->_experience.hstr_, &viewAppUserModelId.hstr_);
  Error = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x255u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v16);
    WindowsDeleteString(viewAppUserModelId.hstr_);
    viewAppUserModelId.hstr_ = 0LL;
LABEL_20:
    if ( handlerMarshaled._spMarshal.ptr_ )
      ReleaseSRWLockShared((PSRWLOCK)handlerMarshaled._spMarshal.ptr_);
    goto LABEL_119;
  }
  v17 = this->_listeners._Mylast;
  Myfirst = this->_listeners._Myfirst;
  if ( Myfirst != v17 )
  {
    do
    {
      v19 = Myfirst->_registration.ptr_;
      result = 0;
      v20 = WindowsCompareStringOrdinal(v19->_aumid.hstr_, string, &result);
      if ( v20 < 0 )
      {
        RaiseException(v20, 1u, 0, 0LL);
        __debugbreak();
      }
      if ( !result )
      {
        v50 = 0;
        v21 = WindowsCompareStringOrdinal(Myfirst->_experience.hstr_, viewAppUserModelId.hstr_, &v50);
        if ( v21 < 0 )
        {
          RaiseException(v21, 1u, 0, 0LL);
          __debugbreak();
        }
        if ( !v50 )
          break;
      }
      ++Myfirst;
    }
    while ( Myfirst != v17 );
    v5 = v75;
  }
  if ( Myfirst == this->_listeners._Mylast )
  {
    v51[0] = 0;
    v23 = view->get_ViewInstanceId(view, v51);
    if ( v23 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x266u,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v23);
    spThis.ptr_ = (Windows::Internal::Shell::Experience::IShellExperienceDispatcher *)WindowsGetStringRawBuffer(
                                                                                        string,
                                                                                        0LL);
    v24 = v74;
    v57 = v74;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v57,
      v51,
      (const wchar_t **)&spThis);
  }
  else
  {
    v22 = Myfirst->_marshaledHandler._spMarshal.ptr_;
    if ( v22 )
    {
      v10 = Myfirst->_marshaledHandler._spMarshal.ptr_;
      v22->AddRef(v10);
      v63 = v10;
    }
    v24 = v74;
  }
  WindowsDeleteString(viewAppUserModelId.hstr_);
  viewAppUserModelId.hstr_ = 0LL;
  if ( handlerMarshaled._spMarshal.ptr_ )
    ReleaseSRWLockShared((PSRWLOCK)handlerMarshaled._spMarshal.ptr_);
  if ( v10 )
  {
    v53.ptr_ = 0LL;
    v55.ptr_ = 0LL;
    v25 = operator new(0x60uLL, &std::nothrow);
    v26 = v25;
    v60.buffer_ = v25;
    if ( !v25 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v60);
      Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v55);
      Error = -2147024882;
LABEL_58:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x26Fu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        Error);
LABEL_113:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      goto LABEL_119;
    }
    v25[1] = CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v25[3] = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v27 = v26[3];
      if ( v27 )
      {
        v26[3] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      ppunkMarshal->QueryInterface(ppunkMarshal, &GUID_00000003_0000_0000_c000_000000000046, (void **)(v26 + 3));
    }
    v28 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      v28->Release(v28);
    }
    v26[7] = 1LL;
    *v26 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInspectable'};
    v26[1] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>>>,1,1>'};
    v26[4] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
    v26[5] = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *v26 = CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
    v26[1] = CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>>>,1,1>'};
    v26[4] = CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
    v26[5] = CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
    v26[8] = 0LL;
    v26[9] = 0LL;
    v26[10] = 0LL;
    v55.ptr_ = (CTestExperienceManager *)v26;
    v60.buffer_ = 0LL;
    if ( (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v26[8] != view )
    {
      view->AddRef(view);
      v29 = v26[8];
      v26[8] = view;
      if ( v29 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    *((_DWORD *)v26 + 22) = v24;
    if ( !v5 || v5 != (HSTRING)v26[10] )
    {
      WindowsDeleteString((HSTRING)v26[10]);
      v26[10] = 0LL;
      v30 = WindowsDuplicateString(v5, (HSTRING *)v26 + 10);
      Error = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1Bu,
          "internal\\onecoreuapshell\\private\\inc\\shellexperienceviewstatechangedeventargs.h",
          v30);
        Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v60);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v55);
        goto LABEL_58;
      }
    }
    v31 = propertySet;
    if ( (Windows::Foundation::Collections::IPropertySet *)v26[9] != propertySet )
    {
      if ( propertySet )
        propertySet->AddRef(propertySet);
      v32 = v26[9];
      v26[9] = v31;
      if ( v32 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v53.ptr_ = (ITaskService *)(v26 + 5);
    (*(void (__fastcall **)(_QWORD *))(v26[5] + 8LL))(v26 + 5);
    v33 = v26[7];
    while ( v33 >= 0 )
    {
      if ( (_DWORD)v33 == 0x7FFFFFFF )
        goto LABEL_73;
      v34 = v33 - 1;
      v35 = v33;
      v33 = _InterlockedCompareExchange64(v26 + 7, v33 - 1, v33);
      if ( v35 == v33 )
        goto LABEL_70;
    }
    v34 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(2 * v33 + 16));
LABEL_70:
    if ( !v34 )
    {
      ((void (__fastcall *)(CTestExperienceManager *, __int64))v55.ptr_->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITestExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft)(
        v55.ptr_,
        1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    }
LABEL_73:
    v36 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>;
    v69.ptr_ = (ICallingProcessInfo *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>;
    if ( this != (CShellExperienceDispatcher *)-128LL )
      v36->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>);
    lambda.args.ptr_ = (Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *)v53.ptr_;
    if ( v53.ptr_ )
      v53.ptr_->AddRef(v53.ptr_);
    v10 = v63;
    lambda.handlerMarshaled._spMarshal.ptr_ = v63;
    v63->AddRef(v63);
    lambda.spThis.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>;
    if ( this != (CShellExperienceDispatcher *)-128LL )
      v36->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>);
    taskPoolContext = this->_taskPoolContext;
    pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_6ef196455555df36307fc15d2ccc7ba4___(&v65, &lambda)->ptr_;
    v39 = 0;
    if ( !pTask )
      v39 = -2147024882;
    Error = v39;
    if ( pTask )
    {
      v71 = 0LL;
      if ( v39 >= 0 )
      {
        args.ptr_ = 0LL;
        ppThreadToWaitFor = 0LL;
        pCancelledTasks = 0LL;
        AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
                  args.ptr_,
                  MTA,
                  TraceLogging,
                  taskPoolContext,
                  pTask,
                  &pCancelledTasks,
                  &ppThreadToWaitFor);
        ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
        pFront = pCancelledTasks._pFront;
        if ( pCancelledTasks._pFront )
        {
          pCancelledTasks._pFront = pCancelledTasks._pFront->pNext;
          pFront->pNext = 0LL;
          pBack = pCancelledTasks._pBack;
          if ( pCancelledTasks._pBack == pFront )
            pBack = 0LL;
          for ( pCancelledTasks._pBack = pBack;
                pFront;
                pFront = Windows::Internal::ComTaskPool::TaskList::PopFront(&pCancelledTasks) )
          {
            Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, v40);
          }
        }
        v43 = ppThreadToWaitFor;
        if ( Error >= 0 && ppThreadToWaitFor )
        {
          Error = 0;
          if ( WaitForSingleObject(ppThreadToWaitFor->_hEventStart, 0xFFFFFFFF) == -1 )
            Error = ResultFromKnownLastError();
          if ( (v43->_task.options & 2) == 0 )
          {
            CloseHandle(v43->_hEventStart);
            v43->_hEventStart = 0LL;
          }
          if ( Error >= 0 )
            Error = v43->_hrInitialize;
        }
        if ( args.ptr_ )
        {
          AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( !Windows::Internal::ComTaskPool::s_hEventCache )
          {
            Windows::Internal::ComTaskPool::s_hEventCache = args.ptr_;
            args.ptr_ = 0LL;
          }
          ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
          if ( args.ptr_ )
            CloseHandle(args.ptr_);
        }
        if ( v43 )
          v43->Release(v43);
      }
    }
    v44 = v65.ptr_;
    if ( v65.ptr_ )
    {
      v65.ptr_ = 0LL;
      v44->Release(v44);
    }
    if ( lambda.spThis.ptr_ )
      lambda.spThis.ptr_->Release(lambda.spThis.ptr_);
    if ( lambda.handlerMarshaled._spMarshal.ptr_ )
      lambda.handlerMarshaled._spMarshal.ptr_->Release(lambda.handlerMarshaled._spMarshal.ptr_);
    if ( lambda.args.ptr_ )
      lambda.args.ptr_->Release(lambda.args.ptr_);
    if ( Error < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x27Au,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        Error);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v69);
      goto LABEL_113;
    }
    if ( this != (CShellExperienceDispatcher *)-128LL )
      v36->Release(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ITimerCallback>,Microsoft::WRL::Details::Nil> > > > >,1,0>);
    v45 = v53.ptr_;
    if ( v53.ptr_ )
    {
      v53.ptr_ = 0LL;
      v45->Release(v45);
    }
  }
  Error = 0;
LABEL_119:
  if ( v10 )
    v10->Release(v10);
LABEL_121:
  WindowsDeleteString(string);
  return (unsigned int)Error;
}
