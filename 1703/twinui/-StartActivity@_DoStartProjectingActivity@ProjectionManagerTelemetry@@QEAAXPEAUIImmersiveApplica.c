/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1803C4BC0
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1803C6808 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180021D54 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x1800A5D38 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        wchar_t *pszDisplayInstanceId,
        unsigned int flagsTarget,
        unsigned int flagsAnchor)
{
  wil::details::static_lazy<ProjectionManagerLogging> *v11; // rcx
  ProjectionManagerLogging *v12; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  unsigned int v14; // r10d
  const _GUID *v15; // rax
  __int64 v16; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-B1h] BYREF
  IImmersiveApplication *v18; // [rsp+38h] [rbp-A9h] BYREF
  IImmersiveApplication *v19; // [rsp+40h] [rbp-A1h] BYREF
  IImmersiveMonitor *v20; // [rsp+48h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+50h] [rbp-91h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v12 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v11,
          (void (__fastcall *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v12->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    _TlgData[5].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[2].Size = 4;
    _TlgData[3].Ptr = (unsigned __int64)&v18;
    _TlgData[4].Ptr = (unsigned __int64)&v19;
    _TlgData[5].Ptr = (unsigned __int64)&v20;
    v18 = pGlomTarget;
    _TlgData[3].Size = 8;
    v19 = pGlomAnchor;
    _TlgData[4].Size = 8;
    v20 = pAnchorMonitor;
    _TlgData[5].Size = 8;
    TlgCreateWsz(&_TlgData[6], pszDisplayInstanceId);
    _TlgData[7].Reserved = 0;
    _TlgData[8].Reserved = 0;
    _TlgData[8].Ptr = (unsigned __int64)&flagsAnchor;
    _TlgData[7].Ptr = (unsigned __int64)&flagsTarget;
    _TlgData[7].Size = v14;
    _TlgData[8].Size = v14;
    v15 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      (const _GUID *)((char *)this->m_pActivityData + v16),
      v15,
      9u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
