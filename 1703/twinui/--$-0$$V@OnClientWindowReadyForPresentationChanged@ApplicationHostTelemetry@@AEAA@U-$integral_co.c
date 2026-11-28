/*
 * XREFs of ??$?0$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800102F0
 * Callers:
 *     ??$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA?AV01@XZ @ 0x18001038C (--$Start@$$V@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000DD14 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalStart@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000DE48 (-zInternalStart@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18000DF7C (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::OnClientWindowReadyForPresentationChanged(
        ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *this,
        wistd::integral_constant<char,0> __formal,
        bool a3)
{
  wil::details::static_lazy<ApplicationHostLogging> *v4; // rcx
  ApplicationHostLogging *v5; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v7; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-50h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "OnClientWindowReadyForPresentationChanged",
    a3);
  this->__vftable = (ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged_vtbl *)ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = wil::details::static_lazy<ApplicationHostLogging>::get(
         v4,
         (void (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_);
  m_providerHandle = v5->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v5->m_providerHandle, 0x200000000000uLL) )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v11 = 4;
    v7 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(m_providerHandle, &unk_18059E2BA, &this->m_pActivityData->m_Id, v7, 3u, &pData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
