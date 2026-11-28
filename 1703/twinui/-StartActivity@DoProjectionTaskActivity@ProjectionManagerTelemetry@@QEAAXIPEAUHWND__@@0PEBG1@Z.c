/*
 * XREFs of ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x1803C4928
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x1803C3600 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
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

void __fastcall ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
        ProjectionManagerTelemetry::DoProjectionTaskActivity *this,
        unsigned int taskType,
        HWND__ *targetWindowHandle,
        HWND__ *anchorWindowHandle,
        wchar_t *pszDisplayInstanceId,
        wchar_t *pszAEPDeviceIdToDisconnect)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v10; // rcx
  ProjectionManagerLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const wchar_t *TaskName; // rax
  const _GUID *v14; // rax
  __int64 cData; // r10
  DWORD CurrentThreadId; // [rsp+30h] [rbp-99h] BYREF
  HWND__ *v17; // [rsp+38h] [rbp-91h] BYREF
  HWND__ *v18; // [rsp+40h] [rbp-89h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+50h] [rbp-79h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v11->m_providerHandle, 0x200000000000uLL) )
  {
    *(_QWORD *)&_TlgData[2].Size = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TaskName = ProjectionManagerTelemetry::GetTaskName(taskType);
    TlgCreateWsz(&_TlgData[3], TaskName);
    v17 = targetWindowHandle;
    _TlgData[4].Ptr = (unsigned __int64)&v17;
    v18 = anchorWindowHandle;
    _TlgData[5].Ptr = (unsigned __int64)&v18;
    *(_QWORD *)&_TlgData[4].Size = 8LL;
    *(_QWORD *)&_TlgData[5].Size = 8LL;
    TlgCreateWsz(&_TlgData[6], pszDisplayInstanceId);
    TlgCreateWsz(&_TlgData[7], pszAEPDeviceIdToDisconnect);
    v14 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      (const _GUID *)((char *)this->m_pActivityData + cData),
      v14,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
