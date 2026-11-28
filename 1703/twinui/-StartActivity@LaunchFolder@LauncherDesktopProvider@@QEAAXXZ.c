/*
 * XREFs of ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x1801CE1E4
 * Callers:
 *     ??$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1801C0558 (--$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA-AV01@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x1801BA108 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     ?zInternalStart@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801BA1E8 (-zInternalStart@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 */

void __fastcall LauncherDesktopProvider::LaunchFolder::StartActivity(LauncherDesktopProvider::LaunchFolder *this)
{
  wil::details::static_lazy<LauncherDesktopProvider> *v2; // rcx
  LauncherDesktopProvider *v3; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-50h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         v2,
         (int (__fastcall *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  m_providerHandle = v3->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v3->m_providerHandle, 0x400000000000uLL) )
  {
    _TlgData[2].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[2].Size = 4;
    v5 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`LauncherDesktopProvider::LaunchFolder::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v5,
      3u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
