/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18005C558
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18005CA40 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18005CFB0 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     DPA_Sort @ 0x18003D3E0 (DPA_Sort.c)
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z @ 0x18003DD10 (--$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTI.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x18003E158 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18005B834 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18005C2D8 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x18005D5F8 (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1800CB984 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x18030F3AC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_206e64cb398e42875cc488604b2cdfde___.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_2287e375d57055fa931a90187b4b6f5b___ @ 0x18030F3F0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_2287e375d57055fa931a90187b4b6f5b___.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(
        CImmersiveMonitorManager *this,
        DisplayChangeSource source)
{
  _DPA *m_hdpa; // rcx
  IEdgeUiDeviceManager *ptr; // rdx
  IEdgeUiDeviceManager *v6; // rdx
  GridRow *v7; // r8
  char v8; // bl
  UINT_PTR tidRetryReconciliation; // rdx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rbx
  unsigned int dwTaskPoolContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v13; // rax
  IEdgeUiDeviceManager *v14; // rax
  CMarshaledInterface::CMarshalStream *v15; // rcx
  unsigned int v16; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v17; // rax
  unsigned int cFailedReconciliationAttempts; // ecx
  unsigned int v19; // eax
  CImmersiveMonitorManager::SendEventData data; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-11h]
  PENDING_DISPLAY_CHANGE_NOTIFICATION t; // [rsp+50h] [rbp-9h] BYREF
  CMarshaledInterface spEdgeUiDeviceManagerMarshaled; // [rsp+C0h] [rbp+67h] BYREF
  MARSHAL_KIND arg3; // [rsp+C8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v26; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_Start);
  CImmersiveMonitorManager::_ReconcileMonitors(this);
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors,
    this);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, (LPARAM)this);
  m_hdpa = this->_dpaMonitorInfo.m_hdpa;
  if ( m_hdpa )
    g_pfn_DPA_Sort(
      m_hdpa,
      (int (__fastcall *)(void *, void *, __int64))CImmersiveMonitorManager::s_SortMonitorCallback,
      0LL);
  if ( this->_fReadyToReceiveQueries )
  {
    data._pManager = this;
    data._source = source;
    *(_DWORD *)&data._fHandleOrConnectionStateChanged = 0;
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects,
      &data);
    DPA_EnumCallback(
      this->_dpaMonitorInfo.m_hdpa,
      (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SendEventsToExternalListeners,
      &data);
    if ( data._fHandleOrConnectionStateChanged )
    {
      PostMessageW(this->_hwndTray, 0x5C4u, 0LL, 0LL);
      spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(
                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > > > > >,1,1>,
                     &result);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeUiDeviceManagerMarshaled);
      LOBYTE(GITSitePtr) = IUnknown_QueryService(
                             GITSitePtr->ptr_,
                             &IID_IImmersiveApplicationManager,
                             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                             (void **)&spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
      if ( (_BYTE)GITSitePtr )
      {
        result.ptr_ = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
        if ( spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ )
          spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_->AddRef(spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_);
        dwTaskPoolContext = this->_dwTaskPoolContext;
        v13 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_2287e375d57055fa931a90187b4b6f5b___(
                &v26,
                (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l11::<lambda_2287e375d57055fa931a90187b4b6f5b> *)&result);
        Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwTaskPoolContext, 0, v13->ptr_, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeUiDeviceManagerMarshaled);
    }
  }
  DPA_EnumCallback(
    this->_dpaMonitorInfo.m_hdpa,
    (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_SetupMonitorsForReconciliation,
    this);
  if ( !this->_pProxyInfo->_wpHostMonitorInfo )
  {
    if ( this->_cConnectedMonitors )
    {
      data._pManager = 0LL;
      data._source = ShellHookMessage;
      v21 = 0LL;
      DPA_EnumCallback(
        this->_dpaMonitorInfo.m_hdpa,
        (int (__fastcall *)(void *, void *))CImmersiveMonitorManager::s_FindMonitorCallback,
        &data);
      if ( data._pManager )
        CImmersiveMonitorManager::_SetProxyHost(this, (ImmersiveMonitorInfo *)data._pManager, source);
    }
  }
  ptr = this->_spEdgeUiDeviceManager.ptr_;
  if ( ptr )
  {
    if ( s_IsSafeToMakeSyncCallouts(source) )
    {
      t._spListener.ptr_ = 0LL;
      t._spEdgeUiDeviceManager.ptr_ = v6;
      if ( v6 )
        v6->AddRef(v6);
      t._spProjectionManager.ptr_ = 0LL;
      t._spMonitor.ptr_ = 0LL;
      *(_QWORD *)&t._type = 4LL;
      t._ulMonitorIdentity = 0;
      CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
        &this->_rgPendingNotifications,
        &t,
        v7);
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION(&t);
    }
    else
    {
      spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
      v14 = this->_spEdgeUiDeviceManager.ptr_;
      arg3 = MK_STRONG;
      result.ptr_ = v14;
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spEdgeUiDeviceManagerMarshaled);
      v15 = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
      if ( spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ )
      {
        spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_ = 0LL;
        v15->Release(v15);
      }
      if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_,
             &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
             &result.ptr_,
             &arg3) >= 0 )
      {
        result.ptr_ = spEdgeUiDeviceManagerMarshaled._spMarshal.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
        v16 = this->_dwTaskPoolContext;
        v17 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_206e64cb398e42875cc488604b2cdfde___(
                &v26,
                (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *)&result);
        Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, v16, 0, v17->ptr_, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spEdgeUiDeviceManagerMarshaled);
    }
  }
  LOBYTE(ptr) = 1;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation(this, (__int64)ptr);
  v8 = 0;
  if ( this->_cConnectedMonitors )
  {
    this->_cFailedReconciliationAttempts = 0;
    v8 = 1;
  }
  else
  {
    cFailedReconciliationAttempts = this->_cFailedReconciliationAttempts;
    if ( cFailedReconciliationAttempts >= 0xA )
    {
      v8 = 1;
    }
    else
    {
      v19 = SetCoalescableTimer(
              0LL,
              this->_tidRetryReconciliation,
              2000 << cFailedReconciliationAttempts,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << cFailedReconciliationAttempts);
      if ( v19 )
        this->_tidRetryReconciliation = v19;
    }
    ++this->_cFailedReconciliationAttempts;
  }
  if ( v8 )
  {
    tidRetryReconciliation = this->_tidRetryReconciliation;
    if ( tidRetryReconciliation )
    {
      KillTimer(0LL, tidRetryReconciliation);
      this->_tidRetryReconciliation = 0LL;
    }
  }
  if ( source == Startup )
    WinSqmSetDWORD(0LL, 9008LL, this->_cConnectedMonitors);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_Stop);
  return 0LL;
}
