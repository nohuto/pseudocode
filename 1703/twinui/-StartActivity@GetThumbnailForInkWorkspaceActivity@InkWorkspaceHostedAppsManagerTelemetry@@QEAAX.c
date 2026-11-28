/*
 * XREFs of ?StartActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@QEAAXPEBG@Z @ 0x1803754C0
 * Callers:
 *     ??$Start@AEAPEBG@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@SA?AV01@AEAPEBG@Z @ 0x1803744F4 (--$Start@AEAPEBG@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@SA-.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAAPEAVInkWorkspaceHostedAppsManagerLogging@@P6AXXZ@Z @ 0x180375DB4 (-get@-$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAAPEAVInkWorkspaceHost.c)
 *     ?zInternalStart@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180375E94 (-zInternalStart@-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorT.c)
 */

void __fastcall InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity(
        InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity *this,
        const wchar_t *appId)
{
  wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v6; // rax
  ULONG cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::get(
                       v4,
                       lambda_fccbbbb2c685e9b3e163dd0f2148e13f_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Size = 4;
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    TlgCreateWsz(&_TlgData[3], appId);
    v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`InkWorkspaceHostedAppsManagerTelemetry::GetThumbnailForInkWorkspaceActivity::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v6,
      cData,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
