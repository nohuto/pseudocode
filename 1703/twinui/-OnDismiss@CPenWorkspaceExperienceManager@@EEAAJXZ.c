/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180272F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180271BC4 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HWND ForegroundWindow; // rax
  ZBID zbidFG; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_29._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( *(&this->m_zBandNotificationCookie + 1) )
    return 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &zbidFG) )
  {
    if ( zbidFG != ZBID_IMMERSIVE_SEARCH && zbidFG != ZBID_IMMERSIVE_MOGO )
      return 0LL;
    return CPenWorkspaceExperienceManager::Hide((CPenWorkspaceExperienceManager *)((char *)this - 16), 0);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2A5u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      -2147418113);
    return 2147549183LL;
  }
}
