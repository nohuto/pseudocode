/*
 * XREFs of ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QEAAJH@Z @ 0x180048A60
 * Callers:
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::OnIdleStateChanged @ 0x180014E00 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--OnIdleStateChanged.c)
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ @ 0x180046A08 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ.c)
 * Callees:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800180D0 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18004E350 (_TlgKeywordOn.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027DD64 (-DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@Vie.c)
 */

__int64 __fastcall CSingleViewShellExperience::OnSessionIdleStateChanged(
        CSingleViewShellExperience *this,
        int isSessionIdle)
{
  bool *p_isSessionIdle; // rdi
  const _TlgProvider_t *m_providerHandle; // rcx
  _BOOL8 v6; // r8
  const _TlgProvider_t *v7; // rcx
  HRESULT v9; // eax
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel v10; // r8d
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rdx
  ShellExperienceHelpers::NavigationLevelOverrideHelper *p_navLevelOverrideHelper; // rcx
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  bool *v14; // [rsp+50h] [rbp-28h]
  int v15; // [rsp+58h] [rbp-20h]
  int v16; // [rsp+5Ch] [rbp-1Ch]
  void *retaddr; // [rsp+78h] [rbp+0h]

  p_isSessionIdle = &this->_isSessionIdle;
  this->_isSessionIdle = isSessionIdle != 0;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    v16 = 0;
    v14 = p_isSessionIdle;
    v15 = 1;
    TlgWrite(v7, &unk_1805A3909, 0LL, 0LL, 3u, &pData);
  }
  if ( this->_viewWrapper.ptr_ )
  {
    LOBYTE(v6) = *p_isSessionIdle;
    v9 = this->_eventHandler->OnIdleStateChanged(this->_eventHandler, this, v6);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x94u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v9);
    ptr = this->_viewWrapper.ptr_;
    if ( ptr )
    {
      p_navLevelOverrideHelper = &this->_navLevelOverrideHelper;
      if ( isSessionIdle )
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(p_navLevelOverrideHelper, ptr, v10);
      else
        ShellExperienceHelpers::NavigationLevelOverrideHelper::DisableOverride(p_navLevelOverrideHelper, ptr);
    }
  }
  return 0LL;
}
