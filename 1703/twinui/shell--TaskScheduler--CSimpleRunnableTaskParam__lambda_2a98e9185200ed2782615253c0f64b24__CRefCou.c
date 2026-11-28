/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802EE248
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802EDB34 (shell--TaskScheduler--AddTask__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLaunc.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180091FD0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??4?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802EE578 (--4-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1804A33B8 (--0-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
        const CLauncherTipContextMenu::_ExecuteCommand::__l16::<lambda_2a98e9185200ed2782615253c0f64b24> *func,
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **param,
        _QWORD *a3)
{
  *(&func->executeCommandActivity.m_callbackHolder.m_threadId + 1) = 0;
  LODWORD(func->executeCommandActivity.m_callbackHolder.m_pCallContext) = 0;
  func->executeCommandActivity.m_pActivityData = 0LL;
  func->executeCommandActivity.m_activityData.m_State = Created;
  func->spMonitor.ptr_ = (IImmersiveMonitor *)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::_vftable_;
  func->executeCommandActivity.__vftable = (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *)CAppBarTask::`vftable'{for `IServiceProvider'};
  func->executeCommandActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)CAppBarTask::`vftable'{for `IQueryContinue'};
  func->executeCommandActivity.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  func->executeCommandActivity.m_callbackHolder.m_pNext = (wil::details::ThreadFailureCallbackHolder *)CAppBarTask::`vftable'{for `ITestRunnableTask'};
  func->executeCommandActivity.m_callbackHolder.m_threadId = 1;
  *(_QWORD *)&func->executeCommandActivity.m_activityData.m_Id.Data1 = *param;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&func->executeCommandActivity.m_activityData.m_Id);
  *(_QWORD *)func->executeCommandActivity.m_activityData.m_Id.Data4 = wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)&func->executeCommandActivity.m_activityData.m_CapturedRelatedId,
    (wil::details::IFailureCallback *)func->executeCommandActivity.m_activityData.m_Id.Data4,
    0LL,
    1);
  *(_QWORD *)&func->executeCommandActivity.m_activityData.m_callContext.m_ownsMessage = &func->executeCommandActivity.m_activityData.m_stopCountExpected;
  wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&func->executeCommandActivity.m_activityData.m_stopCountExpected,
    0LL);
  func[1].executeCommandActivity.m_pActivityData = 0LL;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)func->executeCommandActivity.m_activityData.m_Id.Data4,
    (const wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)(param + 1));
  *(_QWORD *)func->executeCommandActivity.m_activityData.m_Id.Data4 = CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LOBYTE(func[1].executeCommandActivity.m_activityData.m_State) = *((_BYTE *)param + 320);
  *(_QWORD *)&func[1].executeCommandActivity.m_activityData.m_Id.Data1 = *a3;
}
