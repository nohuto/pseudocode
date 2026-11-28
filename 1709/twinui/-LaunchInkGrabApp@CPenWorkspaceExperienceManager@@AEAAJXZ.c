/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025141C
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_743cec83e99e43ef8cd06142b8b4472e___ @ 0x18024DAD4 (Windows--Internal--ComTaskPool--QueueTask__lambda_743cec83e99e43ef8cd06142b8b4472e___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180250E9C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802510F4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  HRESULT v4; // eax
  CPenWorkspaceExperienceManager::LaunchInkGrabApp::__l2::<lambda_743cec83e99e43ef8cd06142b8b4472e> apartment; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_26._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"ByoiPrototype_tvh9fk1q2spbg!App") < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v3, L"ByoiPrototype_tvh9fk1q2spbg!App");
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5E4u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
  }
  apartment.appName = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_743cec83e99e43ef8cd06142b8b4472e___(
    (Windows::Internal::TaskApartment)v3,
    &apartment);
  return 0LL;
}
