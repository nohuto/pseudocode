/*
 * XREFs of ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x1804DB9B0
 * Callers:
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x1804D5F40 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x1804DBFC4 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 *     ?zInternalStart@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1804DC0A4 (-zInternalStart@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_Tl.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this,
        unsigned int policy)
{
  wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging> *v3; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v5; // rax
  ULONG cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v9; // [rsp+B8h] [rbp+10h] BYREF

  v9 = policy;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
                       v3,
                       lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[3].Ptr = (unsigned __int64)&v9;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    v5 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v5,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
