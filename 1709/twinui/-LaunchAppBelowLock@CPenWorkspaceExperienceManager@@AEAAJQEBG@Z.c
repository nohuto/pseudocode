/*
 * XREFs of ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802510F4
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025119C (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18025141C (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180027494 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x18007E2CC (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppBelowLock(
        CPenWorkspaceExperienceManager *this,
        const wchar_t *appName)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_19._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  v4 = ActivateApplicationForLaunch(appName, pszStatus, appName, AOI_NONE, 0LL, 0LL);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5F7u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
  return v5;
}
