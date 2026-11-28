/*
 * XREFs of ??1?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000744C
 * Callers:
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x180007B68 (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x180007D7C (--1ShowComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x18015F284 (--1ViewEvent@CUITelemetry@@QEAA@XZ.c)
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18015F2AC (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7CE4 (--1CloseComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E00 (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x1801E7E28 (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18000ED48 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9534 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180163C98 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::details::static_lazy<CUITelemetry> *v2; // rcx
  CUITelemetry *v3; // rax

  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->m_sharedActivityData);
  wil::details::shared_buffer::reset(&this->m_activityData.m_failure.m_spStrings);
  wil::details::StoredCallContextInfo::ClearMessage(&this->m_activityData.m_callContext);
  if ( this->m_activityData.m_State == Started )
  {
    this->m_activityData.m_State = Stopped;
    v3 = wil::details::static_lazy<CUITelemetry>::get(
           v2,
           lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v3->m_providerHandle, &this->m_activityData.m_Id);
  }
  this->m_activityData.m_State = Destroyed;
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
