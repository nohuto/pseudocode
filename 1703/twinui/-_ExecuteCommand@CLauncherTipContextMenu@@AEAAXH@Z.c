/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802F6E50
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802EF600 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180095E04 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::AddTask__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802EDB34 (shell--TaskScheduler--AddTask__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLaunc.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::_lambda_2a98e9185200ed2782615253c0f64b24_ @ 0x1802EE09C (_lambda_2a98e9185200ed2782615253c0f64b24_--_lambda_2a98e9185200ed2782615253c0f64b24_.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x1802EE534 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z @ 0x1802EF968 (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F64F4 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F6624 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802F7478 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1804A33B8 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x1804C3680 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int iCommandIndex)
{
  IImmersiveMonitor *ptr; // rbx
  const wchar_t *v4; // rdi
  bool v5; // r8
  bool v6; // zf
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v7; // rax
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v8; // rdx
  bool fTryLaunchAdmin[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-C0h] BYREF
  shell::TaskScheduler scheduler; // [rsp+48h] [rbp-B8h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand executeCommandActivity; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> v14; // [rsp+1A0h] [rbp+A0h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand v15; // [rsp+1A8h] [rbp+A8h] BYREF

  spMonitor.ptr_ = (IImmersiveMonitor *)this->_rgCommands._parray[iCommandIndex - 1].ptr_;
  ptr = spMonitor.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spMonitor);
  v4 = (const wchar_t *)ptr[2].__vftable;
  executeCommandActivity.m_callbackHolder.m_pCallback = &executeCommandActivity;
  executeCommandActivity.m_callbackHolder.m_pCallContext = &executeCommandActivity.m_activityData.m_callContext;
  executeCommandActivity.m_callbackHolder.m_ppThreadList = 0LL;
  executeCommandActivity.m_pActivityData = &executeCommandActivity.m_activityData;
  executeCommandActivity.m_callbackHolder.m_pNext = 0LL;
  executeCommandActivity.m_callbackHolder.m_threadId = 0;
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&executeCommandActivity.m_activityData,
    "LauncherTipContextMenuExecuteCommand");
  executeCommandActivity.m_sharedActivityData.m_pCopy = 0LL;
  executeCommandActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *)CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(&executeCommandActivity, v4);
  if ( ((__int64)ptr[14].__vftable & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      this->_spWindowMessageService.ptr_->PostMessageW(this->_spWindowMessageService.ptr_, 786u, 0LL, 1LL);
  }
  else if ( ((__int64)ptr[14].__vftable & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", Show, v5);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    spMonitor.ptr_ = 0LL;
    if ( ((__int64)ptr[14].__vftable & 2) != 0 )
    {
      spAppManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             (void **)&spAppManager.ptr_) >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               (void **)&spMonitor.ptr_) >= 0 )
        {
          CoAllowSetForegroundWindow(spAppManager.ptr_, 0LL);
          spAppManager.ptr_->SwitchToDesktopOnMonitor(
            spAppManager.ptr_,
            spMonitor.ptr_,
            IDSO_ACTIVATE_DESKTOP_ON_INVOKE_MONITOR);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0
      || GetKeyState(17) >= 0
      || (v6 = ((__int64)ptr[14].__vftable & 4) == 0, fTryLaunchAdmin[0] = 1, !v6) )
    {
      fTryLaunchAdmin[0] = 0;
    }
    shell::TaskScheduler::TaskScheduler(
      &scheduler,
      this->_spScheduler.ptr_,
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    spAppManager.ptr_ = (IImmersiveApplicationManager *)ptr;
    lambda_2a98e9185200ed2782615253c0f64b24_::_lambda_2a98e9185200ed2782615253c0f64b24_(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v14,
      (const CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)&spMonitor,
      &executeCommandActivity,
      fTryLaunchAdmin);
    shell::TaskScheduler::AddTask__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
      (__int64)&scheduler,
      v8,
      (const CLauncherTipContextMenu::_ExecuteCommand::__l16::<lambda_2a98e9185200ed2782615253c0f64b24> *)&spAppManager,
      v7);
    CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v14);
    scheduler._pScheduler->Release(scheduler._pScheduler);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&executeCommandActivity);
  ptr->Release(ptr);
}
