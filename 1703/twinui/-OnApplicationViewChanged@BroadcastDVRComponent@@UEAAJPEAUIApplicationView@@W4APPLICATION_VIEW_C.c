/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800619C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180033120 (--_G-$CTaskWrapper@AEAV_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_28e381728a25b292addb57396d526bfd___ @ 0x18005FB04 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_28e381728a25b292addb57396d526bfd___.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??_G?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180071BF0 (--_G-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AB60 (--_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18008AE00 (--_E-$CTaskWrapper@V_lambda_6ef196455555df36307fc15d2ccc7ba4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ??_E?$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800B0F20 (--_E-$CTaskWrapper@V_lambda_2d9789bb2175b1fa91a59323fd187f28_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x180187910 (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        unsigned int change,
        IUnknown *pEventArgs)
{
  bool v7; // bl
  HWND ForegroundWindow; // r14
  __int64 v9; // rcx
  int v10; // eax
  unsigned int *p_dwFocusedAppGamePanelPid; // r14
  unsigned int v12; // r15d
  Windows::Internal::IComPoolTask *pTask; // rbx
  HRESULT Error; // esi
  unsigned int v15; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  Windows::Internal::ComTaskPool::CThread *v18; // rbx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *ptr; // rbx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  void *(__fastcall *v22)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *, unsigned int); // rax
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v23; // rcx
  Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *v24; // rcx
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v25; // rcx
  CMarshaledInterface::CMarshalStream *v26; // rcx
  BroadcastDVRComponent *v27; // rcx
  IApplicationView *v28; // rcx
  __int64 v30; // [rsp+48h] [rbp-49h] BYREF
  void *hEventWait; // [rsp+50h] [rbp-41h]
  Windows::Internal::ComTaskPool::CThread *ppThreadToWaitFor; // [rsp+58h] [rbp-39h] BYREF
  Windows::Internal::ComTaskPool::TaskList pCancelledTasks; // [rsp+60h] [rbp-31h] BYREF
  HWND v34; // [rsp+70h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+78h] [rbp-19h] BYREF
  BroadcastDVRComponent::OnApplicationViewChanged::__l26::<lambda_28e381728a25b292addb57396d526bfd> lambda; // [rsp+80h] [rbp-11h] BYREF
  IApplicationView *v37; // [rsp+98h] [rbp+7h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+A0h] [rbp+Fh]
  unsigned int *v39; // [rsp+A8h] [rbp+17h]
  __int64 v40; // [rsp+B0h] [rbp+1Fh]
  __int64 v41; // [rsp+B8h] [rbp+27h]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  int fShowInSwitchers; // [rsp+F8h] [rbp+67h] BYREF

  v40 = -2LL;
  v7 = 0;
  if ( !LOBYTE(this->_focusedGameApp.second._Rep) )
    return 0LL;
  if ( change )
  {
    if ( change <= 9 )
    {
      v10 = 644;
      if ( _bittest(&v10, change) )
        goto LABEL_16;
    }
    return 0LL;
  }
  v34 = 0LL;
  fShowInSwitchers = 0;
  v37 = pView;
  if ( pView )
    pView->AddRef(pView);
  v30 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  pView->GetShowInSwitchers(pView, &fShowInSwitchers);
  if ( fShowInSwitchers
    && IsWindowVisible(ForegroundWindow)
    && pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v30) >= 0
    && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v30 + 24LL))(v30, &v34) >= 0 )
  {
    v7 = ForegroundWindow == v34;
  }
  v9 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v37 = 0LL;
  pView->Release(pView);
  if ( !v7 )
    return 0LL;
LABEL_16:
  p_dwFocusedAppGamePanelPid = &this[-1]._dwFocusedAppGamePanelPid;
  v39 = &this[-1]._dwFocusedAppGamePanelPid;
  if ( this != (BroadcastDVRComponent *)104 )
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)p_dwFocusedAppGamePanelPid + 8LL))(&this[-1]._dwFocusedAppGamePanelPid);
  spThis.ptr_ = (BroadcastDVRComponent *)pView;
  if ( pView )
    pView->AddRef(pView);
  lambda.spView.ptr_ = pView;
  if ( pView )
    pView->AddRef(pView);
  lambda.change = change;
  lambda.spThis.ptr_ = (BroadcastDVRComponent *)((char *)this - 104);
  if ( this != (BroadcastDVRComponent *)104 )
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)p_dwFocusedAppGamePanelPid + 8LL))(&this[-1]._dwFocusedAppGamePanelPid);
  v12 = HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRComponent,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRCommand,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBroadcastDVRCommand,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::IImmersiveApplicationNotification::IUnknown::__vftable);
  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_28e381728a25b292addb57396d526bfd___(
            &result,
            (Microsoft::WRL::ComPtr<BroadcastDVRComponent> *)&lambda)->ptr_;
  if ( pTask )
  {
    v41 = 0LL;
    hEventWait = 0LL;
    ppThreadToWaitFor = 0LL;
    pCancelledTasks = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
              hEventWait,
              MTA,
              TraceLogging,
              v12,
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
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pFront, v15);
      }
    }
    v18 = ppThreadToWaitFor;
    if ( Error >= 0 && ppThreadToWaitFor )
    {
      Error = 0;
      if ( WaitForSingleObject(ppThreadToWaitFor->_hEventStart, 0xFFFFFFFF) == -1 )
        Error = ResultFromKnownLastError();
      if ( (v18->_task.options & 2) == 0 )
      {
        CloseHandle(v18->_hEventStart);
        v18->_hEventStart = 0LL;
      }
      if ( Error >= 0 )
        Error = v18->_hrInitialize;
    }
    if ( hEventWait )
    {
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( !Windows::Internal::ComTaskPool::s_hEventCache )
      {
        Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
        hEventWait = 0LL;
      }
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( hEventWait )
        CloseHandle(hEventWait);
    }
    if ( v18 )
    {
      ppThreadToWaitFor = 0LL;
      Release = v18->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
      else
        Release(v18);
    }
  }
  else
  {
    Error = -2147024882;
  }
  ptr = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6ef196455555df36307fc15d2ccc7ba4> > *)result.ptr_;
  if ( !result.ptr_ )
    goto LABEL_78;
  result.ptr_ = 0LL;
  DecrementObjectCount = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))ptr->Release;
  if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    goto LABEL_77;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&ptr->refcount_) )
  {
    v22 = (void *(__fastcall *)(Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *, unsigned int))ptr->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
    if ( (char *)v22 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_28e381728a25b292addb57396d526bfd_>::`scalar deleting destructor' )
    {
      if ( v22 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor' )
      {
        v25 = ptr->_lambda.spThis.ptr_;
        if ( v25 )
        {
          ptr->_lambda.spThis.ptr_ = 0LL;
          v25->Release(v25);
        }
        v26 = ptr->_lambda.handlerMarshaled._spMarshal.ptr_;
        if ( v26 )
        {
          ptr->_lambda.handlerMarshaled._spMarshal.ptr_ = 0LL;
          v26->Release(v26);
        }
        goto LABEL_56;
      }
      if ( (char *)v22 != (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor' )
      {
        if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6ef196455555df36307fc15d2ccc7ba4_>::`vector deleting destructor'(
            ptr,
            1u);
        }
        else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_85ebc8c3a45ef9432d43a396427b8477_>::`scalar deleting destructor'(
            (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_85ebc8c3a45ef9432d43a396427b8477> > *)ptr,
            1u);
        }
        else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2d9789bb2175b1fa91a59323fd187f28_>::`vector deleting destructor'(
            (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2d9789bb2175b1fa91a59323fd187f28> > *)ptr,
            1u);
        }
        else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ &>::`scalar deleting destructor'(
            (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> &> *)ptr,
            1);
        }
        else if ( (char *)v22 == (char *)Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor' )
        {
          Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
            (Windows::Internal::ComTaskPool::CRemoteTask *)ptr,
            1u);
        }
        else
        {
          v22((Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *)ptr, 1u);
        }
LABEL_75:
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_77:
          ((void (*)(void))DecrementObjectCount)();
          goto LABEL_78;
        }
        goto LABEL_78;
      }
    }
    v23 = ptr->_lambda.spThis.ptr_;
    if ( v23 )
    {
      ptr->_lambda.spThis.ptr_ = 0LL;
      v23->Release(v23);
    }
    v24 = ptr->_lambda.args.ptr_;
    if ( v24 )
    {
      ptr->_lambda.args.ptr_ = 0LL;
      v24->Release(v24);
    }
LABEL_56:
    ptr->refcount_ = -1073741823;
    operator delete(ptr);
    goto LABEL_75;
  }
LABEL_78:
  v27 = lambda.spThis.ptr_;
  if ( lambda.spThis.ptr_ )
  {
    lambda.spThis.ptr_ = 0LL;
    v27->Release(v27);
  }
  v28 = lambda.spView.ptr_;
  if ( lambda.spView.ptr_ )
  {
    lambda.spView.ptr_ = 0LL;
    v28->Release(v28);
  }
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x960u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      Error);
  if ( pView )
  {
    spThis.ptr_ = 0LL;
    pView->Release(pView);
  }
  if ( p_dwFocusedAppGamePanelPid )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)p_dwFocusedAppGamePanelPid + 16LL))(p_dwFocusedAppGamePanelPid);
  }
  return (unsigned int)Error;
}
