/*
 * XREFs of ?StartActivity@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1803079BC
 * Callers:
 *     ??$Start@AEAPEAG@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@SA?AV01@AEAPEAG@Z @ 0x1802FF41C (--$Start@AEAPEAG@TransitionToHolographicActivity@ModalExperienceManagerTelemetry@@SA-AV01@AEAPEA.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?zInternalStart@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18030D974 (-zInternalStart@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity(
        ModalExperienceManagerTelemetry::TransitionToHolographicActivity *this,
        const wchar_t *appId)
{
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v7; // rax
  ULONG cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         v4,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  m_providerHandle = v5->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v5->m_providerHandle, 0x200000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], appId);
    v7 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`ModalExperienceManagerTelemetry::TransitionToHolographicActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v7,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
