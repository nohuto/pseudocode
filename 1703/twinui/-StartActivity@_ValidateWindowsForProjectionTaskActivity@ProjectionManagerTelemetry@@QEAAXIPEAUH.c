/*
 * XREFs of ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x1803C4FE8
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803C87A4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180021D54 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x1800A5D38 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1803C3ED4 (-GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *this,
        unsigned int taskType,
        HWND__ *targetWindowHandle,
        HWND__ *anchorWindowHandle)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v8; // rcx
  ProjectionManagerLogging *v9; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const wchar_t *TaskName; // rax
  const _GUID *v12; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-69h] BYREF
  HWND__ *v14; // [rsp+38h] [rbp-61h] BYREF
  HWND__ *v15; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+50h] [rbp-49h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = wil::details::static_lazy<ProjectionManagerLogging>::get(
         v8,
         (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v9->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[2].Size = 4;
    TaskName = ProjectionManagerTelemetry::GetTaskName(taskType);
    TlgCreateWsz(&_TlgData[3], TaskName);
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&v14;
    _TlgData[5].Ptr = (unsigned __int64)&v15;
    v14 = targetWindowHandle;
    _TlgData[4].Size = 8;
    v15 = anchorWindowHandle;
    _TlgData[5].Size = 8;
    v12 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v12,
      6u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
